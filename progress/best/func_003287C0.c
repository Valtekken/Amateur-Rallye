typedef struct S_vec4
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} S_vec4;
typedef struct S_mat4
{
  S_vec4 row0;
  S_vec4 row1;
  S_vec4 row2;
  S_vec4 row3;
} S_mat4;
extern void func_00152108(S_mat4 *, S_mat4 *, S_mat4 *);
void func_003287C0(S_mat4 *arg0, S_mat4 *arg1, S_mat4 *arg2)
{
  if ((arg0 != arg2) && (arg1 != arg2))
  {
    arg2->row0.x = (((arg0->row0.x * arg1->row0.x) + (arg0->row0.y * arg1->row1.x)) + (arg0->row0.z * arg1->row2.x)) + (arg0->row0.w * arg1->row3.x);
    arg2->row0.y = (((arg0->row0.x * arg1->row0.y) + (arg0->row0.y * arg1->row1.y)) + (arg0->row0.z * arg1->row2.y)) + (arg0->row0.w * arg1->row3.y);
    arg2->row0.z = (((arg0->row0.x * arg1->row0.z) + (arg0->row0.y * arg1->row1.z)) + (arg0->row0.z * arg1->row2.z)) + (arg0->row0.w * arg1->row3.z);
    arg2->row0.w = (((arg0->row0.x * arg1->row0.w) + (arg0->row0.y * arg1->row1.w)) + (arg0->row0.z * arg1->row2.w)) + (arg0->row0.w * arg1->row3.w);
    arg2->row1.x = (((arg0->row1.x * arg1->row0.x) + (arg0->row1.y * arg1->row1.x)) + (arg0->row1.z * arg1->row2.x)) + (arg0->row1.w * arg1->row3.x);
    arg2->row1.y = (((arg0->row1.x * arg1->row0.y) + (arg0->row1.y * arg1->row1.y)) + (arg0->row1.z * arg1->row2.y)) + (arg0->row1.w * arg1->row3.y);
    arg2->row1.z = (((arg0->row1.x * arg1->row0.z) + (arg0->row1.y * arg1->row1.z)) + (arg0->row1.z * arg1->row2.z)) + (arg0->row1.w * arg1->row3.z);
    arg2->row1.w = (((arg0->row1.x * arg1->row0.w) + (arg0->row1.y * arg1->row1.w)) + (arg0->row1.z * arg1->row2.w)) + (arg0->row1.w * arg1->row3.w);
    arg2->row2.x = (((arg0->row2.x * arg1->row0.x) + (arg0->row2.y * arg1->row1.x)) + (arg0->row2.z * arg1->row2.x)) + (arg0->row2.w * arg1->row3.x);
    arg2->row2.y = (((arg0->row2.x * arg1->row0.y) + (arg0->row2.y * arg1->row1.y)) + (arg0->row2.z * arg1->row2.y)) + (arg0->row2.w * arg1->row3.y);
    arg2->row2.z = (((arg0->row2.x * arg1->row0.z) + (arg0->row2.y * arg1->row1.z)) + (arg0->row2.z * arg1->row2.z)) + (arg0->row2.w * arg1->row3.z);
    arg2->row2.w = (((arg0->row2.x * arg1->row0.w) + (arg0->row2.y * arg1->row1.w)) + (arg0->row2.z * arg1->row2.w)) + (arg0->row2.w * arg1->row3.w);
    arg2->row3.x = (((arg0->row3.x * arg1->row0.x) + (arg0->row3.y * arg1->row1.x)) + (arg0->row3.z * arg1->row2.x)) + (arg0->row3.w * arg1->row3.x);
    arg2->row3.y = (((arg0->row3.x * arg1->row0.y) + (arg0->row3.y * arg1->row1.y)) + (arg0->row3.z * arg1->row2.y)) + (arg0->row3.w * arg1->row3.y);
    arg2->row3.z = (((arg0->row3.x * arg1->row0.z) + (arg0->row3.y * arg1->row1.z)) + (arg0->row3.z * arg1->row2.z)) + (arg0->row3.w * arg1->row3.z);
    arg2->row3.w = (((arg0->row3.x * arg1->row0.w) + (arg0->row3.y * arg1->row1.w)) + (arg0->row3.z * arg1->row2.w)) + (arg0->row3.w * arg1->row3.w);
  }
  else
  {
    S_mat4 tmp;
    volatile f32 *sp = (volatile f32 *) (&tmp);
    f32 *dp = (f32 *) arg2;
    volatile f32 *sp1;
    f32 *dp1;
    volatile f32 *sp2;
    f32 *dp2;
    volatile f32 *sp3;
    f32 *dp3;
    f32 a;
    f32 b;
    f32 c;
    f32 e;
    f32 f;
    f32 g;
    if (&arg0->row0)
    {
      func_00152108(arg0, arg1, &tmp);
      f = sp[4];
      sp1 = sp + 4;
      dp1 = dp + 4;
      a = sp[0];
      b = sp[1];
      c = sp[2];
      e = sp[3];
      sp2 = sp + 8;
      dp2 = dp + 8;
      sp3 = sp + 12;
      g = sp1[1];
      dp3 = dp + 12;
      dp[0] = a;
      dp[1] = b;
      dp[2] = c;
      dp[3] = e;
      dp[4] = f;
      dp1[1] = g;
      dp1[2] = sp1[2];
      dp1[3] = sp1[3];
      dp[8] = sp[8];
      dp2[1] = sp2[1];
      dp2[2] = sp2[2];
      dp2[3] = sp2[3];
      dp[12] = sp[12];
      dp3[1] = sp3[1];
      dp3[2] = sp3[2];
      dp3[3] = sp3[3];
    }
    else
    {
      func_00152108(arg0, arg1, &tmp);
      f = sp[4];
      sp1 = sp + 4;
      dp1 = dp + 4;
      a = sp[0];
      b = sp[1];
      c = sp[2];
      e = sp[3];
      sp2 = sp + 8;
      dp2 = dp + 8;
      sp3 = sp + 12;
      g = sp1[1];
      dp3 = dp + 12;
      dp[0] = a;
      dp[1] = b;
      dp[2] = c;
      dp[3] = e;
      dp[4] = f;
      dp1[1] = g;
      dp1[2] = sp1[2];
      dp1[3] = sp1[3];
      dp[8] = sp[8];
      dp2[1] = sp2[1];
      dp2[2] = sp2[2];
      dp2[3] = sp2[3];
      dp[12] = sp[12];
      dp3[1] = sp3[1];
      dp3[2] = sp3[2];
      dp3[3] = sp3[3];
    }
  }
}
