void *D_002AD5A8(int);
void D_002AD530(void *);
void func_003E7B20(int,int);
int FlushCache_2(int);
void func_003C7B98(void*,int,int,int,int,int,int,int);
void func_003C7EC0(void*,void*);
void func_002FA250(void);
unsigned int func_00377788(void*);
unsigned int func_003777A0(void*);

void func_002FA0F0(char *arg) {
    char buf[96];
    unsigned int i;
    unsigned int j;
    unsigned int off;
    unsigned int end;
    int flag;
    void *raw;
    unsigned int *p;
    int mode;
    int width;

    width = 0x40;
    func_002FA250();
    off = func_00377788(*(void **)(arg + 0x3C));
    end = func_003777A0(*(void **)(arg + 0x3C));
    raw = D_002AD5A8(0x4100);
    flag = off < end;
    p = (unsigned int *)(((u32)raw + 0xFF) & 0xFFFFFF00);

    for (i = 0; i < width; i++) {
        for (j = 0; j < width; j++) {
            p[i * width + j] = 0;
        }
    }

    func_003E7B20(0, 0);
    if (flag) {
        flag = width;
        mode = 0x10000;
        do {
            func_003C7B98(buf, (short)off, (short)(mode >> 16), 0, 0, 0, flag, flag);
            off += (flag * flag) >> 6;
            FlushCache_2(0);
            func_003C7EC0(buf, p);
        } while (off < end);
    }
    func_003E7B20(0, 0);
    if (raw) {
        D_002AD530(raw);
    }
}
