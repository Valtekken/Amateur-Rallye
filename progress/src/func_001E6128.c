extern void func_001E00E8(void*);
extern int func_001E0368(void*,int,void*,void*);
extern int func_001E04D8(void*,int,void*,void*);
extern int func_001E0630(void*,int,void*,void*);
extern int func_001E0788(void*,int,void*,void*);
extern int func_001E08E0(void*,int,void*,void*);
extern int func_001E0A38(void*,int,void*,void*);
extern int func_001E0BF8(void*,int,void*,void*);
extern int func_001E0D50(void*,int,void*,void*);
extern int func_001E1480(void*,int,void*,void*);
extern int func_001E1320(void*,int,void*,void*);
extern int func_001E11B8(void*,int,void*,void*);
extern int func_001E1010(void*,int,void*,void*);
extern void func_001E3D10(int,void*,int);
extern void func_001E3E90(int,void*,float);
extern void func_001E3EC0(int,void*,int);
extern void func_001E3EF0(int,void*,void*);
extern void func_001E3F20(int,void*,void*);
extern void func_001E3F50(int,void*,void*);
extern void func_001E3FB0(int,void*,void*);
extern void func_001E4040(int,void*,int);
extern void func_001E4070(int,void*,void*);
extern void func_001E40A0(int,void*,void*);
extern void func_001E40D0(int,void*,void*);
extern void func_001E3F80(int,void*,int);
extern void func_001E3488(int,void*,int);
extern void func_001E34F0(int,void*,int);
extern void func_001E3558(int,void*,int);
extern void func_001E33C8(int,void*,int);
extern void func_001E3378(int,void*,int);
int func_001E6128(int arg0,int arg1,int arg2,int arg3){
int name[4],w[16],v[4],x[4],y[4],z[4],ctx[52],a; float b; int c,d,e;
name[0]=0; v[0]=0; func_001E00E8(ctx);
if(func_001E0368(ctx,arg1,name,&a)){func_001E3D10(arg2,name,a);goto done;}
if(func_001E04D8(ctx,arg1,name,&b)){func_001E3E90(arg2,name,b);goto done;}
if(func_001E0630(ctx,arg1,name,&c)){func_001E3EC0(arg2,name,c);goto done;}
if(func_001E0788(ctx,arg1,name,v)){func_001E3EF0(arg2,name,v);goto done;}
if(func_001E08E0(ctx,arg1,name,v)){func_001E3F20(arg2,name,v);goto done;}
if(func_001E0A38(ctx,arg1,name,w)){func_001E3F50(arg2,name,w);goto done;}
if(func_001E0BF8(ctx,arg1,name,v)){func_001E3FB0(arg2,name,v);goto done;}
if(func_001E0D50(ctx,arg1,name,&d)){func_001E4040(arg2,name,d);goto done;}
if(func_001E1480(ctx,arg1,name,x)){func_001E4070(arg2,name,x);goto done;}
if(func_001E1320(ctx,arg1,name,y)){func_001E40A0(arg2,name,y);goto done;}
if(func_001E11B8(ctx,arg1,name,z)){func_001E40D0(arg2,name,z);goto done;}
if(func_001E1010(ctx,arg1,name,&e)){func_001E3F80(arg2,name,e);goto done;}
return 0; done: func_001E3488(arg2,name,arg3); if(arg3){func_001E34F0(arg2,name,ctx[48]);func_001E3558(arg2,name,ctx[49]);}else{func_001E34F0(arg2,name,0);func_001E3558(arg2,name,0);} func_001E33C8(arg2,name,0);func_001E3378(arg2,name,arg0);return 1;}
