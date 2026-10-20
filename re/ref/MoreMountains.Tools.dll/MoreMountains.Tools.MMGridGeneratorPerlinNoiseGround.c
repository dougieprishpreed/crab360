// RVA 0x2050070


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorPerlinNoiseGround__Generate
          (int32_t width,int32_t height,float seed,MethodInfo *method)

{
  System_Int32_array *grid;
  int y;
  int x;
  float fVar1;
  double dVar2;
  longlong lStack_68;
  longlong lStack_60;
  
  lStack_68 = (longlong)width;
  lStack_60 = (longlong)height;
  grid = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_68);
  x = 0;
  if (0 < width) {
    do {
      fVar1 = UnityEngine_Mathf__PerlinNoise((float)x,seed);
      dVar2 = (double)func_0x0001804e3410((double)((fVar1 - 0.5) * (float)height));
      for (y = (int)dVar2 + height / 2; -1 < y; y = y + -1) {
        MoreMountains_Tools_MMGridGenerator__SetGridCoordinate(grid,x,y,1);
      }
      x = x + 1;
    } while (x < width);
  }
  return grid;
}


