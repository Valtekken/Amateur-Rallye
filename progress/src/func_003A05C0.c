typedef struct { char x[28]; } E;
typedef struct { s32 unk0; s32 unk4; E *c; } S;
E *func_003AAAA0(s32 *);
s32 func_003A05C0(register S *a) { return a->c - (E *)func_003AAAA0((s32 *)a); }
