extern u32 D_0040E618[];
extern void func_002B2028(u32);
extern void D_002AD390(void *);

typedef struct Node {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Node;

typedef struct S {
    Node *begin;
    Node *end;
    Node *cap;
} S;

static __inline__ void deallocate(Node *cap, Node *begin) {
    s32 n = cap - begin;
    if (n) {
        if (n * sizeof(Node)) {
            func_002B2028((u32)begin);
        } else {
            begin->unk0 = D_0040E618[-1];
            D_0040E618[-1] = (u32)begin;
        }
    }
}

void func_003742E8(S *arg0, s32 arg1) {
    Node *end = arg0->end;
    Node *p = arg0->begin;

    while ((u32)p < (u32)end) {
        Node *p0 = p + 1;
        u32 v = p->unk0;
        Node *orig = (Node *)v;
        u32 f4 = p->unk4;

        if ((u32)orig < f4) {
            p = (Node *)p->unk8;
            do {
                v += 0xC;
            } while (v < f4);
        }
        deallocate(p, orig);
        p = p0;
    }
    deallocate((Node *)arg0->cap, arg0->begin);
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
