extern f32 func_001CF4C0(f32 *);
extern void func_00229B28(void *, void *);
extern void func_00229BE0(void *, void *);
extern void func_00229C98(void *);
extern f32 D_004264A0;
extern f32 D_00478468;

void func_00229D58(void *arg0, f32 *arg1, void *arg2, void *arg3)
{
    f32 sp00[4];
    f32 sp10[4];
    f32 sp20[4];
    void *node;
    void *pt;
    void *prev_pt;
    s32 prev_side;
    s32 side;
    f32 d;
    f32 eps;

    prev_pt = *(void **)((char *)*(void **)((char *)*(void **)arg0 + 4) + 8);

    d = arg1[0] * ((f32 *)prev_pt)[0] + arg1[1] * ((f32 *)prev_pt)[1] + arg1[2] * ((f32 *)prev_pt)[2] + arg1[3];
    eps = D_004264A0;
    prev_side = 0;
    if (eps <= d) {
        prev_side = 1;
    } else if (d <= -eps) {
        prev_side = -1;
    }

    if (prev_side == -1) {
        func_00229B28(arg2, prev_pt);
    } else if (prev_side == 1) {
        func_00229B28(arg3, prev_pt);
    } else {
        func_00229B28(arg2, prev_pt);
        func_00229B28(arg3, prev_pt);
    }

    node = *(void **)(*(void **)arg0);
    if (node != *(void **)arg0) {
        do {
            pt = *(void **)((char *)node + 8);

            d = arg1[0] * ((f32 *)pt)[0] + arg1[1] * ((f32 *)pt)[1] + arg1[2] * ((f32 *)pt)[2] + arg1[3];
            eps = D_004264A0;
            side = 0;
            if (eps <= d) {
                side = 1;
            } else if (d <= -eps) {
                side = -1;
            }

            if (prev_side == 0) {
                if (side != 0) goto check_push;
                func_00229C98(arg3);
                if (pt == *(void **)((char *)*(void **)((char *)*(void **)arg0 + 4) + 8)) goto next;
                func_00229B28(arg2, pt);
                func_00229B28(arg3, pt);
                goto next;
            }

            if (side == 0) goto check_push;
            if (prev_side == side) goto check_push;

            {
                f32 len;
                f32 nx, ny, nz, nw;
                f32 vx, vy, vz;
                f32 dx, dy, dz;
                f32 t;

                sp10[0] = ((f32 *)pt)[0] - ((f32 *)prev_pt)[0];
                sp10[1] = ((f32 *)pt)[1] - ((f32 *)prev_pt)[1];
                sp10[2] = ((f32 *)pt)[2] - ((f32 *)prev_pt)[2];
                len = func_001CF4C0(sp10);
                if (len < D_00478468) {
                    sp10[0] = 0.0f;
                    sp10[1] = 0.0f;
                    sp10[2] = 0.0f;
                } else {
                    sp10[0] = sp10[0] / len;
                    sp10[1] = sp10[1] / len;
                    sp10[2] = sp10[2] / len;
                }

                nx = arg1[0];
                ny = arg1[1];
                nz = arg1[2];
                nw = arg1[3];
                vx = ((f32 *)prev_pt)[0];
                vy = ((f32 *)prev_pt)[1];
                vz = ((f32 *)prev_pt)[2];
                dx = sp10[0];
                dy = sp10[1];
                dz = sp10[2];

                t = -(nw + (nx * vx + ny * vy + nz * vz)) / (nx * dx + ny * dy + nz * dz);
                sp20[0] = dx * t;
                sp20[1] = dy * t;
                sp20[2] = dz * t;
                sp00[0] = vx + sp20[0];
                sp00[1] = vy + sp20[1];
                sp00[2] = vz + sp20[2];

                func_00229B28(arg2, sp00);
                func_00229B28(arg3, sp00);
                if (pt == *(void **)((char *)*(void **)((char *)*(void **)arg0 + 4) + 8)) goto next;
                if (side == -1) {
                    func_00229B28(arg2, pt);
                } else {
                    func_00229B28(arg3, pt);
                }
                goto next;
            }

        check_push:
            if (pt == *(void **)((char *)*(void **)((char *)*(void **)arg0 + 4) + 8)) goto next;
            if (side == -1) {
                func_00229B28(arg2, pt);
            } else if (side == 1) {
                func_00229B28(arg3, pt);
            } else {
                func_00229B28(arg2, pt);
                func_00229B28(arg3, pt);
            }

        next:
            prev_side = side;
            prev_pt = pt;
            node = *(void **)node;
        } while (node != *(void **)arg0);
    }

    {
        void *headB = *(void **)((char *)arg0 + 4);
        void *n = *(void **)headB;
        if (n != headB) {
            do {
                void *p = *(void **)((char *)n + 8);
                func_00229BE0(arg2, p);
                func_00229BE0(arg3, p);
                n = *(void **)n;
            } while (n != *(void **)((char *)arg0 + 4));
        }
    }
}
