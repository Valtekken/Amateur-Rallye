extern f32 D_004264A0;

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    f32 *data;
} Node;

typedef struct List {
    Node *head;
} List;

typedef struct Plane {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Plane;

s32 func_00229A48(List *arg0, Plane *arg1) {
    Node *head;
    Node *cur;
    head = arg0->head;
    cur = head->next;
    if (cur == head) goto done;
    {
        f32 x = arg1->x;
        f32 y = arg1->y;
        f32 z = arg1->z;
        f32 w = arg1->w;
        f32 eps = D_004264A0;
        f32 *data = cur->data;
        s32 ok;
loop:
        {
            f32 v = x * data[0] + y * data[1] + z * data[2] + w;
            ok = 0;
            v = __builtin_fabsf(v);
            if (v < eps) ok = 1;
            if (ok == 0) return 0;
            cur = cur->next;
            if (cur == head) goto done;
            data = cur->data;
            goto loop;
        }
    }
done:
    return 1;
}
