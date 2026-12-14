extern float fabsf(float);

int func_00203180(void *arg0, void *arg1)
{
  float *var_3;
  float inv;
  int var_2;
  int var_4;
  int var_4_2;
  void *temp_2;
  void *temp_3;
  float det;
  temp_2 = (char *)arg1 + 0xC;
  temp_3 = (char *)arg1 + 0x18;
  *(float *)((char *)arg1 + 0) = (*(float *)((char *)arg0 + 0x10) * *(float *)((char *)arg0 + 0x20)) - (*(float *)((char *)arg0 + 0x14) * *(float *)((char *)arg0 + 0x1C));
  *(float *)((char *)arg1 + 4) = (*(float *)((char *)arg0 + 8) * *(float *)((char *)arg0 + 0x1C)) - (*(float *)((char *)arg0 + 4) * *(float *)((char *)arg0 + 0x20));
  *(float *)((char *)arg1 + 8) = (*(float *)((char *)arg0 + 4) * *(float *)((char *)arg0 + 0x14)) - (*(float *)((char *)arg0 + 8) * *(float *)((char *)arg0 + 0x10));
  *(float *)((char *)arg1 + 0xC) = (*(float *)((char *)arg0 + 0x14) * *(float *)((char *)arg0 + 0x18)) - (*(float *)((char *)arg0 + 0xC) * *(float *)((char *)arg0 + 0x20));
  *(float *)((char *)temp_2 + 4) = (*(float *)((char *)arg0 + 0) * *(float *)((char *)arg0 + 0x20)) - (*(float *)((char *)arg0 + 8) * *(float *)((char *)arg0 + 0x18));
  *(float *)((char *)temp_2 + 8) = (*(float *)((char *)arg0 + 8) * *(float *)((char *)arg0 + 0xC)) - (*(float *)((char *)arg0 + 0) * *(float *)((char *)arg0 + 0x14));
  *(float *)((char *)arg1 + 0x18) = (*(float *)((char *)arg0 + 0xC) * *(float *)((char *)arg0 + 0x1C)) - (*(float *)((char *)arg0 + 0x10) * *(float *)((char *)arg0 + 0x18));
  *(float *)((char *)temp_3 + 4) = (*(float *)((char *)arg0 + 4) * *(float *)((char *)arg0 + 0x18)) - (*(float *)((char *)arg0 + 0) * *(float *)((char *)arg0 + 0x1C));
  *(float *)((char *)temp_3 + 8) = (*(float *)((char *)arg0 + 0) * *(float *)((char *)arg0 + 0x10)) - (*(float *)((char *)arg0 + 4) * *(float *)((char *)arg0 + 0xC));
  det = ((*(float *)((char *)arg0 + 0) * *(float *)((char *)arg1 + 0)) + (*(float *)((char *)arg0 + 4) * *(float *)((char *)arg1 + 0xC))) + (*(float *)((char *)arg0 + 8) * *(float *)((char *)arg1 + 0x18));
  var_4 = 0;
  if (fabsf(det) <= 0.000001f)
  {
    return 0;
  }
  inv = 1.0f / det;
  var_2 = 0 * 0xC;
  do
  {
    do { var_3 = (float*)(var_2 + (char*)arg1); var_4_2 = 2; 
      loop_4: var_4_2 -= 1; *var_3 *= inv; var_3 += 1; if (var_4_2 >= 0) { goto loop_4; } 
      var_4 += 1; var_2 = var_4 * 0xC; } while (0);
  }
  while (var_4 < 3);
  return 1;
}
