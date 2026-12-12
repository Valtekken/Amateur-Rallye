typedef struct { s32 pad0[2]; s16 off1; s16 padA; void (*fn1)(void*,void*); s16 off2; s16 pad12; void (*fn2)(void*,void*); } Obj;
typedef struct { f32 f0; f32 f4; s32 field_8; s32 pad1[3]; Obj **field_18; s32 pad2[1]; f32 f20; f32 f24; s32 pad3[1]; s32 field_2C; } A;

void func_002002A0(A *arg0) {
  Obj *obj; s16 off; void (*fn)(void*,void*); Obj **p; f32 k = 0.033333335f;
  if (arg0->field_2C != 0) {
    arg0->field_2C = 0;
    if (arg0->field_18 != 0) {
      p = arg0->field_18; obj = *p; off = obj->off2; fn = obj->fn2; goto call;
    }
    return;
  }
  switch (arg0->field_8) {
  case 2:
    arg0->f20 += arg0->f0 * k;
    if (arg0->f24 <= arg0->f20) {
      arg0->f20 = arg0->f24; arg0->field_8 = 4;
      if (arg0->field_18 != 0) {
        p = arg0->field_18; obj = *p; off = obj->off1; fn = obj->fn1;
      } else break;
    } else break;
  call:
    fn((char*)p + off, p); return;
  case 3:
    arg0->f20 -= arg0->f4 * k;
    if (arg0->f20 <= 0.0f) { arg0->f20 = 0.0f; arg0->field_2C = 1; arg0->field_8 = 0; }
    break;
  case 0: arg0->f20 = 0.0f; break;
  case 4: arg0->f20 = arg0->f24; break;
  }
}
