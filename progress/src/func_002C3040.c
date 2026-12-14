extern s32 func_002AD350(f32);
extern void func_003E09C0(void);
extern s32 func_003F9698(void *, s32, s32);
extern s32 func_003F85D8(s32, s32);
extern s32 func_002B1FC0(s32);
extern void func_003E0A60(void *, s32, s32);
extern char D_004816D8[];

s32 func_002C3040(void *arg0)
{
    void *vtab;
    s16 off;
    void (*fp)(void *);
    s32 first;
    s32 sz;

    sz = 0x196768;
    vtab = *(void **)arg0;
    off = *(s16 *)((u8 *)vtab + 0x18);
    fp = *(void (**)(void *))((u8 *)vtab + 0x1C);
    fp((u8 *)arg0 + off);
    func_003E09C0();
    first = func_002AD350(1625.8515625f);
    func_003F9698(&D_004816D8, first, func_002AD350(1440.0f));
    if (*(s32 *)((u8 *)arg0 + 0x10) == 0) {
        *(s32 *)((u8 *)arg0 + 0x10) = func_003F85D8(0x40, 0x168000);
    }
    if (*(s32 *)((u8 *)arg0 + 0x14) == 0) {
        *(s32 *)((u8 *)arg0 + 0x18) = sz;
        *(s32 *)((u8 *)arg0 + 0x14) = func_002B1FC0(sz);
    }
    func_003E0A60((u8 *)arg0 + 0x38, *(s32 *)((u8 *)arg0 + 0x14), *(s32 *)((u8 *)arg0 + 0x18));
    *(s32 *)((u8 *)arg0 + 0x24) = 1;
    return 1;
}
