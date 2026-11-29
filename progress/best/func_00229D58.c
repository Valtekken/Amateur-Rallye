extern f32 func_001CF4C0(f32 *);
extern void func_00229B28(void *, void *);
extern void func_00229BE0(s32, s32);
extern void func_00229C98(s32);
extern f32 D_004264A0;
extern f32 D_00478468;

typedef struct { f32 x, y, z; } Vec3;
typedef struct { void *u0; void *u4; Vec3 *u8; } Inner;
typedef struct { Inner *unk0; void *unk4; f32 unk8, unkC, unk10; s32 unk14; } Obj;
typedef struct { void *next; void *prev; void *data; } Node;

void func_00229D58(Obj *arg0, f32 *arg1, s32 arg2, s32 arg3) {
    Vec3 sp10v;
    f32 sp20, sp24, sp28;
    f32 sp0f, sp4f, sp8f;
    Vec3 *var_18;
    void *var_23;
    s32 var_16;
    s32 var_21;
    s32 var_4;
    Node *var_17;
    Vec3 *temp_17;
    f32 t, t2;
    f32 len, a0p, a1p, a2p, n0, n1, n2, v0f, v1f, v2f, dotn, s;
    f32 sp10x, sp10y, sp10z;

    var_18 = ((Inner*)arg0->unk0)->u4 ? ((Inner*)((Inner*)arg0->unk0)->u4)->u8 : 0;
    /* Actually var_18 = arg0->unk0->unk4->unk8 */
    var_18 = ((Inner*)((Inner*)arg0->unk0)->u4)->u8;

    t = (arg1[0]*var_18->x) + (arg1[1]*var_18->y) + (arg1[2]*var_18->z) + arg1[3];
    var_16 = 0;
    if (D_004264A0 <= t) var_16 = 1;
    else if (t <= -D_004264A0) var_16 = -1;

    if (var_16 == -1) {
        var_4 = arg2;
        goto block_7;
    }
    var_4 = arg3;
    if (var_16 == 1) {
block_7:
        func_00229B28((void*)var_4, (void*)var_18);
    } else if (var_16 == 0) {
        func_00229B28((void*)arg2, (void*)var_18);
        func_00229B28((void*)arg3, (void*)var_18);
    }
    var_23 = (void*)((Inner*)arg0->unk0)->u0;
    if (var_23 != (void*)arg0->unk0) {
        do {
            temp_17 = *(Vec3**)((u8*)var_23 + 8);
            t2 = (arg1[0]*temp_17->x) + (arg1[1]*temp_17->y) + (arg1[2]*temp_17->z) + arg1[3];
            var_21 = 0;
            if (D_004264A0 <= t2) var_21 = 1;
            else if (t2 <= -D_004264A0) var_21 = -1;
            if (var_16 == 0) {
                if (var_21 == 0) {
                    func_00229C98(arg3);
                    if (temp_17 != ((Inner*)((Inner*)arg0->unk0)->u4)->u8) {
                        func_00229B28((void*)arg2, (void*)temp_17);
                        var_4 = arg3;
                        goto block_34;
                    }
                } else {
                    goto block_23;
                }
            } else if (var_21 != 0) {
                if (var_16 != var_21) {
                    sp10x = temp_17->x - var_18->x;
                    sp10y = temp_17->y - var_18->y;
                    sp10z = temp_17->z - var_18->z;
                    sp10v.x = sp10x; sp10v.y = sp10y; sp10v.z = sp10z;
                    len = func_001CF4C0((f32*)&sp10v);
                    if (len < D_00478468) {
                        sp10x = 0.0f; sp10y = 0.0f; sp10z = 0.0f;
                    } else {
                        sp10x /= len; sp10y /= len; sp10z /= len;
                    }
                    a0p = arg1[0]; a1p = arg1[1]; a2p = arg1[2];
                    n0 = sp10x; n1 = sp10y; n2 = sp10z;
                    v0f = var_18->x; v1f = var_18->y; v2f = var_18->z;
                    dotn = a0p*n0 + a1p*n1 + a2p*n2;
                    s = -(arg1[3] + (a0p*v0f + a1p*v1f + a2p*v2f)) / dotn;
                    sp28 = n2 * s;
                    sp20 = n0 * s;
                    sp24 = n1 * s;
                    sp0f = v0f + sp20;
                    sp4f = v1f + sp24;
                    sp8f = v2f + sp28;
                    func_00229B28((void*)arg2, (void*)&sp0f);
                    func_00229B28((void*)arg3, (void*)&sp0f);
                    if (temp_17 != ((Inner*)((Inner*)arg0->unk0)->u4)->u8) {
                        if (var_21 == -1) goto block_33;
                        func_00229B28((void*)arg3, (void*)temp_17);
                    }
                } else {
                    goto block_23;
                }
            } else {
block_23:
                if (temp_17 != ((Inner*)((Inner*)arg0->unk0)->u4)->u8) {
                    if (var_21 != -1) {
                        var_4 = arg3;
                        if (var_21 != 1) {
                            if (var_21 == 0) {
                                func_00229B28((void*)arg2, (void*)temp_17);
                                var_4 = arg3;
                                goto block_34;
                            }
                        } else {
                            goto block_34;
                        }
                    } else {
block_33:
                        var_4 = arg2;
block_34:
                        func_00229B28((void*)var_4, (void*)temp_17);
                    }
                }
            }
            var_23 = *(void**)var_23;
            var_16 = var_21;
            var_18 = temp_17;
        } while (var_23 != (void*)arg0->unk0);
    }
    {
        Node **head = (Node**)arg0->unk4;
        Node *n = *head;
        if (n != (Node*)head) {
            do {
                Vec3 *v = (Vec3*)n->data;
                func_00229BE0(arg2, (s32)v);
                func_00229BE0(arg3, (s32)v);
                n = (Node*)n->next;
            } while (n != (Node*)head);
        }
    }
}
