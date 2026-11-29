typedef struct { s32 f0,f4,f8,fC; void *f10; s32 f14,f18,f1C,f20; } Obj;
extern void *D_002AD408(s32);
extern void func_001D4040(char *, const char *);
extern void func_001E2460(void *, void *);
extern void func_001E2C78(void *, const char *, s32);
extern char D_0044DD18[], D_0047B658[], D_0047B670[];
void *func_0028F7E0(void *arg0){
    char sp[0x20]; char sp20[0x10];
    Obj *obj = (Obj *)D_002AD408(0x24);
    func_001D4040(sp, D_0047B658);
    obj->f8 = 0; obj->fC = 0; obj->f4 = 0; obj->f0 = 0; obj->f14 = 0;
    obj->f10 = D_0044DD18;
    obj->f20 = *(s32 *)sp;
    { s32 *p = &obj->f14; p[1] = 0; p[2] = 0; }
    func_001E2460(sp20, obj);
    func_001E2C78(sp20, D_0047B670, *(s32 *)((char *)arg0 + 0xC));
    return obj;
}
