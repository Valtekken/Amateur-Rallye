typedef void (*CB5B8)(void *, s32, void *);
typedef struct Th5B8 { u8 _0[0x30]; s16 off; u8 _22[2]; CB5B8 fn; } Th5B8;
typedef struct Obj5B8 { u8 _0[8]; Th5B8 *vt; } Obj5B8;

void func_0027E5B8(void *arg0, s32 a1) {
    void **q = (void **)((char *)arg0 + 0xC);
    Obj5B8 **p = (Obj5B8 **)q[0];
    if (p != (Obj5B8 **)q[1]) {
        void **s1 = q;
        Obj5B8 *obj;
        do {
            obj = *p;
            p++;
            Th5B8 *vt = obj->vt;
            CB5B8 fn = vt->fn;
            fn((char *)obj + vt->off, a1, obj);
        } while (p != (Obj5B8 **)s1[1]);
    }
}
