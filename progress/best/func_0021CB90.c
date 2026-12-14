extern void func_003F9698(char *, char *);
extern void func_002B2028(void *);
extern void D_002AD530(void *);
extern unsigned int D_0040E618[];
extern char D_00478C78[], D_00478CD0[];

typedef struct C {
    int *vt;
    unsigned int f4, f8, fC, f10, f14, f18, f1C, f20, f24;
} C;

#define PUSH(p) do { unsigned int prev = D_0040E618[-1]; *(unsigned int *)(p) = prev; D_0040E618[-1] = (unsigned int)(p); } while (0)

void func_0021CB90(C *c) {
    int **vt; int n;
    func_003F9698(D_00478C78, D_00478CD0);
    vt = (int **)c->vt;
    ((void (*)(C *))vt[3])((C *)((char *)c + (int)vt[2]));
    ((void (*)(C *))vt[5])((C *)((char *)c + (int)vt[4]));
    { void **head = (void **)&c->f1C; void *p, *q, *base;
      if (c->f1C != (unsigned int)head[1]) {
        do {
          p = head[1]; head[1] = (void *)((char *)p - 4);
          if (p) { n = *(int *)((char *)p - 0x10);
            q = (void *)((char *)p + n * 0xC);
            if (p != q) { base = (void *)((char *)q - 0xC); do { base = (void *)((char *)base - 0xC); } while (p != base); }
            D_002AD530((char *)p - 0x10);
          }
        } while (c->f1C != (unsigned int)head[1]);
      }
    }
    {
      unsigned int start = c->f1C, stop = c->f24, a = c->f4, b = c->f8, d = c->fC, e = c->f10;
      unsigned int f = c->f14, h = c->f20;
      c->f24 = 0; c->f4 = 0; c->f8 = 0; c->fC = 0; c->f10 = 0; c->f14 = 0; c->f18 = 0; c->f1C = 0; c->f20 = 0;
      n = ((int)stop - (int)start) >> 2;
      if (n) { if (n * 4) func_002B2028((void *)start); else PUSH(start); }
      n = ((int)f - (int)e) >> 2;
      if (n) { if (n * 4) func_002B2028((void *)e); else PUSH(e); }
      n = ((int)d - (int)a) >> 2;
      if (n) { if (n * 4) func_002B2028((void *)a); else PUSH(a); }
    }
}
