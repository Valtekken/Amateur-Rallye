typedef struct {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} Vec3f0024EAB8;

typedef struct {
    /* 0x00 */ u8 pad0[0x08];
    /* 0x08 */ Vec3f0024EAB8 vec;
} Item0024EAB8;

typedef struct {
    /* 0x00 */ Item0024EAB8 **begin;
    /* 0x04 */ Item0024EAB8 **end;
} ItemList0024EAB8;

typedef struct {
    /* 0x000 */ u8 pad0[0xA0];
    /* 0x0A0 */ Vec3f0024EAB8 pos;
    /* 0x0AC */ u8 padAC[0x70];
    /* 0x11C */ Vec3f0024EAB8 vel;
    /* 0x128 */ Vec3f0024EAB8 ang_vel;
    /* 0x134 */ u8 pad134[0x88];
    /* 0x1BC */ f32 param1BC;
    /* 0x1C0 */ f32 param1C0;
} BodyState0024EAB8;

typedef struct {
    /* 0x00 */ u8 pad0[0x2C];
    /* 0x2C */ BodyState0024EAB8 *state;
    /* 0x30 */ void *unk30;
} Body0024EAB8;

extern s32 func_0024CC78(Item0024EAB8 *a, Item0024EAB8 *b);
extern void func_0024CE00(Vec3f0024EAB8 *out_pt, Item0024EAB8 *a, Item0024EAB8 *b);
extern s32 func_0023FBB0(Body0024EAB8 *body, Vec3f0024EAB8 *pt);
extern void func_0024D1D0(Vec3f0024EAB8 *out_vec, Item0024EAB8 *a, Item0024EAB8 *b);
extern f32 func_0024CFE8(Item0024EAB8 *a, Item0024EAB8 *b);
extern void func_0024D5C8(Vec3f0024EAB8 *out_vec, Item0024EAB8 *a, Item0024EAB8 *b);
extern void func_0023AA30(
    f32 *arg0,
    BodyState0024EAB8 *stateA,
    BodyState0024EAB8 *stateB,
    Vec3f0024EAB8 *contact_pt,
    Vec3f0024EAB8 *normal,
    s32 flag,
    Vec3f0024EAB8 *vecA,
    Vec3f0024EAB8 *vecB,
    f32 inv_denom,
    f32 scaled_denom,
    f32 min_1BC,
    f32 max_1C0,
    void *unk30_A,
    s32 pad_arg,
    void *unk30_B
);

void func_0024EAB8(
    void *arg0,
    Body0024EAB8 *arg1,
    Body0024EAB8 *arg2,
    ItemList0024EAB8 *arg3,
    ItemList0024EAB8 *arg4,
    f32 *arg5
) {
    s32 countA = arg3->end - arg3->begin;
    f32 scale = *arg5;
    BodyState0024EAB8 *stateA = arg1->state;
    BodyState0024EAB8 *stateB = arg2->state;
    s32 i;

    if (countA <= 0) {
        return;
    }

    for (i = 0; i < countA; i++) {
        Item0024EAB8 *itemA = arg3->begin[i];
        Vec3f0024EAB8 vecA;
        s32 countB = arg4->end - arg4->begin;
        s32 j;

        vecA = itemA->vec;
        if (countB <= 0) {
            continue;
        }

        for (j = 0; j < countB; j++) {
            Item0024EAB8 *itemB = arg4->begin[j];
            Vec3f0024EAB8 vecB = itemB->vec;
            Vec3f0024EAB8 contact_pt;
            Vec3f0024EAB8 normal;
            Vec3f0024EAB8 dir;
            Vec3f0024EAB8 relA, crossA, pointVelA;
            Vec3f0024EAB8 relB, crossB;
            Vec3f0024EAB8 relVel;
            f32 denom, ref_val, inv_denom, scaled_denom;
            f32 min_1BC, max_1C0;

            if (func_0024CC78(itemA, itemB) == 0) {
                continue;
            }

            func_0024CE00(&contact_pt, itemA, itemB);
            if (func_0023FBB0(arg1, &contact_pt) == 0) {
                continue;
            }
            if (func_0023FBB0(arg2, &contact_pt) == 0) {
                continue;
            }

            relA.x = contact_pt.x - stateA->pos.x;
            relA.y = contact_pt.y - stateA->pos.y;
            relA.z = contact_pt.z - stateA->pos.z;

            crossA.x = (stateA->ang_vel.y * relA.z) - (stateA->ang_vel.z * relA.y);
            crossA.y = (stateA->ang_vel.z * relA.x) - (stateA->ang_vel.x * relA.z);
            crossA.z = (stateA->ang_vel.x * relA.y) - (stateA->ang_vel.y * relA.x);

            pointVelA.x = stateA->vel.x + crossA.x;
            pointVelA.y = stateA->vel.y + crossA.y;
            pointVelA.z = stateA->vel.z + crossA.z;

            relB.x = contact_pt.x - stateB->pos.x;
            relB.y = contact_pt.y - stateB->pos.y;
            relB.z = contact_pt.z - stateB->pos.z;

            crossB.x = (stateB->ang_vel.y * relB.z) - (stateB->ang_vel.z * relB.y);
            crossB.y = (stateB->ang_vel.z * relB.x) - (stateB->ang_vel.x * relB.z);
            crossB.z = (stateB->ang_vel.x * relB.y) - (stateB->ang_vel.y * relB.x);

            dir.x = stateB->vel.x + crossB.x;
            dir.y = stateB->vel.y + crossB.y;
            dir.z = stateB->vel.z + crossB.z;

            relVel.x = pointVelA.x - dir.x;
            relVel.y = pointVelA.y - dir.y;
            relVel.z = pointVelA.z - dir.z;

            normal = pointVelA;
            func_0024D1D0(&normal, itemA, itemB);

            denom = (relVel.x * normal.x) + (relVel.y * normal.y) + (relVel.z * normal.z);
            if (denom < 0.0f) {
                denom = -denom;
            }

            ref_val = func_0024CFE8(itemA, itemB);
            inv_denom = ref_val / denom;
            scaled_denom = denom * scale;
            if (ref_val < scaled_denom) {
                scaled_denom = ref_val;
            }

            func_0024D5C8(&normal, itemA, itemB);
            func_0024D1D0(&dir, itemA, itemB);

            if (((normal.x * dir.x) + (normal.y * dir.y) + (normal.z * dir.z)) < 0.0f) {
                normal.x = -normal.x;
                normal.y = -normal.y;
                normal.z = -normal.z;
                vecA.x = -vecA.x;
                vecA.y = -vecA.y;
                vecA.z = -vecA.z;
            }

            if (stateB->param1BC < stateA->param1BC) {
                min_1BC = stateB->param1BC;
            } else {
                min_1BC = stateA->param1BC;
            }

            if (stateB->param1C0 < stateA->param1C0) {
                max_1C0 = stateA->param1C0;
            } else {
                max_1C0 = stateB->param1C0;
            }

            func_0023AA30(
                arg5,
                stateA,
                stateB,
                &contact_pt,
                &normal,
                1,
                &vecA,
                &vecB,
                inv_denom,
                scaled_denom,
                min_1BC,
                max_1C0,
                arg1->unk30,
                0,
                arg2->unk30
            );
        }
    }
}
