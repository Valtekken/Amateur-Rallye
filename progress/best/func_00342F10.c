typedef struct {
    s32 unk00;
    f32 unk04;
    f32 unk08;
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    s32 _pad38[2];
} Elem;

typedef struct {
    s32 unk00;
    f32 unk04;
    s32 _pad08[2];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    s32 _pad38[2];
} Rec;

typedef struct {
    Elem *unk110;
} Arg0;

extern s32 D_0048D534;
extern Rec D_0042E4E0[16];
extern f32 D_0042E868[4];

extern void func_001CA568(f32 *, f32 *, f32 *);
extern void func_001CB258(f32 *, f32 *, f32 *);
extern f32 func_003F3E80(f32);

void func_00342F10(void *arg0, f32 *arg1, f32 *arg2) {
    Arg0 *a0 = (Arg0 *)arg0;
    Elem *base = a0->unk110;
    s32 start = base->unk00;
    s32 end = base->unk04;
    s32 count = (s32)((u32)(end - start) >> 6);
    
    if (count == 0) {
        return;
    }
    
    D_0048D534 = 0;
    s32 spD8 = 0;
    s32 spDC = 0;
    
    f32 buf40[16];
    f32 buf80[16];
    f32 bufC0[3];
    f32 *spE0 = bufC0;
    
    Elem *elem = (Elem *)((u8 *)base + start);
    s32 offset = start;
    
    if (offset != end) {
        do {
            Rec *rec = &D_0042E4E0[D_0048D534];
            
            rec->unk00 = elem->unk00;
            rec->unk04 = elem->unk04;
            rec->unk10 = elem->unk10;
            rec->unk14 = elem->unk14;
            rec->unk18 = elem->unk18;
            rec->unk1C = elem->unk1C;
            rec->unk20 = elem->unk20;
            rec->unk24 = elem->unk24;
            rec->unk28 = elem->unk28;
            rec->unk2C = elem->unk2C;
            rec->unk30 = elem->unk30;
            rec->unk34 = elem->unk34;
            
            s32 sw = rec->unk00;
            
            if (sw == 0) {
                if (spD8 == 0) {
                    spD8 = 1;
                    buf80[0] = arg1[0]; buf80[1] = arg1[1]; buf80[2] = arg1[2]; buf80[3] = arg1[3];
                    buf80[4] = arg1[4]; buf80[5] = arg1[5]; buf80[6] = arg1[6]; buf80[7] = arg1[7];
                    buf80[8] = arg1[8]; buf80[9] = arg1[9]; buf80[10] = arg1[10]; buf80[11] = arg1[11];
                    buf80[12] = 0.0f; buf80[13] = 0.0f; buf80[14] = 0.0f; buf80[15] = arg1[15];
                    func_001CB258(buf80, buf40, spE0);
                }
                func_001CA568(buf80, &rec->unk20, spE0);
                f32 x = bufC0[0];
                f32 y = bufC0[1];
                f32 z = bufC0[2];
                f32 xx_yy = x * x + y * y;
                f32 len2 = xx_yy + z * z;
                if (len2 > 1.1920929e-07f) {
                    f32 divisor;
                    if (xx_yy != xx_yy) {
                        divisor = func_003F3E80(len2);
                    } else {
                        divisor = xx_yy;
                    }
                    f32 inv = 1.0f / divisor;
                    bufC0[0] = x * inv;
                    bufC0[2] = z * inv;
                    bufC0[1] = y * inv;
                } else {
                    bufC0[0] = 0.0f;
                    bufC0[1] = 0.0f;
                    bufC0[2] = 0.0f;
                }
                rec->unk20 = bufC0[0];
                rec->unk24 = bufC0[1];
                rec->unk28 = bufC0[2];
            } else if (sw == 1) {
                if (spDC == 0) {
                    spDC = 1;
                    func_001CB258(arg2, buf80, spE0);
                }
                bufC0[0] = elem->unk2C - arg2[12];
                bufC0[1] = elem->unk30 - arg2[13];
                bufC0[2] = elem->unk34 - arg2[14];
                func_001CA568(buf80, bufC0, bufC0);
                rec->unk2C = bufC0[0];
                rec->unk30 = bufC0[1];
                rec->unk34 = bufC0[2];
            }
            
            D_0048D534 += 1;
            offset += 0x40;
            elem = (Elem *)((u8 *)elem + 0x40);
        } while (offset != end);
    }
    
    if (spDC == 0) {
        func_001CB258(arg2, buf80, spE0);
    }
    func_001CA568(buf80, arg2, bufC0);
    D_0042E868[0] = bufC0[0];
    D_0042E868[1] = bufC0[1];
    D_0042E868[2] = bufC0[2];
}
