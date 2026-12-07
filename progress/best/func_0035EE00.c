typedef struct Entry {
    s32 z[15];
    f32 f3c;
    s32 key;
} Entry;

extern unsigned char D_004262D0[];

void *func_0035EE00(Entry *src, Entry *end, Entry *dst) {
    Entry *d;
    char *dw;
    s32 minus1;
    volatile s32 pad[4];

    d = dst;
    if (src != end) {
        minus1 = -1;
        dw = (char *)d + 0x40;
        do {
            if (d != 0) {
                *(s32 *)(dw - 0x40) = 0;
                *(s32 *)(dw - 0x3C) = 0;
                *(s32 *)(dw - 0x38) = 0;
                *(s32 *)(dw - 0x34) = 0;
                *(s32 *)(dw - 0x30) = 0;
                *(s32 *)(dw - 0x2C) = 0;
                *(s32 *)(dw - 0x28) = 0;
                *(s32 *)(dw - 0x24) = 0;
                *(s32 *)(dw - 0x20) = 0;
                *(s32 *)(dw - 0x1C) = 0;
                *(s32 *)(dw - 0x18) = 0;
                *(s32 *)(dw - 0x14) = 0;
                *(s32 *)(dw - 0x10) = 0;
                *(s32 *)(dw - 0x0C) = 0;
                *(s32 *)(dw - 0x08) = 0;
                *(s32 *)(dw + 0x00) = minus1;
                *(float *)(dw - 0x04) = src->f3c;
                if (src->key != minus1) {
                    s32 key = src->key;
                    *(s32 *)(dw + 0x00) = key;
                    if (key >= 0) {
                        s32 *base = *(s32 **)(D_004262D0 + 0);
                        s32 *arr = *(s32 **)(D_004262D0 + 0x24);
                        s32 idx = base[key];
                        s32 *entry = (s32 *)((char *)arr + idx * 8);
                        entry[1] = entry[1] + 1;
                    }
                }
            }
            src = (Entry *)((char *)src + 0x44);
            dw = dw + 0x44;
            d = (Entry *)((char *)d + 0x44);
        } while (src != end);
    }
    return d;
}
