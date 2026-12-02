extern void func_001E3150(void *, int *);
extern int func_001D4010(int *);
extern int func_003FA580(int, int);

typedef struct {
    void *begin;
    void *end;
    void *field_C;
} Arg0;

typedef struct {
    int field_0;
    int field_4;
    int field_8;
    int field_C;
    int field_10;
    int field_14;
    int field_18;
} Elem;

void func_001E3098(Arg0 *arg0, void *arg1, int *arg2) {
    int dummy1, dummy2, dummy3, dummy4;
    int dummy5, dummy6, dummy7, dummy8;
    int stack_val;
    int res1, res2;
    Elem *elem;
    Elem *end;
    int field_8;
    
    func_001E3150(arg0, arg2);
    
    elem = (Elem *)arg0->begin;
    end = (Elem *)arg0->end;
    
    if (elem != end) {
        field_8 = elem->field_8;
        stack_val = 0;
        do {
            if ((field_8 ^ 0xC) != 0) {
                stack_val = elem->field_18;
                res1 = func_001D4010(&stack_val);
                res2 = func_001D4010((int)arg1);
                if (func_003FA580(res1, res2) == 0) {
                    elem->field_18 = *arg2;
                }
            }
            elem = (Elem *)((char *)elem + 0x1C);
            if (elem == end) break;
            field_8 = elem->field_8;
        } while (1);
    }
}
