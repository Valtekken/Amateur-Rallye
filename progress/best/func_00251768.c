extern f32 D_004264A0;

typedef struct PlaneSrc {
    s32 pad0;
    s32 pad4;
    s32 pad8;
    f32 *plane; /* 0xC */
} PlaneSrc;

typedef struct ListNode {
    struct ListNode *next; /* 0x0 */
    s32 pad4;
    PlaneSrc *src; /* 0x8 */
} ListNode;

s32 func_00251768(ListNode **arg0, f32 *arg1, s32 arg2) {
    ListNode *head;
    ListNode *n;
    s32 flag;
    s32 side;

    head = (ListNode *)*arg0;
    n = head->next;
    if (n != head) {
        do {
            f32 *plane = n->src->plane;
            f32 d = arg1[0] * plane[0] + arg1[1] * plane[1] + arg1[2] * plane[2] + arg1[3];
            flag = 0;
            if (__builtin_fabsf(d) < D_004264A0) {
                flag = 1;
            }
            if (flag) {
                n = n->next;
            } else {
                side = 0;
                if (D_004264A0 <= d) {
                    side = 1;
                } else if (d <= -D_004264A0) {
                    side = -1;
                }
                if (arg2 == side) {
                    return 1;
                }
                n = n->next;
            }
        } while (n != head);
    }
    return 0;
}
