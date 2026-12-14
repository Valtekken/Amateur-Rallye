typedef struct Node { void *obj; char pad[0xC]; struct Node *next; } Node;
typedef struct { void *begin, *end, *cap; } Vec;
extern void *D_0040E618[];
extern void func_0026FE08(Vec *v, void *end, void *node);
extern void func_00204C08(void *a, void *b, float *o1, float *o2);
extern void func_002B2028(void *p);

int func_00229038(void *arg0, float *pl) {
    Vec v;
    Node *node = *(Node **)((char *)arg0 + 0x10);
    float o1[3], o2[3];
    int count, i, j;
    void *a;

    v.begin = 0; v.end = 0; v.cap = 0;
    if (node) {
        do {
            if (v.end != v.cap) {
                if (v.end) *(void **)v.end = node->obj;
                v.end = (char *)v.end + 4;
            } else {
                func_0026FE08(&v, v.end, node);
            }
            node = node->next;
        } while (node);
    }
    count = ((char *)v.end - (char *)v.begin) >> 2;
    for (i = 0; i < count; i++) {
        float eps = 0.01f;
        a = ((void **)v.begin)[i];
        for (j = i + 1; j < count; j++) {
            void *b = ((void **)v.begin)[j];
            o1[0] = 0.0f; o1[1] = 0.0f; o1[2] = 0.0f;
            o2[0] = 0.0f; o2[1] = 0.0f; o2[2] = 0.0f;
            func_00204C08(a, b, o1, o2);
            if (__builtin_fabsf(pl[0]*o1[0] + pl[1]*o1[1] + pl[2]*o1[2] + pl[3]) < eps
             && __builtin_fabsf(pl[0]*o2[0] + pl[1]*o2[1] + pl[2]*o2[2]) < eps) {
                int n = ((char *)v.cap - (char *)v.begin) >> 2;
                if (n) {
                    if (n * 4) func_002B2028(v.begin);
                    else { *(void **)v.begin = D_0040E618[-1]; D_0040E618[-1] = v.begin; }
                }
                return 1;
            }
        }
    }
    {
        int n = ((char *)v.cap - (char *)v.begin) >> 2;
        if (n) {
            if (n * 4) func_002B2028(v.begin);
            else { void *h = D_0040E618[-1]; *(void **)v.begin = h; D_0040E618[-1] = v.begin; }
        }
    }
    return 0;
}
