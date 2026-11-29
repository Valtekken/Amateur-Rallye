typedef struct { void **begin; void **end; void **cap; } Vec;

extern void D_002AD390(void *);
extern void func_001D2488(void *, void *);
extern int func_001CE2F8(void *);
extern int func_001D24B8(void *, int, int, char *);
extern void func_001D2CD8(void *, void *);
extern void func_001D2F20(void *, char *, Vec *);
extern void func_001D2FE0(void *);
extern void func_001D3048(void *);
extern void func_001F8838(Vec *, void *);
extern void func_00213398(void *);
extern void func_00213538(void *, void *, void *);
extern void func_0021D110(void *);
extern void func_0021D190(void *, void *);
extern void func_002B2028(void *);
extern char D_0040E618[];
extern char D_00477F80[];
extern char D_00477F88[];

void func_001F8478(void *arg0, void *arg1)
{
    char sp[0x10];
    Vec v10;
    char sp1c[0x14];
    char sp30[0x10];
    Vec v40;
    char *p, *end;
    int size;
    int i;

    func_001D2488(sp, (char *)arg0 + 0x14);
    func_001D2FE0(sp);
    func_001D3048(sp);

    p = *(char **)arg1;
    end = *(char **)((char *)arg1 + 4);
    size = end - p;
    if ((unsigned int)p < (unsigned int)end) {
        char *cur = p;
        while ((unsigned int)cur < (unsigned int)end) {
            func_00213398(cur + 8);
            func_002B2028(*(void **)(cur + 8));
            func_00213398(cur + 4);
            func_002B2028(*(void **)(cur + 4));
            D_002AD390(*(void **)cur);
            cur += 0xC;
        }
    }
    *(char **)((char *)arg1 + 4) = *(char **)((char *)arg1 + 4) - size;

    if (func_001D24B8(sp, 0, func_001CE2F8(sp), D_00477F80) == -1) {
        D_002AD390(*(void **)sp);
        return;
    }

    v10.begin = 0; v10.end = 0; v10.cap = 0;
    func_001D2F20(sp, D_00477F80, &v10);

    if (((int)v10.end - (int)v10.begin) >> 2 == 0) {
        void **it = v10.begin, **ite = v10.end;
        if (it < ite) { do { D_002AD390(*it); it++; } while (it < ite); }
        {
            int d = (char *)v10.cap - (char *)v10.begin;
            if ((d >> 2) != 0) {
                if ((d >> 2) * 4 != 0) func_002B2028(v10.begin);
                else { *(void **)v10.begin = *(void **)(D_0040E618 - 4); *(void **)(D_0040E618 - 4) = v10.begin; }
            }
        }
        D_002AD390(*(void **)sp);
        return;
    }

    i = 0;
    while ((unsigned int)i < (unsigned int)(((int)v10.end - (int)v10.begin) >> 2)) {
        char *elem = (char *)v10.begin + i * 4;
        func_001D2FE0(elem);
        func_001D3048(elem);
        func_0021D110(sp30);
        v40.begin = 0; v40.end = 0; v40.cap = 0;
        func_001D2F20((char *)v10.begin + i * 4, D_00477F88, &v40);
        func_001D2FE0(v40.begin);
        func_001D3048(v40.begin);
        func_001D2CD8(sp30, *(void **)v40.begin);
        func_001F8838(&v40, sp30);

        if (*(char **)((char *)arg1 + 4) == *(char **)((char *)arg1 + 8)) {
            func_00213538(arg1, *(void **)((char *)arg1 + 4), sp30);
        } else {
            if (*(char **)((char *)arg1 + 4)) func_0021D190(*(void **)((char *)arg1 + 4), sp30);
            *(char **)((char *)arg1 + 4) += 0xC;
        }

        {
            void **it = v40.begin, **ite = v40.end;
            if (it < ite) { do { D_002AD390(*it); it++; } while (it < ite); }
            {
                int d = (char *)v40.cap - (char *)v40.begin;
                if ((d >> 2) != 0) {
                    if ((d >> 2) * 4 == 0) { *(void **)v40.begin = *(void **)(D_0040E618 - 4); *(void **)(D_0040E618 - 4) = v40.begin; }
                    else func_002B2028(v40.begin);
                }
            }
        }
        func_00213398(sp30 + 8); func_002B2028(*(void **)(sp30 + 8));
        func_00213398(sp30 + 4); func_002B2028(*(void **)(sp30 + 4));
        D_002AD390(*(void **)sp30);
        i++;
    }

    {
        void **it = v10.begin, **ite = v10.end;
        if (it < ite) { do { D_002AD390(*it); it++; } while (it < ite); }
        {
            int d = (char *)v10.cap - (char *)v10.begin;
            if ((d >> 2) != 0) {
                if ((d >> 2) * 4 != 0) func_002B2028(v10.begin);
                else { *(void **)v10.begin = *(void **)(D_0040E618 - 4); *(void **)(D_0040E618 - 4) = v10.begin; }
            }
        }
    }
    D_002AD390(*(void **)sp);
}
