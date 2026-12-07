typedef struct { float x,y,z; } Vec3;
void *func_001B0F88(void *o, void *a1){
    Vec3 *a=(Vec3*)((char*)a1+0xC);
    Vec3 *b=(Vec3*)((char*)a1+0x18);
    float s=*(float*)((char*)a1+0x2C);
    Vec3 *out=(Vec3*)o;
    out->x=a->x+b->x*s;
    out->y=a->y+b->y*s;
    out->z=a->z+b->z*s;
    return o;
}
