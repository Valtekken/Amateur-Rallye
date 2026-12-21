f32 *func_00203CA8(f32 *out, f32 m1[3][3], f32 m2[3][3])
{
    f32 tmp[3][3];
    f32 res[3][3];
    s32 i, j, k;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            tmp[i][j] = 0.0f;
            for (k = 0; k < 3; k++)
                tmp[i][j] += m2[i][k] * m1[k][j];
        }

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            res[i][j] = 0.0f;
            for (k = 0; k < 3; k++)
                res[i][j] += tmp[i][k] * m2[j][k];
        }

    memcpy(out, res, 36);
    return out;
}
