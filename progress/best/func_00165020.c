extern s32 func_00194C40(void);
extern s32 func_00193BE0(s32);
extern void **func_00201350(void);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const void *);
extern s32 func_001E3650(s32, s32);
extern s32 func_001E38C8(s32, void *);
extern s32 func_001E38F0(s32, void *);
extern s32 func_001E3598(s32, void *);
extern void func_003FA310(void *, const void *, s32);
extern void *func_002AD408(s32);
extern s32 func_00166E48(void *);
extern s32 func_001D5F70(void);
extern s32 func_001D5EB0(s32, s32, s32);
extern s32 func_00165540(void *, s32);
extern void func_001670D8(s32, s32, s32, void *, s32, s32);
extern void func_001C5CE0(void *, void *, void *);
extern void func_00155DB0(void *, void *, void *);
extern void func_0021E4F0(s32);
extern void func_00165B58(void *, void *);
extern void func_00165E08(void *, void *);
extern void *func_001D31F8(s32);
extern void func_002B2028(void *, void *);

extern char D_0044ECE8[], D_0044F5E0[], D_0044F5F8[], D_0044F610[], D_0044F040[], D_0044EA80[];
extern void *D_00426294;
extern s32 D_0040E618[];

typedef struct { s32 begin, end, cap; } VecI;

void func_00165020(void *arg0, s32 arg1) {
    char name[16];
    char scratch1[16];
    char scratch2[16];
    char scratch3[16];
    char scratch4[16];
    s32 stack60[4];
    s32 sp68;
    s32 numcars;
    s32 i;
    s32 difficulty;
    s32 playerType;
    s32 flag30;
    s32 tmp, tmp2;
    void *cars;
    s32 *begin, *end, *next;
    s32 *vtable;
    void *obj, *vt;
    s16 half;
    s32 (*func)(void *);
    s32 *sp0, *sp4;
    s32 *vec_begin, *vec_end;
    s32 count;
    s32 *free_list;
    s32 *prev;
    
    flag30 = 0;
    sp68 = -1;
    
    if (func_00193BE0(func_00194C40()) != 0) {
        *(f32 *)func_00201350()[0] = 90.0f;
    }
    
    tmp = func_001E4280();
    func_001D4040(name, D_0044ECE8);
    numcars = func_001E3650(tmp, (s32)name);
    
    i = 0;
    sp68 = -1;
    while (i < numcars) {
        func_003FA310(scratch1, D_0044F5E0, i);
        tmp = func_001E4280();
        func_001D4040(name, scratch1);
        if (func_001E3650(tmp, (s32)name) == 1) {
            sp68 = i;
            break;
        }
        i++;
    }
    
    difficulty = 3;
    tmp = func_001E4280();
    func_001D4040(name, D_0044F5F8);
    if (func_001E38C8(tmp, (s32)name) != 0) {
        tmp2 = func_001E4280();
        func_001D4040(scratch1, D_0044F5F8);
        difficulty = func_001E3650(tmp2, (s32)scratch1);
    }
    
    stack60[0] = difficulty;
    
    if (numcars <= 0) goto skip_first_loop;
    
    i = 0;
    while (i < numcars) {
        func_003FA310(scratch1, D_0044F5E0, i);
        tmp = func_001E4280();
        func_001D4040(scratch1, scratch1);
        func_001D4040(name, scratch1);
        func_001E3650(tmp, (s32)name);
        i++;
    }
    
skip_first_loop:
    tmp = func_001E4280();
    func_001D4040(scratch1, D_0044F5F8);
    tmp = func_001E38C8(tmp, scratch1);
    
    if (tmp != 0) {
        tmp2 = func_001E4280();
        func_001D4040(scratch1, D_0044F5F8);
        tmp = func_001E3650(tmp2, (s32)scratch1);
    }
    
    playerType = tmp;
    
    if (playerType == 0) goto label_184;
    
    tmp = func_001E4280();
    func_001D4040(scratch2, D_0044F5F8);
    tmp = func_001E3650(tmp, (s32)scratch2);
    playerType = tmp;
    
label_184:
    if (numcars <= 0) goto label_378;
    
    i = 0;
    
label_198:
    func_003FA310(scratch1, D_0044F5E0, i);
    tmp = func_001E4280();
    func_001D4040(scratch2, scratch1);
    tmp = func_001E3650(tmp, (s32)scratch2);
    
    if (tmp != 2) goto label_318;
    
    tmp = (s32)func_002AD408(0xE0);
    func_00166E48((void *)tmp);
    stack60[3] = tmp;
    
    func_003FA310(scratch1, D_0044F610, i);
    func_001D4040(scratch3, scratch1);
    tmp = func_001E4280();
    tmp = func_001E38F0(tmp, scratch3);
    
    if (tmp != 0) goto label_258;
    
    tmp = func_001E4280();
    func_001D4040(scratch4, D_0044EA80);
    tmp = func_001E3598(tmp, scratch4);
    
    if (tmp == 0) goto label_278;
    
label_258:
    tmp = func_001D5F70();
    tmp = func_001D5EB0(tmp, 0, 9);
    goto label_290;
    
label_278:
    tmp = func_001E4280();
    func_001D4040(scratch2, scratch1);
    tmp = func_001E3650(tmp, (s32)scratch2);
    
label_290:
    {
        s32 v0 = -1;
        s32 v1 = *(s32 *)((u8 *)arg0 + 0xC);
        if (v0 < tmp) tmp = 0;
        if (tmp < 10) tmp = 9;
        func_00165540(arg0, tmp);
        
        func_001670D8(stack60[3], playerType, i, scratch1, (s32)scratch1, tmp);
    }
    
    cars = (void *)((u8 *)arg0 + 0x88);
    begin = *(s32 **)cars;
    end = *(s32 **)((u8 *)cars + 4);
    if (begin != end) {
        if (begin != 0) {
            *(s32 *)stack60[3] = *begin;
        }
        next = *(s32 **)((u8 *)cars + 4);
        next++;
        *(s32 **)((u8 *)cars + 4) = next;
    } else {
        func_001C5CE0(cars, &stack60[3], 0);
    }
    
    goto label_368;
    
label_318:
    func_003FA310(scratch1, D_0044F040, i);
    func_001D4040(scratch3, scratch1);
    {
        s32 a1_val = *(s32 *)((u8 *)arg0 + 4);
        s32 a2_val = *(s32 *)((u8 *)arg0 + 8);
        if (a1_val != a2_val) {
            if (a1_val != 0) {
                *(s32 *)stack60[3] = a1_val;
            }
            next = *(s32 **)((u8 *)arg0 + 4);
            next++;
            *(s32 **)((u8 *)arg0 + 4) = next;
        } else {
            func_00155DB0(arg0, &stack60[3], 0);
        }
    }
    
label_368:
    i++;
    if (i < numcars) goto label_198;
    
label_378:
    if (flag30 == 0) {
        func_0021E4F0(stack60[3]);
    } else {
        func_00165B58((void *)((u8 *)arg0 + 0x10), &stack60[3]);
        func_00165E08((void *)((u8 *)arg0 + 0x10), (void *)((u8 *)arg0 + 0xC));
        
        vtable = D_00426294;
        if (vtable == 0) {
            tmp = (s32)func_002AD408(4);
            tmp = (s32)func_001D31F8(tmp);
            D_00426294 = (void *)tmp;
            vtable = D_00426294;
        }
        
        obj = *(void **)vtable;
        vt = *(void **)obj;
        half = *(s16 *)((u8 *)vt + 0x18);
        func = *(s32 (*)(void *))((u8 *)vt + 0x1C);
        func((void *)((u8 *)obj + half));
    }
    
    sp0 = (s32 *)*(s32 *)&stack60;
    sp4 = (s32 *)((u8 *)sp0 + 4);
    if (sp0 < sp4) {
        do {
            sp0++;
        } while (sp0 < sp4);
    }
    
    vec_begin = *(s32 **)((u8 *)arg0 + 0x88);
    vec_end = *(s32 **)((u8 *)arg0 + 0x90);
    count = (vec_end - vec_begin) >> 2;
    if (count != 0) {
        if ((count << 2) != 0) {
            func_002B2028(vec_begin, 0);
        } else {
            free_list = D_0040E618;
            prev = free_list[-1];
            *vec_begin = (s32)prev;
            free_list[-1] = (s32)vec_begin;
        }
    }
}
