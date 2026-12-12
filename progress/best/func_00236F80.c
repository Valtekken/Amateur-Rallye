typedef struct Vec4 { float x, y, z, w; } Vec4;
typedef struct PlaneNode {
    void **vt;
    Vec4 plane;
    int unk14;
    void *child0;
    void *child1;
} PlaneNode;

typedef struct Edge {
    void *p0;
    void *p1;
    Vec4 a;
    float d;
    void *n0;
    void *n1;
    void *p2;
    void *p3;
} Edge;

extern void func_00237350(void *s);
extern void func_002373D0(void *s, int n);
extern void func_002348F8(void *dst, void *src);
extern void func_002351B8(void *a, void *b, void *c, void *d, void *e);
extern void func_003F9698(char *s);

extern void *D_0042662C;
extern Edge *D_00426624;
extern void *D_00426628;
extern float D_004264A0;
extern char D_00479A10[];
extern char D_00479A58[];

void func_00236F80(void *arg0, void *arg1, void *arg2)
{
    char local0[0x20];
    char local20[0x30];
    int count;
    int idx;
    int side;
    void *tmp;
    PlaneNode *node;
    Edge *edge;
    Edge *newEdge;
    Edge *newEdge2;
    int cls;
    float d;
    float eps;
    void *vt;

    (void)local20;
    count = 0;
    idx = 1;
    func_00237350(local0);
    func_002348F8(D_0042662C, arg1);
    D_00426624->p1 = D_0042662C;
    D_00426624->p0 = arg0;

    while (idx > 0) {
        if (!(idx < 0x81)) {
            func_003F9698(D_00479A10);
            while (1) { }
        }
        idx--;
        node = (PlaneNode *)((Edge*)D_00426624)[idx].p0;
        edge = (Edge *)((Edge*)D_00426624)[idx].p1;
        func_00237350(local20);
        /* virtual call */
        {
            int (*fn)(void*) = (int (*)(void*))((char*)node->vt + ((short*)((char*)node->vt))[0x20]);
            (void)fn;
        }
        /* placeholder */
        if (node == 0) break;
        func_002373D0(local20, 2);
    }
    func_002373D0(local0, 2);
}
