extern void func_002BC1E8(void *, void *);

typedef struct {
    u8 pad[0x50];
    s16 off50;
    u8 pad2[2];
    void (*fn54)(void *, s32, s32, void *);
} VTInner;

typedef struct {
    u8 pad[8];
    VTInner *vt;
} Obj8;

typedef struct {
    s32 f00;
    void *f04;
    Obj8 *f08;
    u32 f0C;
    u8 f10;
    u8 f11;
    u16 f12;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
} This;

s32 func_002BC240(This *arg0, s32 arg1, void *arg2) {
    s32 var3 = 0;
    if (arg1 >= 0) {
        if ((u32)arg1 < arg0->f0C) {
            u16 div = arg0->f12;
            s32 target = arg1 / (s32)div;
            s32 cur = (u32)arg0->f1C / div;
            s32 pos = arg0->f18;
            if (cur < target) {
                s32 count = target - cur;
                do {
                    Obj8 *obj = arg0->f08;
                    VTInner *vt = obj->vt;
                    pos += arg0->f28;
                    count--;
                    vt->fn54((u8 *)obj + vt->off50, arg0->f20, pos, arg2);
                    func_002BC1E8(arg0, arg2);
                } while (count != 0);
            } else {
                while (target < cur) {
                    Obj8 *obj = arg0->f08;
                    VTInner *vt = obj->vt;
                    cur--;
                    pos -= arg0->f24;
                    vt->fn54((u8 *)obj + vt->off50, arg0->f20, pos, arg2);
                    func_002BC1E8(arg0, arg2);
                }
            }
            arg0->f18 = pos;
            var3 = 1;
            arg0->f1C = arg1;
        }
    }
    return var3;
}
