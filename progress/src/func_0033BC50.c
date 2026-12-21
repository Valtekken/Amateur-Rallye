/* identical to func_0035DFD0 (matched), with its names changed by decompdecomp */
typedef struct { unsigned int w0, w1; } Key;
struct Node { struct Node *next; Key key; };
struct Vec { unsigned int u0; unsigned int begin; unsigned int end; unsigned int uC; int count; };
typedef struct { unsigned int d[2]; } S8;
extern void *func_002B1FC0(unsigned int);
extern void *func_003D2910(unsigned int);

void *func_0033BC50(void *arg0, struct Vec *arg1, Key *arg2) {
    int count, index;
    long flag;
    struct Node *head, *cur, *node;
    S8 tmp;
    count = (int)(arg1->end - arg1->begin) >> 2;
    index = (int)((unsigned int)arg2->w0 % (unsigned int)count);
    head = *(struct Node **)(arg1->begin + ((unsigned int)index << 2));
    flag = 0;
    for (cur = head; cur != 0; cur = cur->next) {
        if (cur->key.w0 == arg2->w0) {
            tmp.d[0] = (unsigned int)cur; tmp.d[1] = (unsigned int)arg1;
            *(S8 *)arg0 = tmp;
            *(int *)((char *)arg0 + 8) = (int)flag;
            goto done;
        }
    }
    node = func_002B1FC0(0xC);
    if (node == 0) node = func_003D2910(0xC);
    node->next = 0;
    if ((char *)node + 4 != 0) *(S8 *)((char *)node + 4) = *(S8 *)arg2;
    node->next = head;
    *(struct Node **)(arg1->begin + ((unsigned int)index << 2)) = node;
    arg1->count++;
    tmp.d[0] = (unsigned int)node; tmp.d[1] = (unsigned int)arg1;
    *(S8 *)arg0 = tmp;
    *(int *)((char *)arg0 + 8) = 1;
done:
    return arg0;
}
