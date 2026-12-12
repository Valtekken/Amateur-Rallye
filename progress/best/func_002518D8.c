typedef struct { f32 x, y, z; } Vec;
typedef struct Item { u8 pad[0xC]; Vec *p; } Item;
typedef struct Node { struct Node *next; struct Node *prev; Item *item; } Node;
typedef struct Obj { Node *head; u32 unk4; Vec axis; } Obj;

extern f32 D_004264A0;
extern f32 D_00478468;
extern f32 func_001CF4C0(Vec *);

static inline void init(Vec *r, f32 x, f32 y, f32 z) { r->x = x; r->y = y; r->z = z; }
static inline void sub(Vec *r, Vec *a, Vec *b) { init(r, a->x - b->x, a->y - b->y, a->z - b->z); }
static inline void cross(Vec *r, Vec *a, Vec *b) { init(r, a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x); }

int func_002518D8(Obj *o, Vec *point)
{
    int pos = 0, neg = 0;
    Node *n = o->head->next;
    Item *prev = o->head->prev->item;

    while (n != o->head) {
        Item *cur = n->item;
        Vec *a = prev->p;
        Vec *b = cur->p;
        Vec v, c;
        f32 len, d;

        sub(&v, b, a);
        len = func_001CF4C0(&v);
        if (len < D_00478468) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
        } else {
            v.x /= len;
            v.y /= len;
            v.z /= len;
        }

        cross(&c, &v, &o->axis);

        d = c.x * point->x + c.y * point->y + c.z * point->z
            - (c.x * a->x + c.y * a->y + c.z * a->z);

        if (d > D_004264A0) {
            pos++;
        } else if (d <= -D_004264A0) {
            neg++;
        }

        if (pos != 0 && neg != 0) {
            return 0;
        }
        n = n->next;
        prev = cur;
    }
    return 1;
}
