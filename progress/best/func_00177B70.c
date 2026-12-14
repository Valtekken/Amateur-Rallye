extern void D_002AD390(void *);
extern void D_002AD530(void *);
extern void func_0016D508(void *, int);
extern void func_00171378(void *, int);
extern void func_00178E50(void *, int);
extern void func_002682D0(void *, int);
extern void func_002B2028(void *, void *);
extern char D_0040E618[];

void func_00177B70(void *arg0, int arg1) {
    void *a;
    void *vptr;
    void *p;
    void *base;
    char *elem;
    char *end;
    int flag;
    void *tmp;
    int *hdr;
    int count;
    char *p90;
    char *fl;
    void *obj;

    a = ((void **)arg0)[0x14 / 4];
    if (a != NULL) {
        vptr = ((void **)a)[0x14 / 4];
        ((void (*)(void *, int))((void **)vptr)[3])((char *)a + *(short *)((char *)vptr + 8), 3);
    }

    p = ((void **)arg0)[0xC / 4];
    if (p != NULL) {
        func_0016D508(p, 3);
    }

    obj = ((void **)arg0)[0x8 / 4];
    if (obj != NULL) {
        tmp = ((void **)obj)[0x244 / 4];
        hdr = (int *)((char *)tmp - 0x10);
        count = hdr[2] - 1;
        hdr[2] = count;
        if (count == 0) {
            if (hdr[1] + 0x10 != 0) {
                func_002B2028(hdr, tmp);
            } else {
                fl = D_0040E618;
                *(void **)((char *)tmp - 0x10) = *(void **)(fl - 4);
                *(void **)(fl - 4) = hdr;
            }
        }

        tmp = ((void **)obj)[0x194 / 4];
        hdr = (int *)((char *)tmp - 0x10);
        count = hdr[2] - 1;
        hdr[2] = count;
        if (count == 0) {
            if (hdr[1] + 0x10 != 0) {
                func_002B2028(hdr, tmp);
            } else {
                fl = D_0040E618;
                *(void **)((char *)tmp - 0x10) = *(void **)(fl - 4);
                *(void **)(fl - 4) = hdr;
            }
        }

        tmp = ((void **)obj)[0x134 / 4];
        hdr = (int *)((char *)tmp - 0x10);
        count = hdr[2] - 1;
        hdr[2] = count;
        if (count == 0) {
            if (hdr[1] + 0x10 != 0) {
                func_002B2028(hdr, tmp);
            } else {
                fl = D_0040E618;
                *(void **)((char *)tmp - 0x10) = *(void **)(fl - 4);
                *(void **)(fl - 4) = hdr;
            }
        }

        p90 = (char *)obj + 0x90;
        if (((void **)p90)[0x3C / 4] != NULL) {
            D_002AD530(((void **)p90)[0x3C / 4]);
        }
        if (((void **)p90)[0x44 / 4] != NULL) {
            D_002AD530(((void **)p90)[0x44 / 4]);
        }
        if (((void **)p90)[0x48 / 4] != NULL) {
            D_002AD530(((void **)p90)[0x48 / 4]);
        }
        func_00171378((char *)obj + 0xC0, 2);
        D_002AD390(obj);
    }

    base = ((void **)arg0)[0x10 / 4];
    flag = arg1 & 1;
    if (base != NULL) {
        end = (char *)base + ((int *)((char *)base - 0x10))[0] * 0x190;
        if (base != end) {
            elem = end - 0x190;
            goto first;
            do {
                elem -= 0x190;
first:
                vptr = ((void **)elem)[0x14 / 4];
                ((void (*)(void *, int))((void **)vptr)[3])((char *)elem + *(short *)((char *)vptr + 8), 0);
            } while (((void **)arg0)[0x10 / 4] != elem);
        }
        D_002AD530((char *)((void **)arg0)[0x10 / 4] - 0x10);
    }

    if (((void **)arg0)[0x18 / 4] != NULL) {
        func_00178E50(((void **)arg0)[0x18 / 4], 3);
    }
    p = ((void **)arg0)[0x2C / 4];
    if (p != NULL) {
        func_002682D0(p, 3);
    }
    if (flag != 0) {
        D_002AD390(arg0);
    }
}
