typedef struct { f32 x, y, z, w; } S_vec4;
typedef struct { S_vec4 r0, r1, r2, r3; } S_mat4;
extern void func_00152108(S_mat4 *, S_mat4 *, S_mat4 *);
void func_002A4FA8(S_mat4 *a, S_mat4 *b, S_mat4 *o) {
    if (a != o && b != o) {
        o->r0.x = a->r0.x*b->r0.x + a->r0.y*b->r1.x + a->r0.z*b->r2.x + a->r0.w*b->r3.x;
        o->r0.y = a->r0.x*b->r0.y + a->r0.y*b->r1.y + a->r0.z*b->r2.y + a->r0.w*b->r3.y;
        o->r0.z = a->r0.x*b->r0.z + a->r0.y*b->r1.z + a->r0.z*b->r2.z + a->r0.w*b->r3.z;
        o->r0.w = a->r0.x*b->r0.w + a->r0.y*b->r1.w + a->r0.z*b->r2.w + a->r0.w*b->r3.w;
        o->r1.x = a->r1.x*b->r0.x + a->r1.y*b->r1.x + a->r1.z*b->r2.x + a->r1.w*b->r3.x;
        o->r1.y = a->r1.x*b->r0.y + a->r1.y*b->r1.y + a->r1.z*b->r2.y + a->r1.w*b->r3.y;
        o->r1.z = a->r1.x*b->r0.z + a->r1.y*b->r1.z + a->r1.z*b->r2.z + a->r1.w*b->r3.z;
        o->r1.w = a->r1.x*b->r0.w + a->r1.y*b->r1.w + a->r1.z*b->r2.w + a->r1.w*b->r3.w;
        o->r2.x = a->r2.x*b->r0.x + a->r2.y*b->r1.x + a->r2.z*b->r2.x + a->r2.w*b->r3.x;
        o->r2.y = a->r2.x*b->r0.y + a->r2.y*b->r1.y + a->r2.z*b->r2.y + a->r2.w*b->r3.y;
        o->r2.z = a->r2.x*b->r0.z + a->r2.y*b->r1.z + a->r2.z*b->r2.z + a->r2.w*b->r3.z;
        o->r2.w = a->r2.x*b->r0.w + a->r2.y*b->r1.w + a->r2.z*b->r2.w + a->r2.w*b->r3.w;
        o->r3.x = a->r3.x*b->r0.x + a->r3.y*b->r1.x + a->r3.z*b->r2.x + a->r3.w*b->r3.x;
        o->r3.y = a->r3.x*b->r0.y + a->r3.y*b->r1.y + a->r3.z*b->r2.y + a->r3.w*b->r3.y;
        o->r3.z = a->r3.x*b->r0.z + a->r3.y*b->r1.z + a->r3.z*b->r2.z + a->r3.w*b->r3.z;
        o->r3.w = a->r3.x*b->r0.w + a->r3.y*b->r1.w + a->r3.z*b->r2.w + a->r3.w*b->r3.w;
    } else {
        S_mat4 tmp;
        f32 *s = (f32 *)&tmp, *d = (f32 *)o;
        func_00152108(a, b, &tmp);
        { f32 *s1=s+4, *d1=d+4; d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3];
          d1[0]=s1[0]; d1[1]=s1[1]; d1[2]=s1[2]; d1[3]=s1[3]; }
        { f32 *s2=s+8, *d2=d+8; d2[0]=s2[0]; d2[1]=s2[1]; d2[2]=s2[2]; d2[3]=s2[3]; }
        { f32 *s3=s+12, *d3=d+12; d3[0]=s3[0]; d3[1]=s3[1]; d3[2]=s3[2]; d3[3]=s3[3]; }
    }
}
