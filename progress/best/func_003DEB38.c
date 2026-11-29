typedef struct Stream Stream;
typedef struct { char pad[0x6c]; long (*read)(Stream *,char *,long,int); char p2[12]; long (*seek)(Stream *,long,int); char p3[8]; int (*stat)(Stream *,void *); } VT;
struct Stream { int flags; char *cur,*end,*base,*p10,*p14,*p18,*buf,*bufend; char pad[0x1c]; long pos; char pad2[8]; VT *vt; };
extern int func_003D7E50(Stream *);
extern void func_003D8350(Stream *);
extern void func_003D8CE0(Stream *);
long func_003DEB38(Stream *f, long offset, long whence, int enabled) {
 int empty=0; long aligned, result, got; int size; char statbuf[96];
 if(f->base==f->end) empty=(f->p10==f->p14);
 if(!enabled) { whence=1; offset=0; }
 if(f->p10<f->p14 || (f->flags&0x800)) if(func_003D7E50(f)) return -1;
 if(!f->buf) { func_003D8350(f); f->end=f->buf; f->p14=f->buf; f->p10=f->buf; f->p18=f->buf; f->base=f->buf; f->cur=f->buf; }
 switch(whence) {
 case 0: break;
 case 1: offset-=f->end-f->cur; if(f->pos==-1) goto fallback; offset+=f->pos; whence=0; break;
 case 2: if(f->vt->stat(f,statbuf)!=0 || (*(int *)(statbuf+4)&0xf000)!=0x8000) goto fallback; offset+=*(long *)(statbuf+0x10); whence=0; break;
 }
 if(f->pos!=-1 && f->base && !(f->flags&0x100)) {
 long n; size=f->end-f->base; n=offset-f->pos+size;
 if(n>=0 && size>=n) { f->p18=f->buf; f->cur=f->buf+(int)n; f->base=f->buf; f->p14=f->buf; f->p10=f->buf; return offset; }
 }
 if(f->flags&4) goto fallback;
 size=f->bufend-f->buf;
 aligned=offset & -size; whence=offset-aligned;
 if(size<whence) { aligned=offset; whence=0; }
 result=f->vt->seek(f,aligned,0);
 if(result<0) return -1;
 got=0;
 if(whence) {
 got=f->vt->read(f,f->buf,empty?whence:size,0);
 if(got<whence) { offset=(got!=-1)?whence-got:whence; whence=1; goto fallback; }
 }
 f->flags &= ~0x10; f->cur=f->buf+(int)whence; f->end=f->buf+(int)got; f->p18=f->buf; f->pos=result+got; f->base=f->buf; f->p14=f->buf; f->p10=f->buf; return offset;
fallback:
 func_003D8CE0(f); result=f->vt->seek(f,offset,whence); if(result!=-1) f->flags &= ~0x10;
 f->pos=result; f->p18=f->buf; f->base=f->buf; f->cur=f->buf; f->end=f->buf; f->p14=f->buf; f->p10=f->buf;
 return result;
}
