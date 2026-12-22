"""verify.py a.o symbol-prefix func_XXXXXXXX: strict check, nothing is wildcarded.
Every word must equal the game's outside relocated fields (branch offsets and stack offsets included), every
relocated field must resolve to one game address per symbol, and constants (.rodata/.lit) must have the game's bytes."""
import os,sys
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from common import *
o,sym,tgt=sys.argv[1:4]
b=open(o,'rb').read();shoff,=struct.unpack_from('<I',b,32);shn,shs=struct.unpack_from('<HH',b,48)
sh=[struct.unpack_from('<10I',b,shoff+40*i) for i in range(shn)]
cs=lambda p:b[p:b.index(b'\0',p)].decode('latin1')
sname=[cs(sh[shs][4]+s[0]) for s in sh]
st=[s for s in sh if s[1]==2][0];S=[]
for k in range(st[5]//16):
    n,v,z,inf,_,x=struct.unpack_from('<IIIBBH',b,st[4]+16*k);S.append((cs(sh[st[6]][4]+n),v,z,inf,x))
fn=[s for s in S if s[3]&15==2 and s[4] and s[0].startswith(sym)][0];name,v,z,_,sec=fn
w=struct.unpack_from('<%dI'%(z//4),b,sh[sec][4]+v)
va,size=[(a,s) for a,s,n in L if n==tgt][0];g=gw(va,size)
R=sorted((off-v,info) for s in sh if s[1]==9 and s[7]==sec for off,info in (struct.unpack_from('<II',b,s[4]+8*k) for k in range(s[5]//8)) if v<=off<v+z)
bad=[];mask={};base=defaultdict(Counter);hi=[]
s16=lambda x:(x&0xffff)-((x&0x8000)<<1)
def key(q): return q[0] if q[4]==0 or (q[3]>>4 and q[0]) else (sname[q[4]] if q[3]&15==3 else sname[q[4]]+'/'+q[0])
for off,info in R:
    i=off//4;t=info&255;q=S[info>>8];mask[i]={4:0xfc000000,5:0xffff0000,6:0xffff0000}.get(t,None)
    if mask[i] is None: bad.append((i,'reloc type %d'%t));mask[i]=0xffffffff;continue
    if t==4: base[key(q)][((g[i]&0x3ffffff)<<2)-((w[i]&0x3ffffff)<<2)]+=1
    elif t==5: hi.append((i,info>>8))
    else:
        mine=[h for h in hi if h[1]==info>>8]
        if not mine: bad.append((i,'lo without hi'));continue
        # several %hi may share a %lo (and the reverse): use each hi waiting, or the last one seen
        for h,_ in mine[-1:]:
            ours=((w[h]&0xffff)<<16)+s16(w[i]);game=((g[h]&0xffff)<<16)+s16(g[i]);base[key(q)][game-ours]+=1
n=max(len(w),len(g))
for i in range(n):
    a=g[i] if i<len(g) else 0;c=w[i] if i<len(w) else 0;m=mask.get(i,0xffffffff)
    if (a^c)&m: bad.append((i,'%08x != %08x'%(c,a)))
print(name,tgt,'words',len(w),'game',len(g),'relocations',len(R))
print('words that differ outside relocated fields:',len(bad),bad[:8])
amb=0
for k,c in sorted(base.items()):
    local=k in('.rodata','.lit4','.data');ok=len(c)==1;amb+=not ok and not local   # constants are compared by content below
    print('  %-3s %-60s %s'%('ok' if ok else 'see' if local else 'BAD',k[:60],' '.join('%08x x%d'%(a&0xffffffff,m) for a,m in c.most_common(6))))
def game(a,n): return elf[a-0xff000:a-0xff000+n]
for k,c in base.items():
    if k in sname and len(c)==1:
        s=sh[sname.index(k)];
        if s[1]==1:
            ours=b[s[4]:s[4]+s[5]];th=game(next(iter(c)),s[5]);d=[i for i in range(len(ours)) if ours[i]!=th[i]]
            print('  section',k,'bytes',len(ours),'differ',len(d),d[:12])
# local constants: compare what each reference points at (the game's TU has other constants in between)
ro={}
for off,info in R:
    q=S[info>>8];t=info&255;i=off//4
    if q[3]&15==3 and sname[q[4]] in('.rodata','.lit4','.data'):
        if t==5: ro['hi',info>>8]=i
        elif t==6 and ('hi',info>>8) in ro:
            h=ro['hi',info>>8];ro.setdefault('refs',set()).add((sname[q[4]],((w[h]&0xffff)<<16)+s16(w[i]),((g[h]&0xffff)<<16)+s16(g[i]),w[i]>>26))
wrong=0
if 'refs' in ro:
    print('constants referenced:')
    for s_,a,ga,op in sorted(ro['refs']):
        s=sh[sname.index(s_)];d=b[s[4]+a:s[4]+s[5]]
        n=4 if op in(0x23,0x31) else d.index(b'\0')+1;x=d[:n];y=game(ga,n);wrong+=x!=y
        print('  %s %s+%x -> %08x %r'%('ok ' if x==y else 'BAD',s_,a,ga,x if x==y else (x,y)))
    print('CONSTANTS','EXACT' if not wrong else '%d WRONG'%wrong)
print('RESULT','EXACT' if not bad and not amb and not wrong else 'NOT EXACT')
