typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Node { struct Node *next; struct Node *prev; void *data; } Node;
typedef struct Owner { char pad[8]; void *field8; } Owner;
typedef struct List { Node *first; Owner *owner; } List;

extern Vec3 D_00426508;
extern void *func_00234D08(void *a, void *b);

Vec3 func_0023A078(List **arg1) {
    Vec3 sum;
    Node *n;
    void *a;
    void *b;
    Vec3 *res;
    unsigned count;
    unsigned *pcount = &count;
    float f;

    sum.x = D_00426508.x;
    sum.y = D_00426508.y;
    sum.z = D_00426508.z;
    a = (*arg1)->owner->field8;
    for (n = (*arg1)->first; n != (Node *)*arg1; n = n->next) {
        b = n->data;
        res = func_00234D08(a, b);
        sum.x += res->x;
        sum.y += res->y;
        sum.z += res->z;
        a = b;
    }
    count = 0;
    for (n = (*arg1)->first; n != (Node *)*arg1; n = n->next)
        (*pcount)++;
    f = 1.0f / (float)count;
    sum.x *= f;
    sum.y *= f;
    sum.z *= f;
    return sum;
}
