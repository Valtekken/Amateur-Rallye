typedef struct { f32 x, y, z; } V3;
void func_003AFC90(register V3 *src, register f32 s, register V3 *dst) {
    dst->x = src->x * s;
    dst->y = src->y * s;
    dst->z = src->z * s;
}
