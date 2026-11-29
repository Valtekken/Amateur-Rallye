extern void **func_001D6E40(void);extern float func_0015AD18(void),func_003F3140(float),func_003F2F50(float),func_003F3E80(float);extern void func_001C4B08(void*,void*,void*),func_001C4E50(void*);extern int func_0021F4B0(void);extern void *func_0021EA20(int,void*,void*,int);
#define F(p,n) (*(float*)((char*)(p)+(n)))
#define V(p,n) (*(void**)((char*)(p)+(n)))
#define CALL(p,n) ((int(*)(void*))V(V(p,0),(n)+4))((char*)(p)+*(short*)((char*)V(p,0)+(n)))
#define ROT(angle) {float axis[3];axis[0]=0.0f;axis[1]=1.0f;axis[2]=0.0f;float qx,qy,qz,ss,cc,xx,yy,zz,xy,xz,yz,wx,wy,wz;float h=(angle)*0.5f;ss=func_003F3140(h);qx=axis[0]*ss;qy=axis[1]*ss;qz=axis[2]*ss;cc=func_003F2F50(h);xx=2*qx*qx;yy=2*qy*qy;zz=2*qz*qz;xy=2*qy*qx;xz=2*qz*qx;yz=2*qz*qy;wx=2*qx*cc;wy=2*qy*cc;wz=2*qz*cc;m[0]=1-(yy+zz);m[1]=xy-wz;m[2]=xz+wy;m[3]=0;m[4]=xy+wz;m[5]=1-(xx+zz);m[6]=yz-wx;m[7]=0;m[8]=xz-wy;m[9]=yz+wx;m[10]=1-(xx+yy);m[11]=0;m[12]=m[13]=m[14]=0;m[15]=1; t=(char*)V(b,0x50)+0x20;func_001C4B08(t,m,t);func_001C4E50(t);}
void func_0015E9B0(void *a,void *b){void *p=*func_001D6E40(),*t,*q;float m[16],x,y,z,l,delta,hi[3],lo[3],hit[3];
if(CALL(p,0x88)){ROT(func_0015AD18()*-2.0f)}
if(CALL(p,0x90)){ROT(func_0015AD18()*2.0f)}
if(CALL(p,0x98)){F(a,12)+=0.40000004f;if(F(a,12)>120.0f)F(a,12)=120.0f;}else if(CALL(p,0x28)){F(a,12)-=1.6000001f;if(F(a,12)<-2.0f)F(a,12)=-2.0f;}else if(F(a,12)>=0){F(a,12)-=0.40000004f;if(F(a,12)<0)F(a,12)=0;}else{F(a,12)+=0.33333334f;if(F(a,12)>0)F(a,12)=0;}
t=V(b,0x50);x=F(t,0x40);y=F(t,0x44);z=F(t,0x48);l=x*x+y*y+z*z;if(l<=1.1920929e-7f)x=y=z=0;else{l=1.0f/func_003F3E80(l);x*=l;y*=l;z*=l;}delta=F(a,12)*0.033333335f;
F(t,0x50)+=x*delta;F(t,0x54)+=y*delta;F(t,0x58)+=z*delta;F(t,0x5c)=1;
hi[0]=lo[0]=F(t,0x50);hi[1]=F(t,0x54)+100;lo[1]=F(t,0x54)-100;hi[2]=lo[2]=F(t,0x58);q=func_0021EA20(func_0021F4B0(),hi,lo,-1);
if(CALL(q,0x38)){void *vt=V(q,0);((void(*)(void*,void*))V(vt,0x14))((char*)q+*(short*)((char*)vt+0x10),hit);t=V(b,0x50);F(t,0x50)=hit[0];F(t,0x54)=hit[1];F(t,0x58)=hit[2];F(t,0x5c)=1;}}
