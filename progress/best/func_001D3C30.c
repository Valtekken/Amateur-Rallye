extern void func_001D3B60(void *, s32);
extern void func_002B2028(void *);
extern void func_003F93CC(void *, void *, void *);
extern void D_002AD390(void *);
extern u32 D_0040E618[];

typedef struct {
    void **begin;
    void **end;
    void **capacity;
} Vec;

void func_001D3C30(Vec *vec, s32 flags) {
    void **begin = vec->begin;
    void **end = vec->end;
    
    if (begin != end) {
        void **cur = begin;
        do {
            if (*cur == 0) break;
            func_001D3B60(cur, 3);
            cur++;
        } while (cur != end);
    }
    
    func_003F93CC(vec->begin, vec->end, 0);
    
    vec->end = vec->begin;
    
    s32 size = (s32)((char *)vec->capacity - (char *)vec->begin) >> 2;
    
    if (size != 0) {
        s32 size4 = size << 2;
        if (size4 != 0) {
            func_002B2028(vec->begin);
        } else {
            *vec->begin = (void *)D_0040E618[-1];
            D_0040E618[-1] = (u32)vec->begin;
        }
    }
    
    if (flags & 1) {
        D_002AD390(vec);
    }
}
