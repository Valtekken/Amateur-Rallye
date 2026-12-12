extern void *func_003F931C(void *dest, const void *src, s32 n);
extern s32 func_003F9CB8(void *stream);

typedef struct {
    u8 *ptr;   /* 0x0 */
    s32 cnt;   /* 0x4 */
} FrStream;

u32 func_003F78B0(void *arg0, u32 arg1, u32 arg2, FrStream *arg3) {
    u32 remaining = arg2 * arg1;     /* var_19 */
    u32 orig_total;
    u8 *dst;                     /* var_18 */
    s32 avail;                   /* var_16 */
    s32 cnt;

    if (remaining == 0) return 0;

    cnt = arg3->cnt;
    if (cnt < 0) {
        arg3->cnt = 0;
        cnt = 0;
    }
    avail = cnt;

    dst = (u8 *)arg0;
    orig_total = remaining;

    if ((u32)avail < remaining) {
        while (1) {
            remaining -= (u32)avail;
            func_003F931C(dst, arg3->ptr, avail);
            dst += avail;
            arg3->ptr += avail;
            if (func_003F9CB8(arg3) != 0) {
                return (orig_total - remaining) / arg1;
            }
            avail = arg3->cnt;
            if (!((u32)avail < remaining)) break;
        }
    }
    func_003F931C(dst, arg3->ptr, (s32)remaining);
    arg3->cnt -= (s32)remaining;
    arg3->ptr += remaining;
    return arg2;
}
