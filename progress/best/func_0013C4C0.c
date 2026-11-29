typedef unsigned char u8; typedef signed int s32; typedef signed short s16;

typedef struct Vec { s32 *begin; s32 *end; s32 *cap; } Vec;

extern void *D_002AD408(s32 size);
extern void D_002AD390(void *p);
extern s32 func_001535C8(void *vec, s32 pos, void *val);
extern void **func_0017E620(void);
extern s32 func_00195788(s32 a, s32 b);
extern s32 func_00195B58(s32 a, s32 b);
extern s32 func_00196028(void);
extern void func_001D2458(void *dst, s32 src);
extern void func_001D2488(s32 dst, void *src);
extern void func_001D4040(void *dst, void *src);
extern void func_001E4040(s32 a, void *b, void *c);
extern s32 func_001E4280(void);
extern s32 D_0044B2F8;

#define ADD_STR(v,sp) do { s32 *end_=(v)->end; if(end_!=(v)->cap){ if(end_!=0) func_001D2488((s32)end_,(sp)); (v)->end=end_+1; } else func_001535C8((void*)(v),(s32)end_,(sp)); } while(0)

void func_0013C4C0(void) {
    Vec *v = (Vec *)D_002AD408(0xC);
    s32 i;
    void *sp[4];
    s32 temp;

    v->begin = 0; v->end = 0; v->cap = 0;

    for (i = 7; i < 0xB; i++) {
        void **o = func_0017E620();
        void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 0x35, i);
        func_001D2458(sp, s);
        ADD_STR(v, sp);
        D_002AD390((void *)sp[0]);
    }

    if (func_00195788(func_00196028(), 3) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 0x35, 0xB);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    } else {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 6, 8);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    }

    if (func_00195788(func_00196028(), 4) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 0x35, 0xC);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    } else {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 6, 8);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    }

    if (func_00195788(func_00196028(), 5) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 0x35, 0xD);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    } else {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 6, 8);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    }

    if (func_00195788(func_00196028(), 0xA) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 0x35, 0xE);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    } else {
        void **o = func_0017E620(); void *vt = *o;
        s16 off = *(s16 *)((u8 *)vt + 0x28);
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((u8 *)vt + 0x2C);
        s32 s = fn((u8 *)o + off, 6, 8);
        func_001D2458(sp, s); ADD_STR(v, sp); D_002AD390((void *)sp[0]);
    }

    temp = func_001E4280();
    func_001D4040(sp, &D_0044B2F8);
    func_001E4040(temp, sp, v);
}
