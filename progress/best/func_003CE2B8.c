void func_003D16A8(const char *str);
void func_003CDDB0(void **arg0, u32 arg1, u32 arg2, u32 arg3, s32 arg4);
extern const char D_00488D10[];

void func_003CE2B8(void **p, u32 n) {
    s32 len;
    s32 c;
    if (n > 0xFFFFFFFEU) {
        func_003D16A8(D_00488D10);
    }
    len = *(s32 *)((u8 *)*p - 0x10);
    if ((u32)len < n) {
        func_003CDDB0(p, len, 0, n - len, c);
        return;
    } else {
        func_003CDDB0(p, n, 0xFFFFFFFFU, 0, 0);
    }
}
