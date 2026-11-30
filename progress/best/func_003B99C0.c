struct Buf { u32 off0, off4, off8; };

extern u32 D_0040E618[];
extern u32 func_002B1FC0(u32 size);
extern u32 func_003D2910(u32 size);
extern u32 func_00152D28(u32 a, u32 b);
extern void func_002B2028(u32 ptr);
extern u32 func_002C5160(u32 a, u32 b, u32 c, u32 d);
extern void *memcpy(void *d, const void *s, unsigned int n);

void func_003B99C0(struct Buf *arg0, u32 arg1, u32 arg2) {
    s32 count;
    s32 count0;
    u32 n;
    u32 var16;
    u32 t;
    u32 r;
    u32 temp2;
    u32 temp3;
    u32 old_off4;
    u32 off4;
    u32 off0;
    u32 off0b;
    s32 count2;
    u32 v;
    s32 diff;
    u8 tmp[24];

    if (arg0->off4 != arg0->off8) {
        old_off4 = arg0->off4;
        if (old_off4 != 0) {
            memcpy((void *)old_off4, (const void *)(old_off4 - 0x18), 24);
        }
        diff = (s32)(old_off4 - 0x18 - arg1);
        count = (diff * (s32)0xAAAAAAAB) >> 3;
        arg0->off4 = old_off4 + 0x18;
        memcpy(tmp, (const void *)arg2, 24);
        while (count > 0) {
            old_off4 -= 0x18;
            arg1 -= 0x18;
            memcpy((void *)old_off4, (const void *)(old_off4 - 0x18), 24);
            count--;
        }
        memcpy((void *)arg1, tmp, 24);
        return;
    }
    count0 = (s32)(((arg0->off4 - arg0->off0) * (s32)0xAAAAAAAB) >> 3);
    n = (count0 != 0) ? count0 * 2 : 1;
    var16 = 0;
    if (n != 0) {
        t = n * 0x18;
        if (t != 0) {
            r = func_002B1FC0(t);
            if (r != 0) {
                var16 = r;
            } else {
                var16 = func_003D2910(t);
            }
        } else if (D_0040E618[-1] != 0) {
            var16 = D_0040E618[-1];
            D_0040E618[-1] = *(u32 *)var16;
        } else {
            var16 = func_00152D28(0, D_0040E618[-1]);
        }
    }
    temp2 = func_002C5160(arg0->off0, arg1, var16, 0);
    if (temp2 != 0) {
        memcpy((void *)temp2, (const void *)arg0->off4, 24);
    }
    off4 = arg0->off4;
    temp3 = func_002C5160(arg1, off4, temp2 + 0x18, 0);
    off0 = arg0->off0;
    if (off0 < off4) {
        v = off0 + 0x18;
        do { v += 0x18; } while (v < off4);
    }
    off0b = arg0->off0;
    count2 = (s32)(((arg0->off8 - off0b) * (s32)0xAAAAAAAB) >> 3);
    if (count2 != 0) {
        if ((count2 * 0x18) != 0) {
            func_002B2028(off0b);
        } else {
            *(u32 *)off0b = D_0040E618[-1];
            D_0040E618[-1] = off0b;
        }
    }
    arg0->off4 = temp3;
    arg0->off0 = var16;
    arg0->off8 = n * 0x18 + var16;
}
