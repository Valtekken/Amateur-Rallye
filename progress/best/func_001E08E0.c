typedef struct {
    int unk0;
    char *unk4;
    int unk8;
    char *unkC;
    int unk10;
    char *unk14;
} E_001E08E0;

typedef struct {
    char pad[0x14];
    E_001E08E0 *begin;
    E_001E08E0 *end;
    int unk1C;
    int kind;
} B_001E08E0;

typedef struct {
    char pad[0x24];
    int field_24;
    char pad28[0x1c];
    int field_44;
    int field_48;
    char pad4C[0xC];
    char field_58[4];
} A_001E08E0;

extern char *func_001D4010(void *);
extern void func_001D4040(int *, char *);
extern int func_003FA760(char *, char *);
extern void func_001E15E0(A_001E08E0 *, B_001E08E0 *, int); /* checked caller type in sibling uses base class */

int func_001E08E0(void *a_, B_001E08E0 *b, int *out, int *out2)
{
    A_001E08E0 *a = (A_001E08E0 *)a_;
    E_001E08E0 *p;
    E_001E08E0 **vec;
    int count;
    int eq;
    int tmp;
    char *x;
    E_001E08E0 *q;

    if (b->kind != a->field_48) {
        return 0;
    }

    vec = &b->begin;
    p = *vec;
    count = ((char *)vec[1] - (char *)p) >> 3;

    if (count == 3) {
        goto count_ok;
    }
    if (count != 5) {
        return 0;
    }
count_ok:

    if (p->unk0 != a->field_24) {
        return 0;
    }
    if (p->unk8 != a->field_44) {
        return 0;
    }

    x = func_001D4010((char *)a + 0x58);
    eq = 0;
    if (p->unkC != 0) {
        if (x != 0) {
            eq = func_003FA760(x, p->unkC) == 0;
        }
    }
    if (eq == 0) {
        return 0;
    }

    q = b->begin;
    if (q->unk10 == a->field_48) {
        func_001D4040(&tmp, q->unk4);
        *out = tmp;
        func_001D4040(&tmp, b->begin->unk14);
        *out2 = tmp;

        if ((((char *)vec[1] - (char *)b->begin) >> 3) != 5) {
            return 1;
        }
        func_001E15E0((A_001E08E0 *)a, b, 3); /* prototype adjusted? */
        return 1;
    }

    return 0;
}
