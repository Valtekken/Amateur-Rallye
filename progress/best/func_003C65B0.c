typedef struct MipImage_3C65B0
{
  s32 *data;
  s32 w;
  s32 h;
  s32 ref;
} MipImage_3C65B0;
typedef struct MipLevel_3C65B0
{
  s32 f0;
  s32 f4;
  s32 f8;
  s32 fC;
  s32 f10;
  s32 f14;
  s32 f18;
  s32 f1C;
  s32 f20;
  s32 f24;
} MipLevel_3C65B0;
typedef struct Tex_3C65B0
{
  s32 f0;
  void *vtable;
  MipImage_3C65B0 images[4];
  MipLevel_3C65B0 levels[9];
  s32 width;
  s32 height;
  s32 f1B8;
  s32 imageCount;
} Tex_3C65B0;
typedef struct Big_3C65B0
{
  float x[16];
} Big_3C65B0;
inline static void touch_3C65B0(Big_3C65B0 *p)
{
  p->x[0] = p->x[0];
}

extern void *D_002AD5A8(s32 size);
extern void D_002AD530(void *p);
void func_003C65B0(Tex_3C65B0 *tex, s32 *src, s32 maxLevel, s32 fadeFlag)
{
  s32 *spare;
  s32 maxLogMinus1;
  s32 offset10;
  s32 offset14;
  s32 scaleY;
  s32 halfW;
  s32 i1;
  s32 logW;
  long long new_var;
  s32 logH;
  s32 level;
  int new_var5;
  s32 scaleX;
  s32 curW;
  s32 *copy;
  s32 w;
  s32 h;
  float fade;
  MipImage_3C65B0 *img;
  s32 i2;
  float new_var2;
  s32 i3;
  int new_var4;
  MipLevel_3C65B0 *new_var3;
  s32 ix;
  s32 avgY;
  s32 cnt;
  s32 *out;
  s32 *dst;
  Big_3C65B0 pad;
  tex->imageCount = 0;
  tex->f1B8 = 0;
  spare = NULL;
  copy = (s32 *) D_002AD5A8((tex->width * tex->height) * 4);
  h = tex->height;
  w = tex->width;
  {
    s32 y;
    y = 0;
    if (h > 0)
    {
      do
      {
        if (1)
        {
          if (w > 0)
          {
            s32 n;
            s32 *s;
            s32 *d;
            n = w;
            s = src + (y * w);
            d = copy + (y * w);
            do
            {
              *d = *s;
              n--;
              s++;
              d++;
            }
            while (n != 0);
          }
        }
        y++;
      }
      while (y < h);
    }
  }
  logW = 0;
  do
  {
    logW++;
  }
  while ((1 << logW) <= (tex->width - 1));
  logH = 0;
  do
  {
    logH++;
  }
  while ((1 << logH) < tex->height);
  maxLogMinus1 = logW;
  if (logH > logW)
  {
    maxLogMinus1 = logH;
  }
  maxLogMinus1--;
  fade = 1.0f;
  offset10 = 0;
  offset14 = 0;
  level = 0;
  do
  {
    if (maxLogMinus1 >= 2)
    {
      if (fadeFlag != 0)
      {
        fade = 1.0f - (((float) level) / ((float) (maxLogMinus1 - 1)));
      }
    }
    scaleX = 1;
    scaleY = 1;
    new_var3 = &tex->levels[level];
    new_var3->f0 = logW;
    new_var3->f4 = logH;
    new_var3->f8 = w;
    new_var3->fC = h;
    new_var3->f10 = w;
    offset10 = h;
    new_var3->f14 = offset10;
    if (logW >= 6)
    {
      halfW = w >> 1;
      new_var3->f24 = level;
      img = &tex->images[level];
      img->w = w;
      img->h = h;
      offset14 = 0;
      offset10 = 0;
      out = (s32 *) D_002AD5A8((halfW * h) * 4);
      img->data = out;
      img->ref = 1;
      tex->imageCount++;
    }
    else
    {
      halfW = w >> 1;
      if (spare == NULL)
      {
        img->w = w;
        img = &tex->images[level];
        img->h = h * 2;
        offset14 = 0;
        offset10 = 0;
        out = (s32 *) D_002AD5A8((halfW * (h * 2)) * 4);
        img->data = out;
        spare = out;
        tex->imageCount++;
      }
      out = spare + offset14;
      tex->images[tex->imageCount - 1].ref++;
      new_var3->f24 = tex->imageCount - 1;
      if (logW < 3)
      {
        scaleX = 8 / (1 << logW);
      }
      if (logH < 3)
      {
        scaleY = 8 / (1 << logH);
      }
      new_var3->f10 = w * scaleX;
      new_var3->f14 = h * scaleY;
    }
    curW = new_var3->f10;
    logW--;
    logH--;
    level++;
    new_var3->f1C = offset10;
    new_var4 = 63;
    new_var3 = new_var3;
    new_var3->f18 = (curW + new_var4) / 64;
    new_var3->f20 = offset14;
    if (scaleY > 0)
    {
      for (i1 = 0; i1 < scaleY; i1++)
      {
        for (i2 = 0; i2 < h; i2++)
        {
          for (i3 = 0; i3 < scaleX; i3++)
          {
            dst = out + ((i3 * halfW) + (((i1 * h) + i2) * (curW >> 1)));
            for (ix = 0; ix < halfW; ix++)
            {
              s32 *sp;
              u32 pA;
              u32 pB;
              u32 c0;
              u32 c1;
              u32 c2;
              u32 c4;
              u32 c5;
              u32 c6;
              u32 aA;
              u32 aB;
              u32 res;
              sp = (copy + (i2 * tex->width)) + (ix * 2);
              pA = (u32) sp[1];
              new_var2 = ((float) (pA & 0xFF)) * fade;
              pB = (u32) sp[0];
              c0 = (u32) ((s32) new_var2);
              c1 = (u32) ((s32) (((float) ((pA >> 8) & 0xFF)) * fade));
              c2 = (u32) ((s32) (((float) ((pA >> 16) & 0xFF)) * fade));
              aA = pA >> 24;
              c4 = (u32) ((s32) (((float) (pB & 0xFF)) * fade));
              c5 = (u32) ((s32) (((float) ((pB >> 8) & 0xFF)) * fade));
              c6 = (u32) ((s32) (((float) ((pB >> 16) & 0xFF)) * fade));
              aB = pB >> 24;
              res = ((((((u32) (c2 & 0xF8)) << 7) | (((u32) (c1 & 0xF8)) << 2)) | ((u32) ((c0 & 0xF8) >> 3))) << 16) | (((((u32) (c6 & 0xF8)) << 7) | (((u32) (c5 & 0xF8)) << 2)) | ((u32) ((c4 & 0xF8) >> 3)));
              if (aA >= 0x40)
              {
                res |= 0x8000;
              }
              if (aB >= 0x40)
              {
                res |= 0x80000000U;
              }
              *dst = (s32) res;
              dst++;
            }

          }

        }

      }

    }
    offset14 += (curW >> 1) * new_var3->f14;
    offset10 += (((((curW + 15) & (-16)) * h) * scaleY) * 2) >> 8;
    if ((h >> 1) > 0)
    {
      avgY = 0;
      do
      {
        out = copy + (avgY * tex->width);
        spare = copy + ((avgY * 2) * tex->width);
        cnt = halfW;
        if (cnt > 0)
        {
          do
          {
            u32 p0;
            u32 p1;
            u32 p2;
            u32 p3;
            u32 r;
            u32 g;
            u32 b;
            u32 a;
            p0 = (u32) (*spare);
            p1 = (u32) spare[1];
            dst = spare + tex->width;
            p2 = (u32) (*dst);
            p3 = (u32) dst[1];
            new_var = (((((p0 >> 8) & 0xFF) + ((p1 >> 8) & 0xFF)) + ((p2 >> 8) & 0xFF)) + ((p3 >> 8) & 0xFF)) >> 2;
            r = ((((p0 & 0xFF) + (p1 & 0xFF)) + (p2 & 0xFF)) + (p3 & 0xFF)) >> 2;
            new_var5 = (p1 >> 16) & 0xFF;
            g = new_var;
            b = (((((p0 >> 16) & 0xFF) + new_var5) + ((p2 >> 16) & 0xFF)) + ((p3 >> 16) & 0xFF)) >> 2;
            a = ((((p0 >> 24) + (p1 >> 24)) + (p2 >> 24)) + (p3 >> 24)) >> 2;
            *out = (s32) (((r | (g << 8)) | (b << 16)) | (a << 24));
            out++;
            spare += 2;
            dst += 2;
            cnt--;
          }
          while (cnt != 0);
        }
        avgY++;
      }
      while (avgY < (h >> 1));
    }
    w = halfW;
    h >>= 1;
  }
  while (((logW >= 2) && (logH >= 2)) && (level < maxLevel));
  tex->f1B8 = level;
  touch_3C65B0(&pad);
  if (copy != NULL)
  {
    D_002AD530(copy);
  }
}

