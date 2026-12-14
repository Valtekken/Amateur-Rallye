typedef struct Chunk Chunk;
struct Chunk { u32 prev_size; u32 size; Chunk *fd; Chunk *bk; };
typedef struct Arena { u32 unk0; u32 binmap; Chunk *top; u32 unkC; Chunk *bins[0x100]; } Arena;
extern Arena D_004404E0;
extern Chunk D_004404E8;
extern u64 D_004408E8;
extern u32 D_004408F0;
extern void func_003F9590(void);
extern void func_003F9598(void *arg0);
extern void func_003F7CF0(void *arg0, u32 arg1, Chunk *arg2, u32 arg3);
void func_003F79D0(void *arg0, void *arg1) {
 Chunk *p,*q,*nn,*fd,*bk,*bin; u32 sw,sz,qw,qs,psz,flag,map; s32 idx,x;
 if (arg1==0) return;
 func_003F9590();
 p=(Chunk*)((char*)arg1-8); sw=p->size; sz=sw&~1U;
 q=(Chunk*)((char*)p+sz); qw=q->size; qs=qw&~3U;
 if (q==D_004404E0.top) {
  sz+=qs;
  if ((sw&1)==0) { psz=p->prev_size; p=(Chunk*)((char*)p-psz); sz+=psz; fd=p->fd; bk=p->bk; fd->bk=bk; bk->fd=fd; }
  D_004404E0.top=p; p->size=sz|1;
  if ((u64)sz>=D_004408E8) func_003F7CF0(arg0,D_004408F0,q,sw);
  func_003F9598(arg0); return;
 }
 q->size=qs; flag=0;
 if ((sw&1)==0) { psz=p->prev_size; p=(Chunk*)((char*)p-psz); sz+=psz; fd=p->fd;
  if (fd==&D_004404E0.top) flag=1; else { bk=p->bk; fd->bk=bk; bk->fd=fd; } }
 nn=(Chunk*)((char*)q+qs);
 if ((nn->size&1)==0) {
  sz+=qs;
  if (flag!=0) goto unlink_next;
  fd=q->fd;
  if (fd==&D_004404E8) { fd->bk=p; fd->fd=p; p->fd=fd; p->bk=fd; goto stored; }
 unlink_next: fd=q->fd; bk=q->bk; fd->bk=bk; bk->fd=fd;
 }
stored:
 p->size=sz|1; *(u32*)((char*)p+sz)=sz;
 if (flag!=0) { func_003F9598(arg0); return; }
 if (sz<0x200) { idx=sz>>3; map=(u32)(1ULL<<(idx/4)); bin=(Chunk*)((char*)&D_004404E0+(idx<<3)); fd=bin->fd; D_004404E0.binmap|=map; p->bk=bin; p->fd=fd; bin->fd=p; fd->bk=p; }
 else {
  x=sz>>9;
  if (x==0) idx=sz>>3; else if (x<5) idx=(sz>>6)+0x38; else if (x<0x15) idx=x+0x5B;
  else if (x<0x55) idx=(sz>>12)+0x6E; else if (x<0x155) idx=(sz>>15)+0x77;
  else if (x<0x555) idx=(sz>>18)+0x7C; else idx=0x7E;
  bin=(Chunk*)((char*)&D_004404E0+(idx<<3)); fd=bin->fd;
  if (fd==bin) { map=(u32)(1ULL<<(idx/4)); D_004404E0.binmap|=map; }
  else { u32 fsz=fd->size&~3U;
   if (sz<fsz) { fd=fd->fd; for(;;) { bk=fd->bk; if (fd==bk) break; fsz=fd->size&~3U; if (sz>=fsz) break; fd=fd->fd; } }
   else bk=fd->bk; }
  p->bk=bin; p->fd=fd; bin->fd=p; fd->bk=p;
 }
 func_003F9598(arg0);
}
