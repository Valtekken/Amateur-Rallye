typedef struct { int x, y, z; } IVec3;
typedef struct { IVec3 *cur; IVec3 *end; IVec3 *cap; } Cell;
typedef struct { Cell *b; Cell *e; Cell *c; char pad[0x40]; int strideY; char pad2[8]; int strideZ; } Grid;

extern void func_002EF3E0(float *);
extern void func_001DB620(float *, void *);
extern void func_002EE170(void *, float *, int *);
extern void func_002EF168(void *, void *, IVec3 *);

void func_002EE250(void *arg0, IVec3 *arg1, void **arg2) {
    struct {
        float local0[3];
        float localC[3];
        int pad1[2];
        int out1[3];
        int pad2;
        int out2[3];
        int pad3;
        IVec3 local40;
    } s;
    int i;
    int j;
    int k;

    func_002EF3E0(s.local0);

    s.localC[0] = ((float *)arg2[0])[0];
    s.localC[1] = ((float *)arg2[0])[1];
    s.localC[2] = ((float *)arg2[0])[2];

    s.local0[0] = s.localC[0];
    s.local0[1] = s.localC[1];
    s.local0[2] = s.localC[2];

    func_001DB620(s.local0, arg2[1]);
    func_001DB620(s.local0, arg2[2]);

    func_002EE170(arg0, s.local0, s.out1);
    func_002EE170(arg0, s.localC, s.out2);

    s.local40.x = arg1->x;
    s.local40.y = arg1->y;
    s.local40.z = arg1->z;

    if (s.out2[0] < s.out1[0]) {
        return;
    }

    j = s.out1[1];
    i = s.out1[0];
    while (s.out2[0] >= i) {
        int i_next = i + 1;
        if (s.out2[1] >= j) {
            k = s.out1[2];
            while (s.out2[1] >= j) {
                int j_next = j + 1;
                if (s.out2[2] >= k) {
                    while (s.out2[2] >= k) {
                        int idx;
                        idx = i + j * ((Grid *)arg0)->strideY + k * ((Grid *)arg0)->strideZ;
                        if (idx >= 0) {
                            int count;
                            count = (int)(((unsigned int)((char *)((Grid *)arg0)->e - (char *)((Grid *)arg0)->b) * 0xAAAAAAABu)) >> 2;
                            if ((unsigned int)idx < (unsigned int)count) {
                                Cell *cell;
                                cell = &((Grid *)arg0)->b[idx];
                                if (cell->cur == cell->end) {
                                    func_002EF168(arg0, cell, &s.local40);
                                } else if (cell->cur != 0) {
                                    cell->cur->x = s.local40.x;
                                    cell->cur->y = s.local40.y;
                                    cell->cur->z = s.local40.z;
                                    cell->cur++;
                                }
                            }
                        }
                        k++;
                    }
                }
                j = j_next;
                k = s.out1[2];
            }
        }
        i = i_next;
        j = s.out1[1];
    }
}
