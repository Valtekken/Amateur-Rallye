extern void func_002B2028(void *);
extern s32 func_003F93CC(void *, void *, s32);
extern void *D_0040E618[];

typedef struct {
    char pad0[4];
    char *begin;
    char *end;
    char pad1[0x78];
    s32 count;
} S060F8;

void func_002060F8(S060F8 *arg0) {
    if (arg0->begin != arg0->end) {
        if ((u32)(((s32)(arg0->end - arg0->begin) * (s32)0xC4EC4EC5) >> 2) >= 2U) {
            do {
                s32 *ptr;
                s32 n;

                arg0->end -= 0x34;
                ptr = (s32 *)*(s32 *)arg0->end;
                n = (*(s32 *)(arg0->end + 8) - (s32)ptr) >> 1;
                if (n != 0) {
                    if ((n << 1) != 0) {
                        func_002B2028(ptr);
                    } else {
                        ptr[0] = (s32)D_0040E618[-1];
                        D_0040E618[-1] = (void *)ptr;
                    }
                }
            } while ((u32)(((s32)(arg0->end - arg0->begin) * (s32)0xC4EC4EC5) >> 2) >= 2U);
        }
        {
            s32 *hdr = (s32 *)arg0->begin;
            s32 a = hdr[0];
            s32 b = hdr[1];
            func_003F93CC((void *)a, (void *)b, 0);
            hdr[1] = hdr[1] - (b - a);
            arg0->count++;
        }
    }
}
