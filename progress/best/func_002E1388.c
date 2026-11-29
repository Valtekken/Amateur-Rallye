typedef struct { char *begin, *end, *cap; } V;
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void *func_00152D28(unsigned);
extern void func_002B2028(void *);
extern void *func_001D9F10(void *, const void *, void *, int);
extern void func_001D9A28(char *, char *, int *);
extern char *func_001D9A60(char *, unsigned, int *, int);
extern u32 D_0040E618[];

static inline char *raw(unsigned n) { char *p = func_002B1FC0(n); if (!p) p = func_003D2910(n); return p; }
static inline char *alloc(unsigned n) { char *p; if (n) { unsigned bytes = n * 4; if (bytes) return raw(bytes); p = (char *)D_0040E618[-1]; if (!p) return func_00152D28(0); D_0040E618[-1] = *(u32 *)p; return p; } return 0; }

void func_002E1388(V *v, char *pos, unsigned count, int *value) {
    int tmp;
    unsigned size;
    if (count) {
        if ((unsigned)((v->cap - v->end) >> 2) >= count) {
            char *old = v->end;
            unsigned after = (old - pos) >> 2;
            tmp = *value;
            if (count < after) {
                unsigned bytes = count * 4;
                func_001D9F10(old, old - bytes, old, 0);
                v->end += count * 4;
                {
                    int bytes2 = ((old - count*4 - pos) >> 2) * 4;
                    func_001D9F10(old - bytes2, pos, old, 0);
                }
                func_001D9A28(pos, pos + count * 4, &tmp);
            } else {
                func_001D9A60(old, count - after, &tmp, 0);
                v->end += (count - after) * 4;
                func_001D9F10(v->end, pos, v->end, 0);
                v->end += after * 4;
                func_001D9A28(pos, old, &tmp);
            }
        } else {
            char *old = v->end;
            unsigned n;
            char *buf, *p, *end;
            int prefix, suffix, sz;
            size = (old - v->begin) >> 2;
            { n = size + *((&size < &count) ? &count : &size); }
            buf = alloc(n);
            prefix = pos - v->begin;
            func_001D9F10(buf, v->begin, buf, 0);
            p = (char*)func_001D9A60(buf + prefix, count, value, 0);
            suffix = v->end - pos;
            end = p + suffix;
            func_001D9F10(p, pos, p, 0);
            { char *first = v->begin; sz = (v->cap - first) >> 2; if (sz) { if (sz * 4) func_002B2028(first); else { u32 *fp = (u32 *)first; *fp = D_0040E618[-1]; D_0040E618[-1] = (u32)fp; } } }
            v->begin = buf;
            v->end = end;
            v->cap = buf + n * 4;
        }
    }
}
