typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
} D_0049E150_t;

extern D_0049E150_t D_0049E150;
extern unsigned char D_0049E180[];

void func_0040AF58(void);
void func_0040AFA0(void);
int func_0040B3F8(int a, int b, void *c, int d);
int func_0040B428(int a);

int func_004042B0(char *arg0, int arg1)
{
    int copied;
    int count;
    char *p;
    unsigned char *out;
    unsigned char *buf;
    D_0049E150_t *state;
    int length;

    copied = 0;
    count = 0;
    p = arg0;
    state = &D_0049E150;

    if (state->unkC != 0) {
        return -1;
    }

    func_0040AF58();
    buf = (unsigned char *)((unsigned int)D_0049E180 | 0x20000000);
    state->unkC = 1;
    state->unk10 = (int)buf;

    out = buf + 0xC;
    while (arg1-- != 0) {
        if (*p == 0xA) {
            *out++ = 0xD;
            count++;
            if (count >= 0x100) {
                break;
            }
        }
        *out++ = *p;
        count++;
        p++;
        copied++;
        if (count >= 0x100) {
            break;
        }
    }

    length = count + 0xC;
    state->unk4 = length;
    *(unsigned short *)buf = (unsigned short)length;
    if (func_0040B3F8(state->unk0, (signed char)buf[7], buf, 0xA) < 0) {
        state->unkC = 0;
        func_0040AFA0();
        return -1;
    }

    while (state->unkC != 0) {
        func_0040B428(state->unk0);
    }

    func_0040AFA0();
    return copied;
}
