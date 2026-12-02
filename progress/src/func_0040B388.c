typedef struct {          /* 16 bytes, built at sp+0x00 */
    u32 field_00;         /* arg0 & 0xFFFF */
    s32 field_04;         /* arg1 */
    s32 field_08;         /* arg2 */
    u32 field_0C;         /* &D_004A1768 | 0x20000000 — uncached mirror */
} Deci2Param;

extern s32 Deci2Call_2(s32 type, void *param);
extern u8 D_004A1768[];   /* only its address is used */

s32 func_0040B388(s32 arg0, s32 arg1, s32 arg2) {
    Deci2Param param;

    param.field_00 = arg0 & 0xFFFF;
    param.field_04 = arg1;
    param.field_08 = arg2;
    param.field_0C = (u32)&D_004A1768 | 0x20000000;

    return Deci2Call_2(1, &param);
}
