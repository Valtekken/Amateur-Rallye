typedef struct Buf { u8 pad0[0x14]; u8 *ptr; u8 *end; } Buf;
extern s32 func_003D7F50(Buf *buf, u8 c);
extern void *func_003F931C(void *dst, const void *src, s32 n);

s32 func_003D8418(Buf *arg0, u8 *arg1, u32 arg2) {
    u32 rem = arg2; u32 orig = arg2; u8 *src = arg1; 
    if (rem == 0) return 0;
    while (1) {
        s32 avail = arg0->end - arg0->ptr; s64 cnt = 0;
        if (avail > 0) {
            cnt = avail;
            if ((u64)rem < (u64)cnt) cnt = (u32)rem;
            if (cnt >= 0x15) { func_003F931C(arg0->ptr, src, (s32)cnt); src += cnt; arg0->ptr += cnt; }
            else if (cnt > 0) { u8 *p=arg0->ptr; s32 i=(s32)cnt; while(--i>=0) *p++=*src++; arg0->ptr=p; }
            rem -= (u32)cnt;
        }
        if (rem == 0) break;
        if (func_003D7F50(arg0, *src) == -1) break;
        src++; rem--;
    }
    return (s32)(orig - rem);
}
