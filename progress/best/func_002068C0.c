#include "context.h"

typedef struct Node { struct Node *next; s16 key; s16 idx; } Node;
typedef struct Pair { s32 a; s32 b; } Pair;
typedef struct Container { char pad0[4]; Node **buckets; Node **bucketsEnd; char padC[8]; Pair *pairs; } Container;

void func_002068C0(Container *arg0, s8 *arg1, s32 *arg2, s32 *arg3) {
    Node *node;
    s32 sp30;
    s32 sp34;
    s32 temp6;
    s16 sp10;
    Node **b;
    s32 n;
    s8 *p;
    s32 *p30;
    s32 *p34;

    p = arg1;
    *arg2 = 0;
    *arg3 = 0;
    if (*p != 0) {
        u8 c;
        p30 = &sp30;
        p34 = &sp34;
        c = (u8)*p;
        do {
            b = arg0->buckets;
            n = (s32)(arg0->bucketsEnd - b);
            temp6 = (s8)c;
            if (temp6 <= -1) {
                temp6 += 0x100;
            }
            sp10 = (s16)temp6;
            node = b[(u32)temp6 % (u32)n];
            if (node != 0) {
                if (node->key != temp6) {
                    do {
                        node = node->next;
                    } while (node != 0 && node->key != (s32)sp10);
                }
            }
            if (node == 0) {
                *p30 = 0;
                *p34 = 0;
            } else {
                Pair *pair = &arg0->pairs[node->idx];
                *p30 = pair->a;
                *p34 = pair->b;
            }
            *arg2 += sp30;
            if (*arg3 < sp34) {
                *arg3 = sp34;
            }
            p++;
            c = (u8)*p;
        } while (*p != 0);
    }
}
