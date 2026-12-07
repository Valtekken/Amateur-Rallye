typedef struct { char b[0x24]; } B36;
typedef struct { char b[0x20]; } B32;

extern void func_00203358(void *arg0, void *arg1);

void func_0027CBE0(void *arg0, void *arg1) {
    B36 sp;
    void *base = (char *)arg0 + 0x28;
    float f0 = *(float *)((char *)arg1 + 0);
    float f1 = *(float *)((char *)arg1 + 8);
    float f2 = *(float *)((char *)arg1 + 4);

    *(float *)((char *)arg0 + 0x28) = f0;
    *(float *)((char *)base + 0x10) = f2;
    *(float *)((char *)base + 0x20) = f1;
    *(int *)((char *)base + 0x04) = 0;
    *(int *)((char *)base + 0x08) = 0;
    *(int *)((char *)base + 0x0C) = 0;
    *(int *)((char *)base + 0x14) = 0;
    *(int *)((char *)base + 0x18) = 0;
    *(int *)((char *)base + 0x1C) = 0;
    func_00203358(&sp, base);
    *(B32 *)((char *)arg0 + 0x4C) = *(B32 *)&sp;
    *(int *)((char *)arg0 + 0x6C) = *(int *)((char *)&sp + 0x20);
}
