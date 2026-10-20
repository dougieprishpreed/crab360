// RVA 0x204f680


System_Int32_array *
MoreMountains_Tools_MMGridGeneratorFull__Generate
          (int32_t width,int32_t height,bool full,MethodInfo *method)

{
  System_Int32_array *grid;
  int iVar1;
  int x;
  int iVar2;
  longlong lStack_48;
  longlong lStack_40;
  
  lStack_48 = (longlong)width;
  lStack_40 = (longlong)height;
  grid = (System_Int32_array *)func_0x00018044edf0(int____TypeInfo,&lStack_48);
  iVar2 = 0;
  x = iVar2;
  if (0 < width) {
    do {
      if (0 < height) {
        iVar1 = iVar2;
        if (full) {
          do {
            MoreMountains_Tools_MMGridGenerator__SetGridCoordinate(grid,x,iVar1,1)
            ;
            iVar1 = iVar1 + 1;
          } while (iVar1 < height);
        }
        else {
          do {
            MoreMountains_Tools_MMGridGenerator__SetGridCoordinate(grid,x,iVar1,0)
            ;
            iVar1 = iVar1 + 1;
          } while (iVar1 < height);
        }
      }
      x = x + 1;
    } while (x < width);
  }
  return grid;
}


