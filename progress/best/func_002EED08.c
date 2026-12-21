#include "context.h"

typedef struct {
    void *begin;   // +0x0
    s32 first;     // +0x4
    void *end;     // +0x8
    char pad[0x2C]; // +0xC-0x38
    void *cap;     // +0x3C
} Vec;

extern u32 D_0040E618[];
extern void *func_00152D28(u32);
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void func_002B2028(void *);
extern s32 func_002EE830(s32, s32);
extern s32 func_002EE928(s32, s32, s32, s32);
extern void func_002EE988(s32, s32);
extern void func_002EEC48(s32, s32, s32);
extern s32 func_002EECA8(s32, s32, s32, s32);

void func_002EED08(Vec *v, s32 pos, u32 n, s32 val) {
    s32 sp10, sp14;
    s32 pre, newcap, cur, last, cnt, sh, i, e, ex;
    s32 old_cap;
    s32 tmp1, tmp2, tmp3, tmp4;
    
    if (n == 0) return;
    
    sp14 = n;
    pre = (s32)((u32)((char *)v->end - (char *)v->first) >> 2);
    cnt = pre;
    // Use mult with magic in $s4
    
    if ((u32)cnt >= n) {
        // Fast path: enough capacity
        cnt = (s32)((u32)((char *)v->end - (char *)pos) >> 2);
        func_002EE830((s32)&sp10, val);
        
        if ((u32)cnt > n) {
            // Shift tail elements backward
            sh = n * 12;
            func_002EE928((s32)v->end - sh, (s32)v->end, (s32)v->end, 0);
            i = (s32)v->end - sh;
            e = ((s32)v->end - sh - pos) / 12;
            while (e > 0) {
                func_002EE988((s32)v->end - 12, (s32)v->end - 24);
                v->end = (char *)v->end - 12;
                e--;
            }
            func_002EEC48(pos, pos + sh, (s32)&sp10);
        } else {
            // Extend with new elements
            ex = n - cnt;
            func_002EECA8((s32)v->end, ex, (s32)&sp10, 0);
            last = (s32)v->end + ex * 12;
            func_002EE928(pos, (s32)v->end, last, 0);
            v->end = (char *)v->end + ex * 12;
            func_002EEC48(pos, (s32)v->end, (s32)&sp10);
        }
    } else {
        // Slow path: need to reallocate
        pre = (s32)((u32)((char *)v->end - (char *)v->begin) >> 2);
        sp10 = pre;
        newcap = pre + ((u32)pre < n ? sp14 : pre);
        
        func_002EE830((s32)v->begin, (s32)&sp10);
        cur = (s32)v->first;
        cur = func_002EE928(cur, pos, (s32)&sp10, 0);
        cur = func_002EECA8(cur, n, val, 0);
        last = func_002EE928(cur, (s32)v->end, cur, 0);
        
        // Destroy old elements
        tmp1 = (s32)v->begin;
        while ((u32)tmp1 < (u32)v->end) {
            tmp2 = *(s32 *)tmp1;
            tmp3 = tmp1 + 4;
            tmp4 = tmp2;
            while ((u32)tmp4 < (u32)tmp3) {
                tmp4 += 12;
            }
            tmp1 += 12;
        }
        
        // Dispose old buffer
        old_cap = (s32)((u32)((char *)v->cap - (char *)v->begin) >> 2);
        if (old_cap) {
            func_002B2028(v->begin);
        } else {
            u32 *free_list = &D_0040E618[-1];
            if (!*free_list) {
                func_00152D28(0);
            } else {
                *free_list = *(u32 *)v->begin;
            }
        }
        
        v->end = (char *)last;
        v->begin = (void *)sp10;
        v->cap = (char *)sp10 + newcap * 12;
    }
}
