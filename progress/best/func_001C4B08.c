typedef struct { f32 m[4][4]; } Mat4;

void func_001C4B08(Mat4 *left, Mat4 *right, Mat4 *dst) {
    if (dst != left && dst != right) {
        dst->m[0][0] = left->m[0][0]*right->m[0][0] + left->m[0][1]*right->m[1][0] + left->m[0][2]*right->m[2][0] + left->m[0][3]*right->m[3][0];
        dst->m[0][1] = left->m[0][0]*right->m[0][1] + left->m[0][1]*right->m[1][1] + left->m[0][2]*right->m[2][1] + left->m[0][3]*right->m[3][1];
        dst->m[0][2] = left->m[0][0]*right->m[0][2] + left->m[0][1]*right->m[1][2] + left->m[0][2]*right->m[2][2] + left->m[0][3]*right->m[3][2];
        dst->m[0][3] = left->m[0][3];
        dst->m[1][0] = left->m[1][0]*right->m[0][0] + left->m[1][1]*right->m[1][0] + left->m[1][2]*right->m[2][0] + left->m[1][3]*right->m[3][0];
        dst->m[1][1] = left->m[1][0]*right->m[0][1] + left->m[1][1]*right->m[1][1] + left->m[1][2]*right->m[2][1] + left->m[1][3]*right->m[3][1];
        dst->m[1][2] = left->m[1][0]*right->m[0][2] + left->m[1][1]*right->m[1][2] + left->m[1][2]*right->m[2][2] + left->m[1][3]*right->m[3][2];
        dst->m[1][3] = left->m[1][3];
        dst->m[2][0] = left->m[2][0]*right->m[0][0] + left->m[2][1]*right->m[1][0] + left->m[2][2]*right->m[2][0] + left->m[2][3]*right->m[3][0];
        dst->m[2][1] = left->m[2][0]*right->m[0][1] + left->m[2][1]*right->m[1][1] + left->m[2][2]*right->m[2][1] + left->m[2][3]*right->m[3][1];
        dst->m[2][2] = left->m[2][0]*right->m[0][2] + left->m[2][1]*right->m[1][2] + left->m[2][2]*right->m[2][2] + left->m[2][3]*right->m[3][2];
        dst->m[2][3] = left->m[2][3];
        dst->m[3][0] = left->m[3][0];
        dst->m[3][1] = left->m[3][1];
        dst->m[3][2] = left->m[3][2];
        dst->m[3][3] = left->m[3][3];
    } else {
        Mat4 temp;
        func_001C4B08(left, right, &temp);
        f32 *d0=dst->m[0], *t0=temp.m[0];
        d0[0]=t0[0]; d0[1]=t0[1]; d0[2]=t0[2]; d0[3]=t0[3];
        f32 *d1=dst->m[1], *t1=temp.m[1];
        d1[0]=t1[0]; d1[1]=t1[1]; d1[2]=t1[2]; d1[3]=t1[3];
        f32 *d2=dst->m[2], *t2=temp.m[2];
        d2[0]=t2[0]; d2[1]=t2[1]; d2[2]=t2[2]; d2[3]=t2[3];
        f32 *d3=dst->m[3], *t3=temp.m[3];
        d3[0]=t3[0]; d3[1]=t3[1]; d3[2]=t3[2]; d3[3]=t3[3];
    }
}
