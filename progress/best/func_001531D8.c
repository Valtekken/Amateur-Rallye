extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

typedef struct Node {
    struct Node *next;
    short key;
    short pad;
} Node;

typedef struct Container {
    int pad0;
    Node **start;
    Node **end;
    int padC;
    int count;
} Container;

typedef struct Key {
    short key;
    short pad;
} Key;

typedef struct Result {
    Node *node;
    Container *cont;
    int flag;
} Result;

typedef struct { char b[4]; } B4;

Result *func_001531D8(Result *out, Container *c, Key *key) {
    unsigned int rem;
    Node *cur;
    Node *p;
    Node *node;
    int tmp;
    int zero;

    rem = key->key % (unsigned int)(c->end - c->start);
    cur = c->start[rem];
    p = cur;
    zero = 0;
    if (p != 0) {
        do {
            if (p->key == key->key) {
                int pair[2];
                pair[0] = (int)p;
                pair[1] = (int)c;
                __builtin_memcpy(out, pair, 8);
                out->flag = zero;
                return out;
            }
            p = p->next;
        } while (p != 0);
    }
    node = (Node *)func_002B1FC0(8);
    tmp = (int)node + 4;
    if (node == 0) {
        node = (Node *)func_003D2910(8);
        tmp = (int)node + 4;
    }
    node->next = 0;
    if (tmp != 0) {
        *(B4 *)((char *)node + 4) = *(B4 *)key;
    }
    node->next = cur;
    c->start[rem] = node;
    c->count = c->count + 1;
    {
        int pair[2];
        pair[0] = (int)node;
        pair[1] = (int)c;
        __builtin_memcpy(out, pair, 8);
        out->flag = 1;
    }
    return out;
}
