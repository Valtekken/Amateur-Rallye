typedef int M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))
extern int func_002B2028(void *);

void func_0024F510(void *arg0, void **arg1) {
    void *sp0;
    void **sp10;
    void *sp20;
    void *sp30;
    void *sp40;
    int temp_2_9;
    void **temp_2;
    void **temp_2_8;
    void **temp_3_2;
    void **temp_3_3;
    void **temp_6;
    void *temp_16;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_6_2;

    temp_2 = M2C_FIELD(arg0, void ***, 8);
    temp_3 = *temp_2;
    sp10 = temp_2;
    sp0 = temp_3;
    if (temp_3 != (void *)temp_2) {
loop_2:
        temp_3_2 = M2C_FIELD(sp0, void ***, 8);
        sp10 = temp_3_2;
        if (temp_3_2 != NULL) {
            *temp_3_2 = (void *)((int)*temp_3_2 + 1);
        }
        if (sp10 == *arg1) {
            sp30 = sp0;
            temp_16 = M2C_FIELD(sp0, void **, 0);
            temp_3_3 = M2C_FIELD(sp0, void ***, 4);
            *temp_3_3 = temp_16;
            M2C_FIELD(temp_16, void ***, 4) = temp_3_3;
            temp_6 = M2C_FIELD(sp0, void ***, 8);
            if (temp_6 != NULL) {
                temp_2_2 = (void *)((int)M2C_FIELD(temp_6, void **, 0) - 1);
                M2C_FIELD(temp_6, void **, 0) = temp_2_2;
                if (temp_2_2 == NULL) {
                    temp_2_3 = M2C_FIELD(temp_6, void **, 4);
                    ((void (**)(void *, int, void **))M2C_FIELD(temp_2_3, void ***, 0xC))[(0)]((char *)temp_6 + M2C_FIELD(temp_2_3, short *, 8), 3, temp_6);
                }
            }
            func_002B2028(sp30);
            sp0 = temp_16;
            sp20 = temp_16;
            if (sp10 != NULL) {
                temp_2_4 = (void *)((int)M2C_FIELD(sp10, void **, 0) - 1);
                M2C_FIELD(sp10, void **, 0) = temp_2_4;
                if (temp_2_4 == NULL) {
                    temp_2_5 = M2C_FIELD(sp10, void **, 4);
                    ((void (**)(void *, int, void **))M2C_FIELD(temp_2_5, void ***, 0xC))[(0)]((char *)sp10 + M2C_FIELD(temp_2_5, short *, 8), 3, sp10);
                }
            }
        } else {
            sp40 = sp0;
            sp20 = sp0;
            sp0 = M2C_FIELD(sp0, void **, 0);
            if (sp10 != NULL) {
                temp_2_6 = (void *)((int)M2C_FIELD(sp10, void **, 0) - 1);
                M2C_FIELD(sp10, void **, 0) = temp_2_6;
                if (temp_2_6 == NULL) {
                    temp_2_7 = M2C_FIELD(sp10, void **, 4);
                    ((void (**)(void *, int, void **))M2C_FIELD(temp_2_7, void ***, 0xC))[(0)]((char *)sp10 + M2C_FIELD(temp_2_7, short *, 8), 3, sp10);
                }
            }
            temp_2_8 = M2C_FIELD(arg0, void ***, 8);
            sp10 = temp_2_8;
            if (sp0 != (void *)temp_2_8) {
                goto loop_2;
            }
        }
    }
    temp_6_2 = *arg1;
    if (temp_6_2 != NULL) {
        temp_2_9 = (int)M2C_FIELD(temp_6_2, int *, 0) - 1;
        M2C_FIELD(temp_6_2, int *, 0) = temp_2_9;
        if (temp_2_9 == 0) {
            temp_2_10 = M2C_FIELD(temp_6_2, void **, 4);
            ((void (**)(void *, int, void *))M2C_FIELD(temp_2_10, void ***, 0xC))[(0)]((char *)temp_6_2 + M2C_FIELD(temp_2_10, short *, 8), 3, temp_6_2);
        }
    }
}
