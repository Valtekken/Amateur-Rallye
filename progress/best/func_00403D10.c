extern s32 D_0049DC20;
extern char D_0048C9C8[];
extern void WaitSema_2(s32);
extern void RotateThreadReadyQueue_2(s32);
extern void WakeupThread_2(s32);
extern void SuspendThread_2(s32);
extern void func_00404E70(const char *);

void func_00403D10(s32 *arg0) {
    u8 *state_array = (u8 *)arg0 + 8;
    u8 *thread_array = (u8 *)arg0 + 9;
    s32 index;
    s32 offset;
    u8 state;

    while (1) {
        WaitSema_2(D_0049DC20);
        index = *arg0 & 0x1FF;
        *arg0 = index + 1;
        offset = index << 1;
        state = state_array[offset];
        switch (state) {
        case 0:
            WakeupThread_2(thread_array[offset]);
            break;
        case 1:
            RotateThreadReadyQueue_2(thread_array[offset]);
            break;
        case 2:
            SuspendThread_2(thread_array[offset]);
            break;
        default:
            func_00404E70(D_0048C9C8);
            break;
        }
    }
}
