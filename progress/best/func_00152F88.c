typedef struct Node {
    struct Node *next;
    unsigned short key;
} Node;

typedef struct HashTable {
    int unk0;
    Node **unk4;
    Node **unk8;
    Node **unkC;
} HashTable;

extern unsigned char D_0044E478[];
extern unsigned int D_0040E618[];

extern void *func_00152F00(void *start, void *end, unsigned long long *key, int flags);
extern Node **func_00152F58(Node **array, int count, int *out);
extern void *func_002B1FC0(int size);
extern void *func_003D2910(int size);
extern void *func_00152D28(void *a, void *list);
extern void func_002B2028(void *ptr);

void func_00152F88(HashTable *a, unsigned int arg1) {
    int n;
    unsigned long long key_slot;
    void *temp_2;
    unsigned long long loaded;
    int var_2;
    int sp28;
    int var_18;
    Node **sp0;
    Node **sp4;
    Node **sp8;
    Node **new_array;
    Node **endptr;
    int i;
    Node **start;
    Node *element;

    n = ((int)a->unk8 - (int)a->unk4) >> 2;
    if ((unsigned int)n < arg1) {
        key_slot = arg1;
        temp_2 = func_00152F00((void *)D_0044E478, (void *)(D_0044E478 + 0xE0), &key_slot, 0);
        if (temp_2 != (void *)(D_0044E478 + 0xE0)) {
            loaded = *(unsigned long long *)temp_2;
        } else {
            loaded = *(unsigned long long *)(D_0044E478 + 0xD8);
        }
        var_2 = (int)loaded;
        if ((unsigned int)n < (unsigned int)var_2) {
            sp28 = 0;
            sp0 = 0;
            sp4 = 0;
            sp8 = 0;
            if (var_2 != 0) {
                var_18 = var_2 * 4;
                if (var_18 != 0) {
                    new_array = (Node **)func_002B1FC0(var_18);
                    if (new_array == 0) {
                        new_array = (Node **)func_003D2910(var_18);
                    }
                } else {
                    if (D_0040E618[-1] != 0) {
                        new_array = (Node **)(unsigned int)D_0040E618[-1];
                        D_0040E618[-1] = *(unsigned int *)new_array;
                    } else {
                        new_array = (Node **)func_00152D28(0, D_0040E618);
                    }
                }
            } else {
                var_18 = 0;
                new_array = 0;
            }
            sp0 = new_array;
            endptr = (Node **)((char *)new_array + var_18);
            sp8 = endptr;
            sp4 = func_00152F58(sp0, var_2, &sp28);

            if (n != 0) {
                i = 0;
                do {
                    start = a->unk4;
                    element = start[i];
                    if (element != 0) {
                        do {
                            unsigned short key;
                            int rem;
                            Node *next;
                            if (var_2 == 0) { /* break 7 equivalent not representable */ }
                            key = element->key;
                            next = element->next;
                            start[i] = next;
                            rem = (int)((unsigned int)key % (unsigned int)var_2);
                            element->next = sp0[rem];
                            sp0[rem] = element;
                            element = start[i];
                        } while (element != 0);
                    }
                    i++;
                } while ((unsigned int)i < (unsigned int)n);
            }

            {
                Node **old_start = a->unk4;
                Node **old_end = a->unk8;
                Node **old_unkC = a->unkC;
                int old_n;
                a->unk4 = sp0;
                a->unkC = sp8;
                a->unk8 = sp4;
                old_n = ((int)old_unkC - (int)old_start) >> 2;
                if (old_n != 0) {
                    int old_n_bytes = old_n * 4;
                    if (old_n_bytes != 0) {
                        func_002B2028(old_start);
                    } else {
                        *(unsigned int *)old_start = D_0040E618[-1];
                        D_0040E618[-1] = (unsigned int)old_start;
                    }
                }
            }
        }
    }
}
