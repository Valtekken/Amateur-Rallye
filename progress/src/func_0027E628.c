typedef void (*CB628)(void *, s32, void *);
typedef struct Th628 { u8 _0[0x28]; s16 off; u8 _22[2]; CB628 fn; } Th628;
typedef struct Obj628 { u8 _0[8]; Th628 *vt; } Obj628;

void func_0027E628(void *arg0, s32 a1) {
    void **q = (void **)((char *)arg0 + 0xC);
    Obj628 **p = (Obj628 **)q[0];
    if (p != (Obj628 **)q[1]) {
        void **s1 = q;
        Obj628 *obj;
        do {
            obj = *p;
            p++;
            Th628 *vt = obj->vt;
            CB628 fn = vt->fn;
            fn((char *)obj + vt->off, a1, obj);
        } while (p != (Obj628 **)s1[1]);
    }
}
