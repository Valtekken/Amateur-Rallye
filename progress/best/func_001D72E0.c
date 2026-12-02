extern void *D_004262C8;
extern char D_00476118[];
extern void func_003F9698(char *, s32, s32 *, void *);

void func_001D72E0(void) {
    char *fmt = D_00476118;
    void *head = D_004262C8;
    s32 count = 0;
    s32 *countp = &count;
    void *node = *(void **)head;
    if (node != head) {
        do {
            node = *(void **)node;
            *countp = *countp + 1;
        } while (node != head);
    }
    func_003F9698(fmt, *countp, countp, head);
}
