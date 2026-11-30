extern void func_001D4040(void *, void *);
extern s32 func_001E33C8(s32, void *, s32);
extern s32 func_001E38C8(s32, void *);
extern s32 func_001E3EC0(s32, void *, s32);
extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern s32 D_0042FBD8;
extern char D_00486E20[];
extern char D_0049B848[];
void func_003808A0(void) {
 if (D_0042FBD8 == 0) { func_001D4040(D_0049B848,D_00486E20); D_0042FBD8=1; }
 if (func_001E38C8(func_001E4280(),D_0049B848)==0) {
 func_001E3EC0(func_001E4280(),D_0049B848,0x10);
 func_001E33C8(func_001E4280(),D_0049B848,0);
 }
 func_001E3650(func_001E4280(),(s32)D_0049B848);
}
