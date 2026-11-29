extern void D_002AD390(void *);
extern volatile unsigned char func_001D2458(void *, const char *);
extern void func_001E3FE0(s32, void *, void *);
extern char D_004486D8[],D_00444878[];
void func_00127A60(void *arg0) {
 s32 sp0[4],sp10[4],temp;
 ((s32*)arg0)[0x24/4]=0; ((s32*)arg0)[0x28/4]=0; ((s32*)arg0)[0x2c/4]=0;
 ((s32*)arg0)[0x44/4]=0; ((s32*)arg0)[0x48/4]=0; ((s32*)arg0)[0x4c/4]=0; ((s32*)arg0)[0x50/4]=0; ((s32*)arg0)[0x60/4]=0;
 temp=func_001E4280(); func_001D2458(sp0,D_004486D8); func_001D2458(sp10,D_00444878); func_001E3FE0(temp,sp0,sp10); D_002AD390((void*)sp10[0]); D_002AD390((void*)sp0[0]);
}
