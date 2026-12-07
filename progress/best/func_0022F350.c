extern s32 func_002317D8(void *, void *);

typedef struct {
    unsigned char pad[0x1C];
    unsigned char *begin;
    unsigned char *end;
} S_22F350;

s32 func_0022F350(S_22F350 *arg0, void *arg1) {
    s32 n = ((s32)arg0->end - (s32)arg0->begin) * (s32)0xEEEEEEEF >> 2;
    s32 i = 0;
    s32 off;
    if (n > 0) {
        off = 0;
        do {
            if (func_002317D8(arg0->begin + off, arg1) != 0) {
                return 0;
            }
            i++;
            off += 0x3C;
        } while (i < n);
    }
    return 1;
}
