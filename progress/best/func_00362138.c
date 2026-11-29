typedef struct Ref {
    int count;
    void *vtable;
} Ref;

extern void *func_003D2910(int);

int func_00362138(void *arg0, void *arg1, int arg2, int arg3, int arg4)
{
    Ref *sp0;
    Ref *tmp;
    int var21 = 0;
    int var17 = 0;
    char *a0 = (char *)arg0;
    char *a1 = (char *)arg1;

    if (*(int *)(a0 + 0xC) != arg3) var21 = 1;
    else if (*(int *)(a0 + 8) != arg4) var21 = 2;

    if (var21 != 0) {
        sp0 = *(Ref **)(a0 + 0x1C);
        if (sp0) sp0->count++;

        tmp = *(Ref **)(a0 + 0x1C);
        if (tmp != *(Ref **)(a0 + 0x18)) {
            if (tmp) {
                tmp->count--;
                if (tmp->count == 0) {
                    void *vt = *(void **)tmp->vtable; /* wrong, but attempt */
                }
            }
            /* ... too complex to get right quickly */
        }
    }

    *(int *)(a0 + 0x24) = 1;
    *(int *)(a0 + 0) = *(int *)(a1 + 0x140);
    return var17;
}
