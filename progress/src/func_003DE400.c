extern void func_003D8820(void*, s32);
extern s32 func_003DE6B8(void*, s32, s32);
void func_003DE400(char *a){
 if(*(s32*)(a+56)>=0){s32 p=*(s32*)(a+16);func_003DE6B8(a,p,*(s32*)(a+20)-p);if(!(*(s32*)a&64))(*(void(**)(void*))(*(char**)(a+80)+132))(a);}
 func_003D8820(a,0);
}
