extern void func_003ADCF0(void *a, void *b);
extern void func_003AD930(void *a, int b);
extern void func_003AD968(void *a, void *b);
extern int func_003ADD50(void *a, void *b);
extern int func_003ADD98(void *a, void *b);
extern void func_003ADC90(void *a, void *b);
extern void *func_003ADDE0(void *a);
extern int func_003AC680(void *a, void *b);
extern void func_003A4418(void *a, int b);
extern void func_003ADE18(void *a);
extern char *func_003A4718(void *a);
extern void func_003F9698(char *a, ...);
extern char D_0042FD60[]; extern char D_00487440[]; extern char D_00487450[];

void func_003A6C58(void *arg0, void *arg1) {
    char sp[0x40]; int var_20; void *p10b; int temp_20;
    void *r,*temp_19,*temp_2; short *vt;
    func_003ADCF0(sp, D_0042FD60);
    { void *v0 = sp + 0x10; func_003AD930(v0, 0); }
loop_1:
    var_20 = 0;
    { void *v0 = sp + 0x20; func_003AD968(v0, D_0042FD60); }
    { void *v0 = sp + 0x20;
      if (func_003ADD50(sp, v0) != 0) {
        p10b = sp + 0x10;
        v0 = sp + 0x30; func_003AD930(v0, 0);
        { void *v1 = sp + 0x30; if (func_003ADD98(p10b, v1) != 0) var_20 = 1; }
      }
    }
    if (var_20 == 0) goto L3A6DA0;
    if (var_20 != 0) {
        void *v0 = sp + 0x20; r = func_003ADDE0(sp);
        func_003ADC90(v0, *(void **)r);
        temp_20 = func_003AC680(v0, arg0); func_003A4418(v0, 2);
        if (temp_20 != 0) *(int *)(sp + 0x10) = *(int *)sp;
        func_003ADE18(sp); goto loop_1;
    }
    goto L3A6DA0;
L3A6DA0:
    { void *v0 = sp + 0x20; func_003AD930(v0, 0);
      if (func_003ADD50(sp + 0x10, v0) != 0) {
        r = func_003ADDE0(sp + 0x10); temp_19 = *(void **)r;
        temp_2 = *(void **)((char *)temp_19 + 8);
        vt = (short *)((char *)temp_2 + 0x10);
        (*(void (**)(void *, void *))((char *)vt + 4))((char *)temp_19 + *vt, arg1);
      } else if (func_003A4718(arg0) == 0) func_003F9698(D_00487440);
      else func_003F9698(D_00487450, func_003A4718(arg0));
    }
    func_003A4418(arg0, 2);
}
