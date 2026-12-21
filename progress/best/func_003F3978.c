extern s64 func_002ABF20(s64,s64),func_002ABF88(s64,s64),func_003F6F20(s64),func_002AD350(float);
extern int func_002AC4B0(s64,s64),func_003F6EF8(void*),func_003F7120(float),func_003F7148(float),*func_003F73E0(void);
extern float func_002AC758(s64),func_003F52D0(float,float);
extern s64 D_0048B628,D_0048B6E0,D_0048B6E8,D_0048B6F0; extern char D_0048B6D8[]; extern int D_0048BD04;
typedef struct {int type; char *name; s64 a,b,result; int err;} Exc;
float func_003F3978(register float x,register float y) {
 Exc e; register float r=func_003F52D0(x,y),v; register int mode=D_0048BD04; register s64 t,q;
 if(mode==-1 || func_003F7148(y)) return r;
 if(func_003F7148(x)) {
  if(y!=0.0f)return r;
  e.type=1;e.name=D_0048B6D8;e.err=0;e.a=func_002AD350(x);e.b=func_002AD350(y);e.result=func_002AD350(x);
  if(mode!=2) { if(!func_003F6EF8(&e))*func_003F73E0()=33; goto done; }
  e.result=(s64)0xffc0<<46; goto done;
 }
 if(x==0.0f){
  if(y==0.0f){e.type=1;e.name=D_0048B6D8;e.err=0;e.a=func_002AD350(x);e.b=func_002AD350(y);e.result=0;
   if(mode==0){ if(!func_003F6EF8(&e))*func_003F73E0()=33; goto done; }
   e.result=(s64)0xffc0<<46; goto done;
  }
  if(!func_003F7120(y)||!(y<0.0f))return r;
  e.type=1;e.name=D_0048B6D8;e.err=0;e.a=func_002AD350(x);e.b=func_002AD350(y);e.result=mode==0?0:func_002ABF20(0,D_0048B628);
  if(D_0048BD04!=2){ if(!func_003F6EF8(&e))*func_003F73E0()=33; }
  else { /* fall through */ }
  if(D_0048BD04==2) goto done;
  goto done;
 }
 if(!func_003F7120(r)&&func_003F7120(x)&&func_003F7120(y)){
  if(func_003F7148(r)){e.type=1;e.name=D_0048B6D8;e.err=0;e.a=func_002AD350(x);e.b=func_002AD350(y);e.result=mode==0?0:D_0048B6E0;
   if(D_0048BD04==2||!func_003F6EF8(&e))*func_003F73E0()=33; goto done;
  }
  e.type=3;e.name=D_0048B6D8;e.err=0;e.a=func_002AD350(x);e.b=func_002AD350(y);
  if(mode==0){e.result=D_0048B6E8;v=func_002AC758(func_002ABF88(func_002AD350(y),(s64)0xff80<<46));if(func_002AC4B0(func_002AD350(x),0)<0){t=func_003F6F20(func_002AD350(v));if(func_002AC4B0(t,func_002AD350(v)))e.result=D_0048B6F0;}}
  else {q=D_0048B628;e.result=q;v=func_002AC758(func_002ABF88(func_002AD350(y),(s64)0xff80<<46));if(func_002AC4B0(func_002AD350(x),0)<0){t=func_003F6F20(func_002AD350(v));if(func_002AC4B0(t,func_002AD350(v)))e.result=func_002ABF20(0,q);}}
 } else {
  if(r!=0.0f||!func_003F7120(x)||!func_003F7120(y))return r;
  e.type=4;e.name=D_0048B6D8;e.err=0;e.a=func_002AD350(x);e.b=func_002AD350(y);e.result=0;
 }
 if(D_0048BD04==2||!func_003F6EF8(&e))*func_003F73E0()=34;
 done: if(e.err)*func_003F73E0()=e.err;return func_002AC758(e.result);
}
