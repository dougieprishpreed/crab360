// RVA 0x5c3870


int32_t IntExtensions__GetFirstSetIndex(int32_t val,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  
  if (val == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    if ((val & 1U) == 0) {
      do {
        iVar2 = iVar2 + 1;
        uVar1 = val & 2;
        val = val >> 1;
      } while (uVar1 == 0);
      return iVar2;
    }
  }
  return iVar2;
}


