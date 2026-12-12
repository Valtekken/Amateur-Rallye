void func_00358D90(float *arg0, float *arg1, float *arg2, float *arg3, float *arg4)
{
  float temp_f0;
  float temp_f10;
  float temp_f11;
  float temp_f12;
  float temp_f1;
  float temp_f1_2;
  float temp_f2;
  float temp_f2_2;
  float temp_f3;
  float temp_f3_2;
  float temp_f4;
  float temp_f5;
  float temp_f6;
  float temp_f7;
  float temp_f8;
  float temp_f9;

  temp_f10 = arg2[2];
  temp_f7 = arg3[2] - temp_f10;
  temp_f9 = arg2[0];
  temp_f8 = arg0[2];
  temp_f6 = arg0[0];
  temp_f5 = arg3[0] - temp_f9;
  temp_f12 = arg1[2] - temp_f8;
  temp_f11 = arg1[0] - temp_f6;
  temp_f1 = temp_f5 * temp_f12;
  temp_f0 = temp_f7 * temp_f11;
  temp_f4 = temp_f0 - temp_f1;
  temp_f1_2 = temp_f1 - temp_f0;

  if (temp_f1_2 * temp_f1_2 < temp_f4 * temp_f4) {
    temp_f3 = ((temp_f5 * (temp_f8 - temp_f10)) - (temp_f7 * (temp_f6 - temp_f9))) / temp_f4;
    arg4[0] = temp_f6 + (temp_f3 * temp_f11);
    arg4[1] = arg0[1] + (temp_f3 * (arg1[1] - arg0[1]));
    temp_f2 = arg0[2];
    arg4[2] = temp_f2 + (temp_f3 * (arg1[2] - temp_f2));
  } else {
    temp_f3_2 = ((temp_f7 * (temp_f6 - temp_f9)) - (temp_f5 * (temp_f8 - temp_f10))) / temp_f1_2;
    arg4[2] = temp_f8 + (temp_f3_2 * temp_f12);
    arg4[1] = arg0[1] + (temp_f3_2 * (arg1[1] - arg0[1]));
    temp_f2_2 = arg0[0];
    arg4[0] = temp_f2_2 + (temp_f3_2 * (arg1[0] - temp_f2_2));
  }
}
