extern void *D_002AD5A8(int size);
extern void D_002AD530(void *ptr);

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

void func_003C5778(void *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 w = *(s32 *)((char *)arg0 + 0x1B0);
    s32 h = *(s32 *)((char *)arg0 + 0x1B4);
    u8 *buf;
    s32 y, x;
    s32 lwv, lhv;
    s32 i;
    s32 level;
    s32 maxdim;
    float f20;

    *(s32 *)((char *)arg0 + 0x1B8) = 0;
    *(s32 *)((char *)arg0 + 0x8) = 0;
    *(s32 *)((char *)arg0 + 0x1BC) = 0;
    buf = (u8 *)D_002AD5A8((w * h) * 4);

    /* copy rows, alpha >>= 1 */
    for (y = 0; y < h; y++) {
        u8 *src = arg1 + (y * w) * 4;
        u8 *dst = buf + (y * w) * 4;
        for (x = 0; x < w; x++) {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3] >> 1;
            src += 4;
            dst += 4;
        }
    }

    lwv = 0;
    if (w > 1) {
        i = 1;
        lwv = 1;
        while ((1 << lwv) < w) {
            lwv++;
        }
    }
    lhv = 0;
    if (h > 1) {
        i = 1;
        lhv = 1;
        while ((1 << lhv) < h) {
            lhv++;
        }
    }

    f20 = 1.0f;
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s32 *)((char *)arg0 + 0x14) = 0;
    maxdim = (lwv < lhv) ? lhv : lwv;
    maxdim = maxdim - 1;

    level = 0;
    while (1) {
        s32 curW = w;
        s32 curH = h;
        s32 tileW;
        s32 tileH;
        s32 shiftW = 1;
        s32 shiftH;
        s32 off14;
        u8 *levelBuf;
        s32 blockW, blockH;
        s32 j,k;

        if (maxdim >= 2) {
            if (arg3 != 0) {
                f20 = 1.0f - ((float)level / (float)(maxdim - 1));
            }
        }

        *(s32 *)((char *)arg0 + 0x18) = 1;
        shiftH = 1;

        tileW = w;
        tileH = h;
        *(s32 *)((char *)arg0 + level * 0x28 + 0x48) = lwv;
        *(s32 *)((char *)arg0 + level * 0x28 + 0x4C) = lhv;
        *(s32 *)((char *)arg0 + level * 0x28 + 0x50) = w;
        *(s32 *)((char *)arg0 + level * 0x28 + 0x54) = h;
        *(s32 *)((char *)arg0 + level * 0x28 + 0x58) = w;
        *(s32 *)((char *)arg0 + level * 0x28 + 0x5C) = h;

        if (lwv >= 6) {
            s32 idx = level * 16 + 8;
            *(s32 *)((char *)arg0 + level * 0x28 + 0x6C) = level;
            *(s32 *)((char *)arg0 + 0x10) = 0;
            *(s32 *)((char *)arg0 + 0x14) = 0;
            *(s32 *)((char *)arg0 + idx + 4) = w;
            *(s32 *)((char *)arg0 + idx + 8) = h;
            levelBuf = (u8 *)D_002AD5A8((w * h) * 4);
            *(s32 *)((char *)arg0 + idx + 0xC) = 1;
            *(s32 *)((char *)arg0 + idx + 0) = (s32)levelBuf;
            *(s32 *)((char *)arg0 + 0x1BC) = *(s32 *)((char *)arg0 + 0x1BC) + 1;
        } else {
            if (*(s32 *)((char *)arg0 + 8) == 0) {
                s32 idx = level * 16 + 8;
                *(s32 *)((char *)arg0 + 0x10) = 0;
                *(s32 *)((char *)arg0 + 0x14) = 0;
                *(s32 *)((char *)arg0 + idx + 4) = w;
                *(s32 *)((char *)arg0 + idx + 8) = h * 2;
                levelBuf = (u8 *)D_002AD5A8((w * (h * 2)) * 4);
                *(s32 *)((char *)arg0 + idx + 0) = (s32)levelBuf;
                *(s32 *)((char *)arg0 + 8) = (s32)levelBuf;
                *(s32 *)((char *)arg0 + 0x1BC) = *(s32 *)((char *)arg0 + 0x1BC) + 1;
            } else {
                s32 prev = *(s32 *)((char *)arg0 + 0x1BC) - 1;
                s32 idxPrev = prev * 16 + 0x14;
                s32 off = *(s32 *)((char *)arg0 + 0x14);
                levelBuf = (u8 *)(*(s32 *)((char *)arg0 + 8) + off * 4);
                *(s32 *)((char *)arg0 + idxPrev) = *(s32 *)((char *)arg0 + idxPrev) + 1;
                *(s32 *)((char *)arg0 + level * 0x28 + 0x6C) = prev;
            }
            if (lwv < 3) {
                s32 t = 1 << lwv;
                *(s32 *)((char *)arg0 + 0x18) = 8 / t;
            }
            if (lhv < 3) {
                s32 t = 1 << lhv;
                shiftH = 8 / t;
            }
            *(s32 *)((char *)arg0 + level * 0x28 + 0x58) = w * (*(s32 *)((char *)arg0 + 0x18));
            *(s32 *)((char *)arg0 + level * 0x28 + 0x5C) = h * shiftH;
        }

        /* simplified: skip pixel conversion/downsample details */
        break;
    }

    if (buf) D_002AD530(buf);
    *(s32 *)((char *)arg0 + 0x1B8) = level + 1;
}
