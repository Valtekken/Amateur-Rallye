typedef struct { float x, y, z; } V3;

void func_002A98D8(void *p, float x, float y) {
    *(float *)((char *)p + 12) = x;
    V3 v;
    v.z = 0.0f;
    p = (char *)p + 12;
    v.x = x;
    v.y = y;
    *(float *)((char *)p + 4) = v.y;
    *(float *)((char *)p + 8) = v.z;
}
