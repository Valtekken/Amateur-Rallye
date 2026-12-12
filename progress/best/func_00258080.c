typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 value;
} Node;

extern s32 func_0024C568(s32, s32);
extern s32 func_0024C5B0(s32, s32, s32);
extern s32 func_002503D0(s32, s32);

s32 func_00258080(void *unused, Node **arg1, Node **arg2)
{
    Node *sentinel1;
    Node *sentinel2;
    Node *a;
    Node *b;
    s32 cur1;
    s32 cur2;
    s32 value;
    s32 ret;

    sentinel1 = *arg1;
    sentinel2 = *arg2;
    cur1 = sentinel1->prev->value;
    a = sentinel1->next;
    b = sentinel2->next;
    if (a != sentinel1) {
loop1:
        value = a->value;
        if (func_0024C568(cur1, value) != b->value) {
            ret = 0;
            goto done;
        }
        a = a->next;
        cur1 = value;
        b = b->next;
        if (a != *arg1) {
            goto loop1;
        }
    }

    sentinel1 = *arg1;
    sentinel2 = *arg2;
    cur1 = sentinel1->prev->value;
    cur2 = sentinel2->prev->value;
    a = sentinel1->next;
    b = sentinel2->next;
    if (a != sentinel1) {
loop2:
        value = b->value;
        if (func_0024C5B0(cur1, cur2, value) == 0) {
            ret = 0;
            goto done;
        }
        if (func_002503D0(cur2, cur1) == 0) {
            ret = 0;
            goto done;
        }
        if (func_002503D0(value, cur1) == 0) {
            ret = 0;
            goto done;
        }
        cur1 = a->value;
        cur2 = value;
        a = a->next;
        b = b->next;
        if (a != *arg1) {
            goto loop2;
        }
    }
    ret = 1;
done:
    return ret;
}
