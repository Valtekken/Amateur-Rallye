typedef struct {
    char pad[0x30];
    void **begin;
    void **end;
    void **cap;
} Vec;

extern int func_00242C88(int, int, int);

void func_00248780(Vec *arg0, int arg1, int arg2) {
    int n = (int)(arg0->end - arg0->begin);
    int i = n - 1;
    if (i < 0) return;
    do {
        u8 *slot;
        void *elem;
        slot = (u8 *)arg0->begin;
        slot += (i << 2);
        elem = *(void **)slot;
        if (func_00242C88(arg1, arg2, *(int *)((char *)elem + 0xC)) == 0) {
            u8 *slot2 = (u8 *)arg0->begin;
            slot2 += (i << 2);
            *(void **)slot2 = 0;
        }
        i--;
    } while (i >= 0);
}
