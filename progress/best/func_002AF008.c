typedef struct Node {
    unsigned char pad[8];
    int key;
} Node;

struct Heap {
    int f0;
    int f4;
    Node **arr;
    int count;
};

extern void func_002AEF08(void *, void *);
extern void func_002AFD28(void *, void *);
extern void func_002B2028(void *);
extern void func_003F7300(void);

int func_002AF008(struct Heap *arg0, int arg1) {
    int n;
    void *p;
    Node **arr;
    int count;
    int i;
    unsigned int small;

    n = arg0->f4;
    p = (void *)&arg0->arr;
    if (n != arg1) {
        func_003F7300();
    }
    func_002AFD28(arg0, p);
    if ((arg0->f4 + arg0->count) == n) {
    } else {
        func_003F7300();
    }

    arr = arg0->arr;
    count = *(int *)((char *)p + 4);
    if (count != 0) {
        small = ((unsigned int)count < 2U);
        i = count - 1;
        goto start_first;
        do {
            i = i - 1;
start_first:
            {
                int j = i;
                int idx = i * 2;
                while ((unsigned int)(idx + 1) < (unsigned int)count) {
                    int righti = idx + 2;
                    if ((unsigned int)righti < (unsigned int)count) {
                        Node *rn = *(Node **)((char *)arr + i * 8 + 8);
                        Node *ln = *(Node **)((char *)arr + i * 8 + 4);
                        if (rn->key - ln->key > 0) {
                            Node *cn = arr[i];
                            if (rn->key - cn->key > 0) {
                                arr[i] = rn;
                                *(Node **)((char *)arr + i * 8 + 8) = cn;
                                i = righti;
                                idx = i * 2;
                                continue;
                            }
                        }
                    }
                    {
                        Node *ln2 = *(Node **)((char *)arr + i * 8 + 4);
                        Node *cn2 = arr[i];
                        if (ln2->key - cn2->key > 0) {
                            arr[i] = ln2;
                            *(Node **)((char *)arr + i * 8 + 4) = cn2;
                            i = idx + 1;
                            idx = i * 2;
                            continue;
                        }
                    }
                    break;
                }
                if (j == 0) break;
            }
        } while (1);
    } else {
        small = 1;
    }

    if (small == 0) {
        Node **endp = arr + count - 1;
        do {
            Node *tmp;
            count--;
            tmp = arr[0];
            arr[0] = *endp;
            *endp = tmp;
            if ((unsigned int)count > 1U) {
                int j = 0;
                int idx = 0;
                while ((unsigned int)(idx + 1) < (unsigned int)count) {
                    int righti = idx + 2;
                    if ((unsigned int)righti < (unsigned int)count) {
                        Node *rn = *(Node **)((char *)arr + j * 8 + 8);
                        Node *ln = *(Node **)((char *)arr + j * 8 + 4);
                        if (rn->key - ln->key > 0) {
                            Node *cn = arr[j];
                            if (rn->key - cn->key > 0) {
                                arr[j] = rn;
                                *(Node **)((char *)arr + j * 8 + 8) = cn;
                                j = righti;
                                idx = j * 2;
                                continue;
                            }
                        }
                    }
                    {
                        Node *ln2 = *(Node **)((char *)arr + j * 8 + 4);
                        Node *cn2 = arr[j];
                        if (ln2->key - cn2->key > 0) {
                            arr[j] = ln2;
                            *(Node **)((char *)arr + j * 8 + 4) = cn2;
                            j = idx + 1;
                            idx = j * 2;
                            continue;
                        }
                    }
                    break;
                }
                small = ((unsigned int)count < 2U);
            } else {
                small = ((unsigned int)count < 2U);
                break;
            }
            if (small) break;
            endp--;
        } while (1);
    }

    func_002AEF08(arg0, p);
    func_002B2028(arg0->arr);
    return arg0->f0;
}
