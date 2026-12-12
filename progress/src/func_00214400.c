typedef struct { u8 b[16]; } Elem16;
extern void func_002142F0(Elem16 *first, s32 idx, s32 count, Elem16 *elem);

void func_00214400(Elem16 *arg0, Elem16 *arg1) {
    s32 count = arg1 - arg0;
    s32 mid;
    u8 *p;
    Elem16 tmp;
    if (count >= 2) {
        mid = (count - 2) / 2;
        p = (u8 *)((mid << 4) + (s32)arg0);
        do {
            tmp = *(Elem16 *)p;
            func_002142F0(arg0, mid, count, &tmp);
            if (mid == 0) break;
            p -= 16;
            mid--;
        } while (1);
    }
}
