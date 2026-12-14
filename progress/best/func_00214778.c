typedef struct { f32 key; u32 d[3]; } Elem16;

extern void func_00214580(Elem16 *arg0, Elem16 *arg1, Elem16 *arg2);
extern Elem16 *func_00214680(Elem16 *lo, Elem16 *hi, Elem16 *piv);

void func_00214778(Elem16 *arg0, Elem16 *arg1, s32 arg2, s32 arg3) {
    Elem16 *s1 = arg0;
    Elem16 *s0 = arg1;
    Elem16 *s2 = (Elem16 *)arg3;
    Elem16 *s3 = s0 - s1;
    s32 v0;
    f32 f0, f1, f2;
    Elem16 *a0, *a1;
    Elem16 tmp;
    
    s3 = (Elem16 *)((s32)s3 >> 4);
    
    if ((s32)s3 < 0x11) goto end;
    
loop:
    if (s2 == 0) {
        func_00214580(s1, s0, s0);
        goto end;
    }
    
    s2 = (Elem16 *)((s32)s2 - 1);
    f2 = s1->key;
    v0 = (s32)s3 >> 31;
    s3 = (Elem16 *)((s32)s3 + v0);
    s3 = (Elem16 *)((s32)s3 >> 1);
    a0 = (Elem16 *)((s32)s3 << 4);
    a0 = (Elem16 *)((s32)a0 + (s32)s1);
    f1 = a0->key;
    
    if (f2 < f1) {
        v0 = 1;
    } else {
        v0 = 0;
    }
    
    if (v0 == 0) {
        f0 = s0[-1].key;
        if (f1 < f0) {
            v0 = 1;
        } else {
            v0 = 0;
        }
    }
    
    if (v0 != 0) {
        a1 = a0;
        if (f2 < f0) {
            a1 = (Elem16 *)1;
        } else {
            a1 = (Elem16 *)0;
        }
        
        if ((s32)a1 != 0) {
            a0 = s1;
        }
        
        s0 = a0;
    } else {
        if (f2 < f0) {
            v0 = 1;
        } else {
            v0 = 0;
        }
        
        if (v0 != 0) {
            a0 = s1;
        } else {
            if (f1 < f0) {
                a0 = a0;
            } else {
                a0 = s1;
            }
        }
        
        s0 = a0;
    }
    
    // Copy 16 bytes from s0 to stack using struct copy
    tmp = *s0;
    
    func_00214680(s1, s0, &tmp);
    s1 = s0;
    
    s3 = s0 - s1;
    s3 = (Elem16 *)((s32)s3 >> 4);
    if ((s32)s3 >= 0x11) goto loop;
    
end:
    return;
}
