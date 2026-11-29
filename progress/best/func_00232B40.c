extern f32 func_001CF4C0(void *);
extern void func_002585D8(f32 *, s32, s32, s32);
extern void func_00258610(f32 *, s32);
extern void func_00258F50(void *, s32, f32 *);
extern f32 D_00478468;

typedef struct { f32 x, y, z, w; } V;
typedef struct Node { struct Node *next; char pad[4]; V *v; } Node;
typedef struct { char pad[0x18]; Node **head; } Outer;
typedef struct { s32 ref; void *vt; } Obj;
typedef struct { char pad[8]; s16 off; s32 fn; } VT;
typedef void (*Fn)(void *, s32, void *);

s32 func_00232B40(Outer *arg0, void **arg1, V *arg2, s32 arg3) {
    Node **head = arg0->head;
    Node *n1 = *head;
    V *a = (V *)n1->v;
    Node *n2 = (Node *)n1->next;
    V *b = (V *)n2->v;
    Node *n3 = (Node *)n2->next;
    f32 sp[3];
    f32 t[3];
    s32 count = arg3;
    if (n3 != (Node *)head) {
        while (1) {
            f32 f0, f1, f2, g0, g1, g2, len;
            s32 k1, k2;
            Node *next;
            f0 = a->x - b->x;
            f1 = a->y - b->y;
            f2 = a->z - b->z;
            sp[0] = f0; sp[1] = f1; sp[2] = f2;
            g0 = a->x - ((V *)((Node *)n2->next)->v)->x;
            g1 = a->y - ((V *)((Node *)n2->next)->v)->y;
            g2 = a->z - ((V *)((Node *)n2->next)->v)->z;
            t[0] = g0; t[1] = g1; t[2] = g2;
            sp[2] = f1 * g0 - f0 * g1;
            sp[1] = f2 * g0 - f0 * g2;
            sp[0] = f0 * g2 - f2 * g1;
            len = func_001CF4C0(sp);
            if (len < D_00478468) {
                sp[0] = 0.0f; sp[1] = 0.0f; sp[2] = 0.0f;
            } else {
                sp[0] /= len; sp[1] /= len; sp[2] /= len;
            }
            f0 = a->x - arg2->x;
            f1 = a->y - arg2->y;
            f2 = a->z - arg2->z;
            if ((sp[0] * f0 + sp[1] * f1 + sp[2] * f2) > 0.0f) {
                k1 = a->w; k2 = b->w;
            } else {
                k1 = b->w; k2 = a->w;
            }
            next = (Node *)n2->next;
            func_002585D8(t, k1, k2, b->w);
            func_00258F50(*arg1, count++, t);
            n2 = next;
            func_00258610(t, 2);
            a = b;
            b = (V *)((Node *)next->next)->v;
            n3 = (Node *)next->next->next;
            if (n3 == (Node *)head) break;
        }
    }
    {
        Obj *o = (Obj *)*arg1;
        if (o != 0) {
            s32 r = o->ref - 1;
            o->ref = r;
            if (r == 0) {
                VT *vt = (VT *)o->vt;
                ((Fn)vt->fn)((char *)o + vt->off, 3, o);
            }
        }
    }
    return count;
}
