typedef struct { u16 *p0; u16 *p1; s32 pad; } Sub;

extern f32 D_0042E220; /* actually Vec4; use raw */
extern s32 D_0042DCAC;
extern s32 D_0042DCB0;
extern s32 D_0042DCB8;
extern s32 D_0042DE10;
extern s32 D_0042DE18;
extern u8 D_0042DE60[];
extern void *func_002DDA20(void);
extern s32 func_00362138(void *, void *, void *, s32, s32);

void func_003376C0(void *arg0, void *arg1, s32 arg2)
{
    void *obj;
    u8 *a1 = (u8 *)arg1;
    u8 *sp20;
    s32 sp24;
    s32 sp0, sp4, sp8, spC, sp10;
    u8 *gifbase;

    sp20 = a1 + 0x24;
    obj = *(void **)((u8 *)func_002DDA20() + 0x14);

    if (*(s32 *)(a1 + 0x24) != *(s32 *)(sp20 + 4)) {
        /* zero a 16-byte local then copy 4 floats to D_0042E220 */
        sp0 = 0; sp4 = 0; sp8 = 0; spC = 0;
        *(f32 *)((u8 *)&D_0042E220 + 0x0) = *(f32 *)&sp0;
        *(f32 *)((u8 *)&D_0042E220 + 0x4) = *(f32 *)&sp4;
        *(f32 *)((u8 *)&D_0042E220 + 0x8) = *(f32 *)&sp8;
        *(f32 *)((u8 *)&D_0042E220 + 0xC) = *(f32 *)&spC;

        {
            u8 *vt;
            D_0042DE18 += 1;
            vt = *(u8 **)(obj + 0x148);
            ((void (*)(void *))(*(void **)(vt + 0xD4)))((u8 *)obj + *(s16 *)(vt + 0xD0));
            vt = *(u8 **)(obj + 0x148);
            ((void (*)(void *, s32))(*(void **)(vt + 0x9C)))((u8 *)obj + *(s16 *)(vt + 0x98), 7);
            vt = *(u8 **)(obj + 0x148);
            ((void (*)(void *, s32))(*(void **)(vt + 0x94)))((u8 *)obj + *(s16 *)(vt + 0x90), -1);
            sp0 = *(s32 *)(*(u8 **)(obj + 0x144) + 0x58);
            sp10 = *(s32 *)(*(u8 **)(obj + 0x144) + 0x58);
            vt = *(u8 **)(obj + 0x148);
            ((void (*)(void *, s32 *, s32 *))(*(void **)(vt + 0xA4)))((u8 *)obj + *(s16 *)(vt + 0xA0), &sp0, &sp10);
            vt = *(u8 **)(obj + 0x148);
            if (arg2 == 0) {
                ((void (*)(void *, s32))(*(void **)(vt + 0xBC)))((u8 *)obj + *(s16 *)(vt + 0xB8), 8);
            } else {
                ((void (*)(void *, s32))(*(void **)(vt + 0xBC)))((u8 *)obj + *(s16 *)(vt + 0xB8), 7);
            }
            sp0 = *(s32 *)(*(u8 **)(obj + 0x144) + 0x58);
            vt = *(u8 **)(obj + 0x148);
            ((void (*)(void *, s32 *))(*(void **)(vt + 0xCC)))((u8 *)obj + *(s16 *)(vt + 0xC8), &sp0);
        }

        gifbase = D_0042DE60;

        {
            Sub *list = *(Sub **)sp20;
            Sub *listEnd = *(Sub **)(sp20 + 4);
            s32 count = (s32)((u32)((u8 *)listEnd - (u8 *)list) * 0xAAAAAAABu) >> 2;
            s32 i;
            sp24 = count;
            if (count > 0) {
                for (i = 0; i < count; i++) {
                    Sub *sub = (Sub *)((u8 *)*(Sub **)sp20 + i * 12);
                    s32 innerCount = (s32)((u8 *)sub->p1 - (u8 *)sub->p0) >> 1;
                    s32 j;
                    if (innerCount > 0) {
                        for (j = 0; j < innerCount; j++) {
                            u8 *S;
                            u8 *entry = *(u8 **)(a1 + 0x4) + (u32)sub->p0[j] * 0x54;
                            S = *(u8 **)(entry + 0x30);
                            if (*(s32 *)(S + 0x0) != *(s32 *)(S + 0x4)) {
                                u8 *vt;
                                u64 *gif;
                                u64 t;
                                s32 u44, u48, u4C, u50;

                                if (func_00362138(entry, obj, S, *(s32 *)(a1 + 0x40), *(s32 *)(a1 + 0x3C)) != 0) {
                                    D_0042DCB8 += 1;
                                }

                                gif = (u64 *)(gifbase + 0x90);
                                u44 = *(s32 *)(entry + 0x44);
                                u48 = *(s32 *)(entry + 0x48);
                                u4C = *(s32 *)(entry + 0x4C);
                                u50 = *(s32 *)(entry + 0x50);

                                t = *gif;
                                t = (t & ~3ULL) | 2ULL;
                                t &= ~0x3FF0ULL;
                                t |= (u64)(u44 & 0x3FF) << 4;
                                t &= 0xFFFFFFFFFF003FFFULL;
                                t |= (u64)(u48 & 0x3FF) << 14;
                                *gif = t;
                                t &= ~0xCULL;
                                t |= 8ULL;
                                t &= (0x801FFFFFULL << 3) | 7ULL;
                                t |= (u64)(u4C & 0x3FF) << 24;
                                t &= (0x801FFFFFULL << 13) | 0x1FFFULL;
                                t |= (u64)(u50 & 0x3FF) << 34;
                                *gif = t;
                                D_0042DE10 += 2;

                                sp0 = *(s32 *)(entry + 0x38);
                                vt = *(u8 **)(obj + 0x148);
                                ((void (*)(void *, s32 *))(*(void **)(vt + 0xC4)))((u8 *)obj + *(s16 *)(vt + 0xC0), &sp0);
                                vt = *(u8 **)(obj + 0x148);
                                ((void (*)(void *))(*(void **)(vt + 0xDC)))((u8 *)obj + *(s16 *)(vt + 0xD8));
                                vt = *(u8 **)(obj + 0x148);
                                ((void (*)(void *, u8 *))(*(void **)(vt + 0xF4)))((u8 *)obj + *(s16 *)(vt + 0xF0), entry + 0x14);
                            }

                            D_0042DCAC += 1;
                            S = *(u8 **)(entry + 0x30);
                            D_0042DCB0 += (u32)(((*(s32 *)(S + 0x4) - *(s32 *)(S + 0x0)) * (s32)0xAAAAAAAB >> 4)) / 3u;
                        }
                    }
                }
            }
        }
    }
}
