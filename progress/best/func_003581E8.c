typedef struct {s32 unk1028; s32 unk1068; s32 unk105C; s32 unk1044; s32 unk1060;} Arg0;
extern void func_00361570(s32); extern s32 D_0042DE10; extern void *D_0040E618; extern void *D_0040E658; extern void *D_004262D0;
void func_003581E8(void *arg0, s32 arg1){
Arg0 *a = (Arg0 *)arg0;
if(a->unk1028 != arg1){func_00361570(a->unk1068);D_0042DE10+=2;s32 var_6=((a->unk1060-a->unk105C)*0xF0F0F0F1)>>2-1;
if(var_6>=0){do{s32 sp10;}while(var_6>=0);};}
}
