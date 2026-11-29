extern void func_00151A28(void *, void *, unsigned int, void *, s32);
extern void *func_001D4010(void *);
extern void func_001D4040(void *, void *);
extern void func_002B2028(void *);
extern s32 func_003FA9B8(void *);
extern char D_0040E618[];
extern char D_0040E658[];
extern char D_0044E838[];
extern char D_0044FCB8[];
extern char D_00472188[];

typedef struct { int unk0; int unk4; int unk8; int unkC; } S658;
typedef struct { void *sp0; int p1,p2,p3; void *sp10; int q1,q2,q3; int sp20[4]; } ST;

void *func_0019E8A8(void *arg0, void *arg1) {
    ST st;
    void *v5;
    S658 *s = (S658 *)D_0040E658;
    void *s4fc = D_0044FCB8;

    *(int *)((char *)arg0 + 8) = 1;
    *(float *)((char *)arg0 + 0xC) = 0.25f;
    *(float *)((char *)arg0 + 0x10) = 1.0f;
    *(int *)arg0 = 0;
    *(int *)((char *)arg0 + 4) = 0;

    if (s->unkC != 0) {
        v5 = func_00151930(D_0040E658);
    } else {
        v5 = D_0040E658 + 0x10;
        s->unk8 = s->unk8 + 1;
    }
    st.sp0 = v5;
    func_00151A28(&st.sp0, 0, 0xFFFFFFFF, s4fc, func_003FA9B8(s4fc));
    {
        void *t = func_001D4010(arg1);
        func_00151A28(&st.sp0, *(void **)((char *)st.sp0 - 0x10), 0, t, func_003FA9B8(t));
    }
    {
        void *v3 = st.sp0;
        void *t4 = (char *)v3 - 0x10;
        if (*(int *)((char *)t4 + 0xC) == 0) {
            *(int *)((char *)t4 + 8) = *(int *)((char *)t4 + 8) + 1;
        } else {
            v3 = func_00151930(t4);
        }
        st.sp10 = v3;
        func_00151A28(&st.sp10, *(void **)((char *)v3 - 0x10), 0, D_00472188, func_003FA9B8(D_00472188));
    }
    {
        void *t2 = *(void **)((char *)st.sp10 - 0x10);
        void *v5_2;
        if (t2 == 0) {
            v5_2 = D_0044E838;
        } else {
            *(char *)((char *)st.sp10 + (int)t2) = 0;
            v5_2 = st.sp10;
        }
        func_001D4040(st.sp20, v5_2);
    }
    *(int *)arg0 = st.sp20[0];
    {
        void *t4 = (char *)st.sp10 - 0x10;
        int t2 = *(int *)((char *)t4 + 8) - 1;
        *(int *)((char *)t4 + 8) = t2;
        if (t2 == 0) {
            if (*(int *)((char *)t4 + 4) + 0x10 != 0) {
                func_002B2028(t4);
            } else {
                *(void **)((char *)st.sp10 - 0x10) = *(void **)((char *)D_0040E618 - 4);
                *(void **)((char *)D_0040E618 - 4) = t4;
            }
        }
    }
    {
        void *t4 = (char *)st.sp0 - 0x10;
        int t2 = *(int *)((char *)t4 + 8) - 1;
        *(int *)((char *)t4 + 8) = t2;
        if (t2 == 0) {
            if (*(int *)((char *)t4 + 4) + 0x10 != 0) {
                func_002B2028(t4);
            } else {
                *(void **)((char *)st.sp0 - 0x10) = *(void **)((char *)D_0040E618 - 4);
                *(void **)((char *)D_0040E618 - 4) = t4;
            }
        }
    }
    return arg0;
}
