#include "context.h"

extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

typedef struct Node { struct Node *next; short key; short pad; } Node;
typedef struct { int f0; Node **begin; Node **end; int fC; int count; } Table;
typedef struct { short key; short pad; } Key;
typedef struct { Node *node; Table *table; unsigned int flag; } Result;
typedef struct { void *p; void *q; } P;

void *func_001C3210(Result *out, Table *tbl, Key *key) {
    int n = tbl->end - tbl->begin;
    unsigned int idx = (unsigned int)key->key % (unsigned int)n;
    Node *head = tbl->begin[idx];
    Node *cur;
    Node *node;
    P pr;

    cur = head;
    if (cur != 0) {
        do {
            if (cur->key == key->key) {
                pr.p = cur;
                pr.q = tbl;
                *(P *)out = pr;
                out->flag = 0;
                return out;
            }
            cur = cur->next;
        } while (cur != 0);
    }

    node = (Node *)func_002B1FC0(8);
    if (node == 0) {
        node = (Node *)func_003D2910(8);
    }
    {
        char *kp = (char *)node + 4;
        node->next = 0;
        if (kp != 0) {
            *(Key *)kp = *key;
        }
    }
    node->next = head;
    {
        int one = 1;
        tbl->begin[idx] = node;
        pr.p = node;
        {
            int count = tbl->count;
            pr.q = tbl;
            tbl->count = count + 1;
        }
        *(P *)out = pr;
        out->flag = one;
    }
    return out;
}
