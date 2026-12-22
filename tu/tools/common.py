"""Shared by the tools: reads the game ELF (GAME_ELF, default .local/SLES_509.06) and .o files."""
import json,os,re,struct,subprocess,sys,tempfile
from collections import Counter,defaultdict
ROOT=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
d=json.load(open(ROOT+'/progress/decompdecomp.json'))
elf=open(os.environ.get('GAME_ELF',ROOT+'/.local/SLES_509.06'),'rb').read()
L=sorted((l['vram'],l['size'],l['name']) for l in d['layout'])
matched={n for n,f in d['functions'].items() if f.get('matched_by')}
def objfuncs(o):
    b=open(o,'rb').read()
    shoff,=struct.unpack_from('<I',b,32);shn,=struct.unpack_from('<H',b,48)
    sh=[struct.unpack_from('<10I',b,shoff+40*i) for i in range(shn)]
    syms=[];rel=defaultdict(list)
    for i,s in enumerate(sh):
        if s[1]==2:
            stro=sh[s[6]][4]
            for k in range(s[5]//16):
                n,v,z,inf,_,x=struct.unpack_from('<IIIBBH',b,s[4]+16*k)
                e=b.index(b'\0',stro+n);syms.append((b[stro+n:e].decode('latin1'),v,z,inf,x))
        if s[1]==9:
            for k in range(s[5]//8): rel[s[7]].append(struct.unpack_from('<II',b,s[4]+8*k))
    out=[];at={(x,v):n for n,v,z,inf,x in syms if inf&15==2}
    for n,v,z,inf,x in syms:
        if inf&15==2 and 0<x<shn and z:
            w=list(struct.unpack_from('<%dI'%(z//4),b,sh[x][4]+v));m=[0xffffffff]*len(w);r={}
            for off,info in rel[x]:
                if v<=off<v+z:
                    t=info&255;i=(off-v)//4;q=syms[info>>8];r[i]=(t,q[0] or (at.get((q[4],(w[i]&0x3ffffff)<<2),'') if t==4 else ''));m[i]={4:0xfc000000,5:0xffff0000,6:0xffff0000}.get(t,0)
            while len(w)>1 and w[-1]==0 and w[-2]==0: w.pop()
            out.append((n,w,m,r))
    return out
def gw(v,s): return struct.unpack_from('<%dI'%(s//4),elf,v-0xff000)
def strip(w):
    w=list(w)
    while len(w)>1 and w[-1]==0 and w[-2]==0: w.pop()
    return w
G=defaultdict(list)
for v,s,n in L:
    w=strip(gw(v,s)); G[len(w)].append((n,w))
