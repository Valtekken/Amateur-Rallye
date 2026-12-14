extern float func_003F3E80(float);
float sqrtf(float) __attribute__((alias("func_003F3E80")));

typedef struct {
    float m[9];
} Mat3;

int func_00203A60(Mat3 *m)
{
    float len;
    float inv;
    float dot;
    float x, y, z;

    /* column 0: indices 0,3,6 */
    len = __builtin_sqrtf(m->m[0] * m->m[0] + m->m[3] * m->m[3] + m->m[6] * m->m[6]);
    if (len < 0.00001f) {
        return 0;
    }

    inv = 1.0f / len;
    m->m[0] *= inv;
    m->m[3] *= inv;
    m->m[6] *= inv;

    /* orthogonalize column 1 (1,4,7) against column 0 */
    dot = m->m[0] * m->m[1] + m->m[3] * m->m[4] + m->m[6] * m->m[7];
    m->m[1] = m->m[1] - dot * m->m[0];
    m->m[4] = m->m[4] - dot * m->m[3];
    m->m[7] = m->m[7] - dot * m->m[6];

    len = __builtin_sqrtf(m->m[1] * m->m[1] + m->m[4] * m->m[4] + m->m[7] * m->m[7]);
    if (len < 0.00001f) {
        return 0;
    }

    inv = 1.0f / len;
    m->m[1] *= inv;
    m->m[4] *= inv;
    m->m[7] *= inv;

    /* orthogonalize column 2 (2,5,8) against col0 and col1 */
    dot = m->m[0] * m->m[2] + m->m[3] * m->m[5] + m->m[6] * m->m[8];
    m->m[2] = m->m[2] - dot * m->m[0];
    m->m[5] = m->m[5] - dot * m->m[3];
    m->m[8] = m->m[8] - dot * m->m[6];

    dot = m->m[1] * m->m[2] + m->m[4] * m->m[5] + m->m[7] * m->m[8];
    m->m[2] = m->m[2] - dot * m->m[1];
    m->m[5] = m->m[5] - dot * m->m[4];
    m->m[8] = m->m[8] - dot * m->m[7];

    len = __builtin_sqrtf(m->m[2] * m->m[2] + m->m[5] * m->m[5] + m->m[8] * m->m[8]);
    if (len < 0.00001f) {
        return 0;
    }

    inv = 1.0f / len;
    m->m[2] *= inv;
    m->m[8] *= inv;
    m->m[5] *= inv;

    return 1;
}
