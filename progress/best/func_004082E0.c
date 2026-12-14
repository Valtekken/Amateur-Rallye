extern int D_004411A8;
typedef struct {
    int id;
    int *result;
    int size;
    unsigned char name[0x400];
    unsigned char name2[0x400];
    unsigned char data[0x400];
    int count;
} Msg;
extern Msg D_0049FF80;
extern char D_004A0BC0[];
extern char D_004A1240[];
extern void func_00406B18(int);
extern void func_00406B48(void);
extern void func_00406C18(void);
extern int CreateSema_2(void *);
extern int DeleteSema_2(int);
extern int WaitSema_2(int);
extern int func_004055A0(void *, int);
extern int func_00405E90(void *, int, int, void *, int, void *, int, int, int);

int func_004082E0(unsigned char *a, unsigned char *b, unsigned char *src, int d) {
    int sem[8];
    int result;
    int i;
    int id;
    int val;
    Msg *p = &D_0049FF80;
    signed char c;
    unsigned char *dst;

    func_00406B18(14);
    if (D_004411A8 == 0) {
        func_00406C18();
    }

    i = 0;
    c = (p->name[0] = a[0]);
    if (c != 0) {
        do {
            i++;
            if (i >= 0x400) break;
            c = (p->name[i] = a[i]);
        } while (c != 0);
    }
    if (i == 0x400) {
        p->name[0x3FF] = 0;
    }

    if (b == 0) {
        p->name2[0] = 0;
    } else {
        i = 0;
        c = (p->name2[0] = b[0]);
        if (c != 0) {
            do {
                i++;
                if (i >= 0x400) break;
                c = (p->name2[i] = b[i]);
            } while (c != 0);
        }
        if (i == 0x400) {
            p->name2[0x3FF] = 0;
        }
    }

    if (d >= 0x401) {
        func_00406B48();
        return -7;
    }

    if (d > 0) {
        i = 0;
        dst = p->data;
        do {
            dst[i] = src[i];
            i++;
        } while (i < d);
    }
    p->count = d;

    sem[1] = 1;
    sem[2] = 0;
    sem[5] = 0;
    id = CreateSema_2(sem);

    p->result = &result;
    p->size = 4;
    p->id = id;

    func_004055A0(p, 0xC10);

    if (func_00405E90(D_004A1240, 14, 0, p, 0xC10, D_004A0BC0, 4, 0, 0) < 0) {
        DeleteSema_2(id);
        func_00406B48();
        return -11;
    }

    val = *(volatile int *)((unsigned int)D_004A0BC0 | 0x20000000);
    func_00406B48();
    if (val == 0) {
        DeleteSema_2(id);
        return -11;
    }

    WaitSema_2(id);
    DeleteSema_2(id);
    return result;
}
