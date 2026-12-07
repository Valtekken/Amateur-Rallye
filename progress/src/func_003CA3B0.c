typedef struct Entry{s32 w[7];}Entry;extern Entry D_0049B9D0[][4];extern void func_004037D8(void*,void*);
void *func_003CA3B0(int a,int b){void *p=(void*)D_0049B9D0[a][b].w[0];func_004037D8(p,(char*)p+0x100);{int off=(*(int*)((char*)p+0x58)<*(int*)((char*)p+0xD8));off<<=7;return (char*)p+off;}}
