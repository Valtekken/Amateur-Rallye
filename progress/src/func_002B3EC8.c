extern char D_0047E250[],D_0047E280[],D_0047E478[],D_0047E6B8[],D_0047E6F0[],D_0047E720[],D_0047E760[],D_0047E768[],D_0047E798[];
extern void func_003F9698(char *,...);
extern int func_003CCE88(int,int,char *,int),func_003CD0A0(int,int,char *),func_003CCCA8(int,int,char *,int,int,void *);
extern void func_003CC9E8(int,int,int *),func_003CCB20(int,int,int,int,int),func_002B3E18(void *,int,int,char *);
typedef struct { char pad[24]; char *p; } Obj;
int func_002B3EC8(register Obj *o,int a,int b,char *name) {
 int pad1, pad2; int r, status, result;
 func_003F9698(D_0047E6B8,name); r=0; status=0; result=0;
 func_003CCE88(a,b,D_0047E250,0); func_003CC9E8(0,0,&r);
 func_003CCB20(a,b,0,0,0); func_003CC9E8(0,0,&r);
 r=func_003CCE88(a,b,name,0); func_003CC9E8(0,0,&r);
 if(r) { func_003F9698(D_0047E6F0,name); return 0; }
 status=func_003CD0A0(a,b,D_0047E478); func_003CC9E8(0,0,&result); func_002B3E18(o,result,status,name);
 r=func_003CCCA8(a,b,name,0,1,o->p); func_003CC9E8(0,0,&r);
 if(r<0) {func_003F9698(D_0047E720,name); return 0;}
 do { status=func_003CD0A0(a,b,o->p+0x20); func_003CC9E8(0,0,&result); func_002B3E18(o,result,status,o->p+0x20); r=func_003CCCA8(a,b,D_0047E280,1,1,o->p); func_003CC9E8(0,0,&r); } while(r>0);
 r=func_003CCE88(a,b,D_0047E760,0); func_003CC9E8(0,0,&r);
 if(r) {func_003F9698(D_0047E768);return 0;}
 status=func_003CD0A0(a,b,name);func_003CC9E8(0,0,&result);func_002B3E18(o,result,status,name);
 if(status) {func_003F9698(D_0047E798,name);return 0;} return 1;
}
