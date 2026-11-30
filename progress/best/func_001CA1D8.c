typedef struct { f32 f0, f1, f2, f3, f4, f5, f6, f7, f8; } Elem;
typedef struct { Elem *begin; Elem *end; Elem *cap; } Buffer;

extern Elem *func_001CA150(Elem *b, Elem *d, Elem *c, s32 n);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void *func_00152D28(s32, void *);
extern u32 D_0040E618[];

void func_001CA1D8(Buffer *b, Elem *dst, Elem *src) {
    Elem *begin = b->begin;
    Elem *end = b->end;
    Elem *cap = b->cap;
    Elem *new_begin;
    s32 count;
    s32 new_cap;
    s32 bytes;
    Elem *new_dst;
    Elem *p;
    Elem *q;
    f32 tf0, tf1, tf2, tf3, tf4, tf5, tf6, tf7;
    s32 tf8;
    
    if (end != cap) {
        if (end != begin) {
            tf0 = src->f0; tf1 = src->f1; tf2 = src->f2;
            tf3 = src->f3; tf4 = src->f4; tf5 = src->f5;
            tf6 = src->f6; tf7 = src->f7; tf8 = *(s32 *)&src->f8;
            
            p = end - 1;
            q = end;
            do {
                q->f0 = p->f0; q->f1 = p->f1; q->f2 = p->f2;
                q->f3 = p->f3; q->f4 = p->f4; q->f5 = p->f5;
                q->f6 = p->f6; q->f7 = p->f7; *(s32 *)&q->f8 = *(s32 *)&p->f8;
                q = p;
                p--;
            } while (p >= dst);
            
            dst->f0 = tf0; dst->f1 = tf1; dst->f2 = tf2;
            dst->f3 = tf3; dst->f4 = tf4; dst->f5 = tf5;
            dst->f6 = tf6; dst->f7 = tf7; *(s32 *)&dst->f8 = tf8;
        } else {
            dst->f0 = src->f0; dst->f1 = src->f1; dst->f2 = src->f2;
            dst->f3 = src->f3; dst->f4 = src->f4; dst->f5 = src->f5;
            dst->f6 = src->f6; dst->f7 = src->f7; *(s32 *)&dst->f8 = *(s32 *)&src->f8;
        }
        b->end = end + 1;
    } else {
        count = (s32)((u32)((char *)end - (char *)begin) * 0x38E38E39u) >> 2;
        new_cap = count * 2;
        if (new_cap == 0) new_cap = 1;
        bytes = new_cap * 0x24;
        
        new_begin = (Elem *)func_002B1FC0(bytes);
        if (new_begin == NULL) {
            new_begin = (Elem *)func_003D2910(bytes);
        }
        
        if (new_begin != NULL) {
            new_dst = new_begin + (dst - begin);
            
            if (count != 0) {
                func_001CA150(begin, new_begin, new_dst, count);
            }
            
            new_dst->f0 = src->f0; new_dst->f1 = src->f1; new_dst->f2 = src->f2;
            new_dst->f3 = src->f3; new_dst->f4 = src->f4; new_dst->f5 = src->f5;
            new_dst->f6 = src->f6; new_dst->f7 = src->f7; *(s32 *)&new_dst->f8 = *(s32 *)&src->f8;
            
            if (begin != NULL) {
                s32 *freelist = (s32 *)&D_0040E618;
                if (freelist[0] != 0) {
                    void *old = begin;
                    begin = (Elem *)freelist[0];
                    freelist[0] = *(s32 *)begin;
                    func_00152D28(bytes, old);
                } else {
                    func_002B2028(begin);
                }
            }
            
            b->begin = new_begin;
            b->end = new_begin + count + 1;
            b->cap = new_begin + new_cap;
        }
    }
}
