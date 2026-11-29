extern int func_001CE2F8(char**),func_001D24B8(char**,int,int,char*),func_001D64D0(void*,void*),func_001F0278(void*,char*),func_003FA9B8(char*);
extern void func_001D2488(char**,void*),func_001D27F8(char**,int,int),func_001D2900(char**,char*),func_001D2B10(char**),func_001D2CD8(char**,char*),func_001D2D48(char**,int,int),func_001D2E38(char**,int,int),func_001D2ED8(char**,int,int),func_001DDBD0(void*),func_001DDC00(void*,int),func_001DDDE8(void*,char*,int),D_002AD390(void*);
extern char D_00477550[],D_00477AD0[],D_00477AD8[];
typedef struct { void *stream;int path; } C;
typedef struct { char *begin,*end; } V;
int func_001F5148(C *c,V *v) {
 struct { char *p; char pad[12]; } strbox; char flag; struct { char *p; char pad[12]; } tmpbox; char *p; char flags[3]; int i,n,j; char *q,*r,*t; int *f; int dummy;

#define str strbox.p
#define tmp tmpbox.p
 str=0;
 for(p=v->begin;p!=v->end;p+=0x58) {
 if(!func_001D64D0(c->stream,*(void**)(p+0x54)))goto fail;
 flag=3;if(!func_001F0278(c->stream,&flag))goto fail;
 q=p+0xc; r=p+4; t=p+0x10; f=(int*)(p+0x3c);
 for(i=0;i<3;i++,q+=0x14,r+=0x14,t+=0x14,f++) {
 if(!*f)func_001D2CD8(&str,D_00477550);
 else {
 func_001D2488(&tmp,t);func_001D2B10(&tmp);func_001D2E38(&tmp,0,1);
 n=tmp?func_003FA9B8(tmp):0;func_001D2D48(&tmp,1,n);
 j=func_001D24B8(&tmp,0,func_001CE2F8(&tmp),D_00477AD0);
 while(j>=0){tmp[j]='-';n=tmp?func_003FA9B8(tmp):0;j=func_001D24B8(&tmp,j+1,n,D_00477AD0);}
 func_001D2900(&tmp,D_00477AD8);D_002AD390(str);str=0;func_001D27F8(&str,0,c->path);func_001D2900(&str,tmp);
 if(!*(int*)(q-4)){func_001DDBD0(&dummy);func_001DDDE8(&dummy,str,*(int*)(q));func_001DDC00(&dummy,2);}D_002AD390(tmp);
 }
 flags[0]=*(int*)(p+0x3c+i*4)?1:0;flags[1]=*(int*)(q-0xc)?1:0;flags[2]=*(int*)(r)?1:0;
 if(!func_001F0278(c->stream,&flags[0])||!func_001F0278(c->stream,&flags[1])||!func_001F0278(c->stream,&flags[2]))goto fail;
 func_001D2ED8(&str,0x5c,0x2f);if(!func_001D64D0(c->stream,str))goto fail;
 }
 } D_002AD390(str);return 1;
 fail:D_002AD390(str);return 0;
}
