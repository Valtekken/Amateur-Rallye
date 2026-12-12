extern void *func_003CD828(void *);
extern void func_003CD948(void **, int, int, int, int);
extern int func_003FA9B8(int, void *);
extern void func_003F931C(void *, const void *, unsigned int); /* not needed */
extern void func_002B2028(void *);
extern void *D_00437E18[];

void **func_003CF118(void **out, void **in, int arg2) {
    void *cur = *in;
    void *hdrp = (char *)cur - 16;
    void *work;
    int extra;
    void *after_hdr;
    void *final_ptr;
    void *h;
    int size;
    void **slot;

    if (*(int *)((char *)hdrp + 12) != 0) {
        cur = func_003CD828(hdrp);
    } else {
        *(int *)((char *)hdrp + 8) += 1;
    }

    work = cur;
    extra = func_003FA9B8(arg2, work);
    func_003CD948(&work, *(int *)((char *)work - 16), 0, arg2, extra);

    after_hdr = (char *)work - 16;
    if (*(int *)((char *)after_hdr + 12) != 0) {
        final_ptr = func_003CD828(after_hdr);
    } else {
        *(int *)((char *)after_hdr + 8) += 1;
        final_ptr = work;
    }
    *out = final_ptr;

    h = (char *)work - 16;
    *(int *)((char *)h + 8) -= 1;
    if (*(int *)((char *)h + 8) == 0) {
        size = *(int *)((char *)h + 4);
        if ((unsigned int)(size + 16) > 128U) {
            func_002B2028(h);
        } else {
            slot = &D_00437E18[(((unsigned int)(size + 23)) >> 3) - 1U];
            *(void **)h = *slot;
            *slot = h;
        }
    }

    return out;
}
