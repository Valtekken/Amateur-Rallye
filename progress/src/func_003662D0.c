/* identical to func_00152F00 (matched), with its names changed by decompdecomp */
/* identical to func_0036C108 (matched), with its names changed by decompdecomp */
#include "context.h"

inline void distance_fn(const u64 *first, const u64 *last, s32 &len)
{
  len = last - first;
}

inline void advance_fn(const u64 *&it, s32 n)
{
  it += n;
}

extern "C" const u64 *func_003662D0(const u64 *first, const u64 *last, const u64 *val)
{
  s32 len = 0;
  distance_fn(first, last, len);
  s32 half;
  const u64 *middle;

  while (len > 0)
  {
    half = len >> 1;
    middle = first;
    advance_fn(middle, half);
    if (*middle < *val)
    {
      first = middle;
      ++first;
      len = len - half - 1;
    }
    else
    {
      len = half;
    }
  }

  return first;
}
