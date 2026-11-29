#define A(p,o) ((char*)(p)+(o))
#define I32(p,o) (*(s32*)A(p,o))
#define F32(p,o) (*(f32*)A(p,o))
typedef struct { f32 x,y,z; } V3;
extern void func_001EEDD0(void **, void *, void *);
extern void func_003F9698(char *);
extern f32 sqrtf(f32), fabsf(f32);
extern char D_00477360[], D_004773A8[], D_00477400[], D_00477458[];
s32 func_001EE8D8(void **arg0, void *arg1, V3 *arg2, void *arg3){
 s32 *b,*e,*ab,*ae,i,j,k;void *obj;V3 *verts,a,c,d,p,q,r;
 f32 u[3],w[3],n[6],len,s,m0,m1,m2;
 b=*(s32**)arg3;e=*(s32**)A(arg3,4);
 if(((u32)((s32)(e-b)*0xC4EC4EC5)>>2)!=2){func_003F9698(D_00477360);return 0;}
 obj=*arg0;verts=*(V3**)A(obj,0x38);
 i=I32(b,0x1C);j=I32(b,0x20);k=I32(b,0x24);
 a=verts[i];c=verts[j];d=verts[k];
 u[0]=c.x-a.x;u[1]=c.y-a.y;u[2]=c.z-a.z;
 w[0]=d.x-a.x;w[1]=d.y-a.y;w[2]=d.z-a.z;
 n[0]=u[1]*w[2]-u[2]*w[1];n[1]=u[2]*w[0]-u[0]*w[2];n[2]=u[0]*w[1]-u[1]*w[0];
 len=n[0]*n[0]+n[1]*n[1]+n[2]*n[2];
 if(len<=1.1920929e-7f){n[0]=n[1]=n[2]=0.0f;}
 else{s=sqrtf(len);n[0]/=s;n[1]/=s;n[2]/=s;}
 p=verts[I32(b,0x50)];q=verts[I32(b,0x54)];r=verts[I32(b,0x58)];
 u[0]=q.x-p.x;u[1]=q.y-p.y;u[2]=q.z-p.z;
 w[0]=r.x-p.x;w[1]=r.y-p.y;w[2]=r.z-p.z;
 n[3]=u[1]*w[2]-u[2]*w[1];n[4]=u[2]*w[0]-u[0]*w[2];n[5]=u[0]*w[1]-u[1]*w[0];
 len=n[3]*n[3]+n[4]*n[4]+n[5]*n[5];
 if(len<=1.1920929e-7f){n[3]=n[4]=n[5]=0.0f;}
 else{s=sqrtf(len);n[3]/=s;n[4]/=s;n[5]/=s;}
 m0=n[1]*n[5]-n[2]*n[4];m1=n[2]*n[3]-n[0]*n[5];m2=n[0]*n[4]-n[1]*n[3];
 len=m0*m0+m1*m1+m2*m2;s=sqrtf(len);
 if(fabsf(s)>0.001f){func_003F9698(D_004773A8);return 0;}
 if(fabsf(n[2])>0.001f){func_003F9698(D_00477400);return 0;}
 arg2->x=n[0];arg2->y=n[1];arg2->z=n[2];
 func_001EEDD0(arg0,arg1,A(arg0,0));
 func_001EEDD0(arg0,arg1,A(arg0,0x10));
 func_001EEDD0(arg0,arg1,A(arg0,0x20));
 func_001EEDD0(arg0,arg1,A(arg0,0x30));
 func_001EEDD0(arg0,arg1,A(arg0,0x40));
 func_001EEDD0(arg0,arg1,A(arg0,0x50));
 ab=*(s32**)arg1;ae=*(s32**)A(arg1,4);
 if(((u32)((s32)(ae-ab)*0xAAAAAAAB)>>2)!=4)func_003F9698(D_00477458);
 return ((u32)((s32)(ae-ab)*0xAAAAAAAB)>>2)==4;
}
