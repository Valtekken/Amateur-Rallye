void func_002F4400(void *, int);
void D_002AD530(void *);

extern unsigned char D_0042A950[];
extern int D_0042D2D0[5];
extern void *D_0042D2D4;
extern int D_0042D2E8[5];
extern void *D_0042D2EC;
extern long long D_0042D300[6];
extern int D_0049B1D0[5];
extern void *D_0049B1D4;

void func_002F7430(int arg0, int arg1) {
    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            func_002F4400(&D_0042A950, 3);
            D_0042D2D0[0] = 0;
            D_0042D300[5] = 0xA;
            D_0042D2D0[4] = 0;
            D_0042D2E8[0] = 0;
            D_0042D2E8[4] = 0;
            D_0042D300[2] = (D_0042D300[2] & ~0x7FFFLL) | 1 | 0x8000;
            D_0042D300[2] = D_0042D300[2] & 0xBFFFFFFFFFFFFFFFLL;
            D_0042D300[2] = D_0042D300[2] & 0xF3FFFFFFFFFFFFFFLL;
            D_0042D300[2] = D_0042D300[2] & 0x0FFFFFFFFFFFFFFFLL;
            D_0042D300[2] = D_0042D300[2] | (0x8000LL << 0x2D);
            D_0042D300[3] = (D_0042D300[3] & ~0xFLL) | 0xE;
            D_0049B1D0[0] = 0;
            D_0049B1D0[4] = 0;
            D_0042D2D0[1] = 0;
            D_0042D2D0[2] = 0;
            D_0042D2D0[3] = 0;
            D_0042D2E8[1] = 0;
            D_0042D2E8[2] = 0;
            D_0042D2E8[3] = 0;
            D_0049B1D0[1] = 0;
            D_0049B1D0[2] = 0;
            D_0049B1D0[3] = 0;
        } else {
            if (D_0049B1D4 != 0) {
                D_002AD530(D_0049B1D4);
            }
            if (D_0042D2EC != 0) {
                D_002AD530(D_0042D2EC);
            }
            if (D_0042D2D4 != 0) {
                D_002AD530(D_0042D2D4);
            }
        }
    }
}
