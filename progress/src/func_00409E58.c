extern int D_004411BC;
typedef struct { int arg; unsigned char name[252]; } Buf;
extern Buf D_004A13C0;
extern unsigned char D_004A1300[];
extern int D_004A1340;
extern int func_00405E90(void *, int, int, void *, int, void *, int, int, int);

int func_00409E58(unsigned char *a, int b) {
    unsigned char *p;
    signed char c;
    int len;
    p = a;
    if (D_004411BC < 0) return 0;
    len = 0;
    c = (D_004A13C0.name[0] = p[0]);
    if (c) { do { len++; if (len >= 0xFC) break; c = (D_004A13C0.name[len] = p[len]); } while (c); }
    if (len == 0xFC) { len = 0xFB; D_004A13C0.name[0xFB] = 0; }
    D_004A13C0.arg = b;
    D_004A13C0.name[0xFF - 4] = 0;
    if (func_00405E90(D_004A1300, 3, 0, D_004A13C0.name - 4, len + 5, &D_004A1340, 4, 0, 0) < 0) return -1;
    return D_004A1340;
}
