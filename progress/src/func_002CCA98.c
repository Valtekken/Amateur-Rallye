typedef struct {float x,y;int z,w;}Value;extern int func_002CC5D8(void*,Value*);
void func_002CCA98(int**p){Value v;int b,c,d,e;v.x=0.0f;v.y=0.0f;v.z=0;v.w=0;func_002CC5D8(p,&v);p[1][7]=v.z;p[1][10]=v.w;b=1;if(!(v.x<-0.5f))b=0;p[1][11]=b;c=1;if(!(v.x>0.5f))c=0;p[1][12]=c;d=1;if(!(v.y<-0.5f))d=0;p[1][9]=d;e=1;if(!(v.y>0.5f))e=0;p[1][8]=e;}
