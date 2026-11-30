/* identical to func_00235D68 (matched), with its names changed by decompdecomp */
extern void func_001CF448(void *);
void *func_0024D5C8(void *out, void *p, void *q) {
 f32 t[4]; f32 *a=(f32*)((u8*)p+8), *b=(f32*)((u8*)q+8);
 t[0]=a[1]*b[2]-a[2]*b[1];
 t[1]=a[2]*b[0]-a[0]*b[2];
 t[2]=a[0]*b[1]-a[1]*b[0];
 func_001CF448(t);
 ((f32*)out)[0]=t[0]; ((f32*)out)[1]=t[1]; ((f32*)out)[2]=t[2];
 return out;
}
