#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_001D7768(s32, s32);
void func_003B97D8(void **arg0, void *arg1) {
  s32 temp_2, var_17; void *var_16, *t2_2, *t2_3;
  temp_2 = M2C_FIELD(arg1, s32 *, 4);
  var_17 = 1;
  if (temp_2 != NULL) {
    s32 id = M2C_FIELD(temp_2, s32 *, 0x18);
    if (id != 0) { s32 t = func_001D7768(id, (s32)arg0 + 0x18); var_17 = t; if (~t == 0) var_17 = 1; }
  }
  var_16 = *arg0;
  while (var_16 != NULL) {
    t2_2 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), void *(**)(void *), 0x54)(var_16 + M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), s16 *, 0x50));
    if ((t2_2 != NULL) && (M2C_FIELD(t2_2, s32 *, 0x18) == var_17)) {
      t2_3 = M2C_FIELD(t2_2, void **, 0x10);
      M2C_FIELD(t2_3, void (**)(void *, void *, void *), 0x5C)(t2_2 + M2C_FIELD(t2_3, s16 *, 0x58), arg1, t2_2);
    }
    var_16 = M2C_FIELD(var_16, void **, 4);
  }
}
