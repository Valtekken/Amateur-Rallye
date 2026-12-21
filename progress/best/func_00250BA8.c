typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Node {
    struct Node *next;
    u8 pad4[4];
    struct Node *self;
    Vec3 *pos;
} Node;

typedef struct NodeList {
    Node *head;
    u8 pad4[0x18];
    Node **begin;
    Node **end;
    Node **cap;
} NodeList;

extern f32 D_00479B74;
extern void func_003F93CC(void *begin, void *end, int v);
extern void func_00276AD8(void *vec, void *value);
extern f32 func_003F3E80(f32);

void func_00250BA8(NodeList *a)
{
    f32 best;
    Node *p1;
    Node *p2;
    Node *p3;
    Node *it1;
    Node *head;

    best = D_00479B74;
    p1 = 0;
    p2 = 0;
    p3 = 0;

    head = a->head;
    it1 = head->next;
    while (it1 != head) {
        Node *n1;
        Node *it2;
        Node *head2;

        head2 = a->head;
        n1 = it1;
        p1 = n1->self;
        it1 = n1->next;
        it2 = head2->next;
        while (it2 != head2) {
            Node *n2;
            Node *it3;
            Node *head3;

            head3 = a->head;
            n2 = it2;
            p2 = n2->self;
            it2 = n2->next;
            it3 = head3->next;
            while (it3 != head3) {
                Node *n3;
                n3 = it3;
                p3 = n3->self;
                it3 = n3->next;

                if ((p1 == p2) || (p1 == p3) || (p2 == p3)) {
                    /* skip */
                } else {
                    Vec3 *pa;
                    Vec3 *pb;
                    Vec3 *pc;
                    f32 abx, aby, abz;
                    f32 acx, acy, acz;
                    f32 dot1;
                    f32 ab2x, ab2y, ab2z;
                    f32 lenab;
                    f32 ac2x, ac2y, ac2z;
                    f32 lenac;
                    f32 t1;

                    pa = p1->pos;
                    pb = p2->pos;
                    pc = p3->pos;

                    abz = pb->z - pa->z;
                    abx = pb->x - pa->x;
                    aby = pb->y - pa->y;

                    acz = pc->z - pa->z;
                    acx = pc->x - pa->x;
                    acy = pc->y - pa->y;
                    dot1 = abx * acx + aby * acy + abz * acz;

                    {
                        f32 dx = pb->x - pa->x;
                        f32 dy = pb->y - pa->y;
                        f32 dz = pb->z - pa->z;
                        lenab = func_003F3E80(dx*dx + dy*dy + dz*dz);
                    }
                    {
                        f32 dx = pc->x - pa->x;
                        f32 dy = pc->y - pa->y;
                        f32 dz = pc->z - pa->z;
                        lenac = func_003F3E80(dx*dx + dy*dy + dz*dz);
                    }
                    t1 = dot1 / (lenab * lenac);

                    /* second */
                    {
                        Vec3 *pa2 = p2->pos;
                        Vec3 *pb2 = p1->pos;
                        Vec3 *pc2 = p3->pos;
                        f32 v1z = pa2->z - pb2->z;
                        f32 v1x = pa2->x - pb2->x;
                        f32 v1y = pa2->y - pb2->y;
                        f32 v2z = pc2->z - pa2->z;
                        f32 v2x = pc2->x - pa2->x;
                        f32 v2y = pc2->y - pa2->y;
                        f32 dot2 = v1x * v2x + v1y * v2y + v1z * v2z;
                        f32 l1;
                        f32 l2;
                        f32 t2;
                        {
                            f32 dx = pa2->x - pb2->x;
                            f32 dy = pa2->y - pb2->y;
                            f32 dz = pa2->z - pb2->z;
                            l1 = func_003F3E80(dx*dx + dy*dy + dz*dz);
                        }
                        {
                            f32 dx = pc2->x - pa2->x;
                            f32 dy = pc2->y - pa2->y;
                            f32 dz = pc2->z - pa2->z;
                            l2 = func_003F3E80(dx*dx + dy*dy + dz*dz);
                        }
                        t2 = dot2 / (l1 * l2);

                        /* third */
                        {
                            Vec3 *pa3 = p3->pos;
                            Vec3 *pb3 = p1->pos;
                            Vec3 *pc3 = p2->pos;
                            f32 w1z = pa3->z - pb3->z;
                            f32 w1x = pa3->x - pb3->x;
                            f32 w1y = pa3->y - pb3->y;
                            f32 w2z = pc3->z - pa3->z;
                            f32 w2x = pc3->x - pa3->x;
                            f32 w2y = pc3->y - pa3->y;
                            f32 dot3 = w1x * w2x + w1y * w2y + w1z * w2z;
                            f32 m1;
                            f32 m2;
                            f32 t3;
                            {
                                f32 dx = pa3->x - pb3->x;
                                f32 dy = pa3->y - pb3->y;
                                f32 dz = pa3->z - pb3->z;
                                m1 = func_003F3E80(dx*dx + dy*dy + dz*dz);
                            }
                            {
                                f32 dx = pc3->x - pa3->x;
                                f32 dy = pc3->y - pa3->y;
                                f32 dz = pc3->z - pa3->z;
                                m2 = func_003F3E80(dx*dx + dy*dy + dz*dz);
                            }
                            t3 = dot3 / (m1 * m2);

                            {
                                f32 d = t1 - 0.5f;
                                f32 dd = d * d;
                                if (dd < best) {
                                    Node **begin = a->begin;
                                    Node **end = a->end;
                                    func_003F93CC(begin, end, 0);
                                    a->end = (Node **)((u8 *)a->end - ((u8 *)end - (u8 *)begin));
                                    /* push p1 */
                                    if (a->end != a->cap) { if (a->end) *a->end = p1; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p1);
                                    if (a->end != a->cap) { if (a->end) *a->end = p2; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p2);
                                    if (a->end != a->cap) { if (a->end) *a->end = p3; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p3);
                                    best = dd;
                                }
                            }
                            {
                                f32 d = t2 - 0.5f;
                                f32 dd = d * d;
                                if (dd < best) {
                                    Node **begin = a->begin;
                                    Node **end = a->end;
                                    func_003F93CC(begin, end, 0);
                                    a->end = (Node **)((u8 *)a->end - ((u8 *)end - (u8 *)begin));
                                    if (a->end != a->cap) { if (a->end) *a->end = p2; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p2);
                                    if (a->end != a->cap) { if (a->end) *a->end = p3; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p3);
                                    if (a->end != a->cap) { if (a->end) *a->end = p1; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p1);
                                    best = dd;
                                }
                            }
                            {
                                f32 d = t3 - 0.5f;
                                f32 dd = d * d;
                                if (dd < best) {
                                    Node **begin = a->begin;
                                    Node **end = a->end;
                                    func_003F93CC(begin, end, 0);
                                    a->end = (Node **)((u8 *)a->end - ((u8 *)end - (u8 *)begin));
                                    if (a->end != a->cap) { if (a->end) *a->end = p3; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p3);
                                    if (a->end != a->cap) { if (a->end) *a->end = p2; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p2);
                                    if (a->end != a->cap) { if (a->end) *a->end = p1; a->end++; }
                                    else func_00276AD8((void *)((u8*)a + 0x1C), &p1);
                                    best = dd;
                                }
                            }
                        }
                    }
                }
                head3 = a->head;
            }
            head2 = a->head;
        }
        head = a->head;
    }
}
