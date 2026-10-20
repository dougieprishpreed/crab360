// RVA 0x20501e0


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorPerlinNoise__Generate
          (int32_t width,int32_t height,float seed,MethodInfo *method)

{
  int32_t value;
  System_Int32_array *grid;
  int y;
  int x;
  float fVar1;
  longlong lStack_48;
  longlong lStack_40;
  
  lStack_48 = (longlong)width;
  lStack_40 = (longlong)height;
  grid = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_48);
  x = 0;
  if (0 < width) {
    do {
      if (0 < height) {
        y = 0;
        do {
          fVar1 = UnityEngine_Mathf__PerlinNoise((float)x * seed,(float)y * seed);
          value = FUN_1805db360(fVar1,0);
          MoreMountains_Tools_MMGridGenerator__SetGridCoordinate(grid,x,y,value);
          y = y + 1;
        } while (y < height);
      }
      x = x + 1;
    } while (x < width);
  }
  return grid;
}


