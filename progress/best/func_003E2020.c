extern void func_003E16D0(void*, char*, int);
extern void func_003E2270(void*, int, int, int);
extern void func_003E6AB8(void*);
extern char D_00489BD0[];

int func_003E2020(void *p, int n, int mode, int flags, int type) {
    int divisor = *(int*)((char*)p + 0x12C);
    int bit = flags & 1;
    
    // Store bit on stack like target
    int stack_bit;
    stack_bit = bit;
    
    int quo = n / divisor;
    int rem = n % divisor;
    
    int rem16 = rem * 16;
    int quo16 = quo * 16;
    
    if (divisor == 0) {
        // handle division by zero
    }
    
    if (bit) {
        int idx = *(int*)((char*)p + 0x810);
        while (1) {
            unsigned int val = *(volatile unsigned*)0x1000D400;
            val = val >> 8;
            val = val & 1;
            if (val == 0) break;
        }
        char *a = (char*)p + 0x6C8;
        *(int*)(a + idx * 320) = 0;
    } else {
        if ((unsigned)(type - 1) >= 3) {
            func_003E16D0(p, D_00489BD0, type);
            *(int*)((char*)p + 0x11C) = 1;
            return 0;
        }
        func_003E2270(p, rem16, quo16, flags);
        while (1) {
            unsigned int val = *(volatile unsigned*)0x1000D400;
            val = val >> 8;
            val = val & 1;
            if (val == 0) break;
        }
        func_003E6AB8(p);
        int idx = *(int*)((char*)p + 0x810);
        char *a = (char*)p + 0x6C8;
        *(int*)(a + idx * 320) = 1;
    }
    
    if (mode == 1 && (flags & 2)) {
        int idx = *(int*)((char*)p + 0x810);
        char *b = (char*)p + 0x6C4;
        *(int*)(b + idx * 320) = mode;
    } else {
        int idx = *(int*)((char*)p + 0x810);
        char *b = (char*)p + 0x6C4;
        *(int*)(b + idx * 320) = 0;
    }
    
    {
        int idx = *(int*)((char*)p + 0x810);
        char *c = (char*)p + 0x6C0;
        *(int*)(c + idx * 320) = bit;
    }
    
    if (*(int*)((char*)p + 0x174) == 3) {
        void *v = *(void**)((char*)p + 0x1C0);
        int val = *(int*)v + (rem * *(int*)((char*)v + 0x10) + quo) * 384;
        int idx = *(int*)((char*)p + 0x810);
        char *d = (char*)p + 0x6B8;
        *(int*)(d + idx * 320) = val;
    } else {
        void *v;
        if (*(int*)((char*)p + 0x174) != 2) {
            v = *(void**)((char*)p + 0x1D0);
        } else {
            v = *(void**)((char*)p + 0x1E0);
        }
        int val = *(int*)v + (rem * *(int*)((char*)v + 0x10) + quo) * 384;
        int idx = *(int*)((char*)p + 0x810);
        char *d = (char*)p + 0x6B8;
        *(int*)(d + idx * 320) = val;
    }
    
    return 1;
}
