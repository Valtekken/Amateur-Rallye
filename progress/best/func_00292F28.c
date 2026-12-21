extern void func_00292928(void *);
extern void D_002AD390(void *);
extern int func_003F93CC(void *, void *, int);

typedef struct S_92F28 {
    void **unk0;
    void **unk4;
} S_92F28;

void func_00292F28(S_92F28 *arg0) {
    void **cur = arg0->unk0;
    void **end = arg0->unk4;
    void **begin;
    void **old_end;

    if (cur != end) {
        do {
            void *elem = *cur;
            if (elem != 0) {
                unsigned char *p = (unsigned char *)elem + 0x20;
                if ((unsigned char *)elem != p) {
                    do {
                        p -= 8;
                        func_00292928(p);
                    } while ((unsigned char *)elem != p);
                }
                D_002AD390(elem);
            }
            cur++;
        } while (cur != arg0->unk4);
    }

    begin = arg0->unk0;
    old_end = arg0->unk4;
    func_003F93CC(begin, old_end, 0);
    arg0->unk4 = (void **)((unsigned char *)arg0->unk4 - ((unsigned char *)old_end - (unsigned char *)begin));
}
