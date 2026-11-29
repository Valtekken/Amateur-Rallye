typedef struct { s64 a, b; } __attribute__((packed)) Pair;
extern void func_003F931C(s32, s32, u32, s32, s32);
extern void iSignalSema_2(s32);
extern s32 D_00441128[];
extern s32 D_004A0C00[];
extern s32 D_004A0C14[];

typedef struct {
    s32 a, b, c, d;
} __attribute__((packed)) Unaligned4;

void func_00406708(void) {
    Unaligned4 *p = (Unaligned4 *)((u32)D_004A0C00 | 0x20000000);
    s32 sp0 = p->a, sp4 = p->b, sp8 = p->c;
    u32 spC = (u32)p->d;
    s32 sp10, sp14;
    s32 i, j;
    u8 *src, *dst;
    Pair *ps, *pd;
    s32 v;

    if (sp0 >= 0) func_003F931C(sp8, (s32)((u32)D_004A0C00 | 0x20000010), spC, 0, spC);

    switch (sp4 - 2) {
    case 0:
        {
            s32 *q = (s32 *)((u32)D_004A0C14 | 0x20000000);
            s32 n = q[0], m = q[1];
            if (n > 0) {
                for (i = 0; i < n; i++) ((u8 *)q)[0x10 + i] = ((u8 *)q)[8 + i];
            }
            if (m > 0) {
                for (i = 0; i < m; i++) ((u8 *)q)[0x50 + i] = ((u8 *)q)[0xC + i];
            }
        }
        break;
    case 9:
        sp10 = *(s32 *)((u32)D_004A0C14 | 0x20000000);
        dst = (u8 *)(u32)sp10;
        src = (u8 *)((u32)D_004A0C14 | 0x20000004);
        for (;;) {
            *(Pair *)dst = *(Pair *)src;
            dst += 0x20;
            if ((u32)src == (u32)((u32)D_004A0C14 | 0x20000004)) break;
            src += 0x20;
        }
        *(s32 *)dst = *(s32 *)src;
        break;
    case 10:
        sp10 = *(s32 *)((u32)D_004A0C14 | 0x20000000);
        dst = (u8 *)(u32)sp10;
        src = (u8 *)((u32)D_004A0C14 | 0x20000004);
        for (i = 0; i < 2; i++) {
            *(Pair *)dst = *(Pair *)src;
            *(Pair *)(dst + 8) = *(Pair *)(src + 8);
            *(Pair *)(dst + 0x10) = *(Pair *)(src + 0x10);
            *(Pair *)(dst + 0x18) = *(Pair *)(src + 0x18);
            dst += 0x20; src += 0x20;
        }
        break;
    case 21:
    case 23:
    case 24:
        sp10 = *(s32 *)((u32)D_004A0C14 | 0x20000000);
        sp14 = *(s32 *)((u32)D_004A0C14 | 0x20000004);
        if ((u32)sp14 >= 0x401u) sp14 = 0x400;
        func_003F931C(sp10, (s32)((u32)D_004A0C14 | 0x20000008), sp14, 0, sp14);
        break;
    }

    if (sp0 < 0) {
        v = -sp0;
        if (D_00441128[0] == v) { D_00441128[0] = -1; return; }
        for (i = 1; i < 0x20; i++) {
            if (D_00441128[i] == v) { D_00441128[i] = -1; return; }
        }
    } else {
        iSignalSema_2(sp0);
    }
}
