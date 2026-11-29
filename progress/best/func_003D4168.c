typedef struct Stream Stream;
typedef struct {char pad[0x34]; int (*write)(Stream *,const char *,int);} Vtab;
struct Stream {char pad[0x50]; Vtab *v;};
typedef struct {Stream *stream; int unk4; int width; int unkC; u64 flags; s8 fill; u8 pad19; u8 state;} Format;
extern void func_003D5050(Format **);
extern int func_003D9CF8(Stream *, int, int);
extern int func_003DA700(int, Stream *);
extern u64 func_0040CF38(u64,u64);
extern u64 func_0040D508(u64,u64);
extern char D_00488ED8[],D_00488EE0[],D_00488EF8[];
void func_003D4168(Format **arg0,u64 value,int sign) {
 char buf[34], *p=buf+34, *prefix=D_00488ED8, *digits;
 int plen=0, plus=0, len, width, adj, fill, n;
 Format *f=*arg0; Stream *s; u8 c; u32 v;
 if ((f->flags & 0x70)==0x20) {
  do { c=(value&7)+'0'; value>>=3; *--p=c; } while(value);
  if ((f->flags&0x80) && c!='0') *--p='0';
 } else if ((f->flags&0x70)==0x40) {
  digits=(f->flags&0x200)?D_00488EE0:D_00488EF8;
  do { *--p=digits[(int)(value&15)]; value>>=4; } while(value);
  if (f->flags&0x80) { prefix=digits+16; plen=2; }
 } else {
  while(value>0xffffffffULL) { *--p=func_0040D508(value,10)+'0'; value=func_0040CF38(value,10); }
  v=(u32)value;
  do { *--p=v%10+'0'; v/=10; } while(v);
  if(sign>0) { plus=1; if (!(f->flags&0x400)) plus=0; }
 }
 len=buf+34-p; n=len+plus; if(sign<0) n++; n+=plen;
 width=f->width; fill=f->fill; adj=(u32)f->flags&14; f->width=0;
 width=width>=n?width-n:0; s=f->stream;
 if(width>0 && adj!=2 && adj!=8 && func_003D9CF8(s,fill,width)<width) goto error;
 if((sign<0 || plus) && func_003DA700(sign>=0?'+':'-',s)<0) goto error;
 if(plen && !s->v->write(s,prefix,plen)) goto error;
 if(adj==8 && width>0 && func_003D9CF8(s,fill,width)<width) goto error;
 if(s->v->write(s,p,len)!=len) goto error;
 if(adj==2 && width>0 && func_003D9CF8(s,fill,width)<width) goto error;
 if((*arg0)->flags&0x6000) func_003D5050(arg0);
 return;
error:
 (*arg0)->state |= 4;
 if((*arg0)->flags&0x6000) func_003D5050(arg0);
}
