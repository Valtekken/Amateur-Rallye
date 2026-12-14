typedef struct {s32 v;s32 pad[3];} It;
extern void func_003768A8(void*);
void func_002F8D28(void *a){volatile It i;It cur;s32 step;i.v=0;cur.v=*(s32*)((u8*)a+0x30);if(cur.v){step=0x12C;do{s32 n;n=i.v;cur.v=n;{char *elem;elem=(char*)(*(s32*)((u8*)a+0x24))+n*step;if(*(s32*)(elem+0x120)==0){s32 c2;c2=i.v;func_003768A8(elem);} }{s32 c;n=i.v+1;c=*(s32*)((u8*)a+0x30);i.v=n;cur.v=c;if(n==c)break;}}while(1);}}
