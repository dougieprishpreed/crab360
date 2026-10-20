// RVA 0x2022430


int32_t MoreMountains_Tools_MMArray__RoundIntToArray
                  (int32_t value,System_Int32_array *array,MethodInfo *method)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int32_t iVar4;
  uint uVar5;
  uint uVar6;
  
  if (array == (System_Int32_array *)0x0) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  if ((int)array->max_length != 0) {
    if (value <= array->m_Items[0]) {
      return array->m_Items[0];
    }
    uVar5 = (int)array->max_length - 1;
    if (uVar5 < (uint)array->max_length) {
      if (array->m_Items[(int)uVar5] <= value) {
        return array->m_Items[(int)uVar5];
      }
      uVar6 = 0;
      if (1 < (int)uVar5) {
        uVar1 = (uint)array->max_length;
        do {
          uVar3 = (int)(uVar5 + uVar6) / 2;
          if (uVar1 <= uVar3) goto DAT_182022543;
          if (array->m_Items[(int)uVar3] == value) {
            if (uVar3 < uVar1) {
              return array->m_Items[(int)uVar3];
            }
            goto DAT_182022543;
          }
          if (array->m_Items[(int)uVar3] < value) {
            uVar6 = uVar3;
            uVar3 = uVar5;
          }
          uVar5 = uVar3;
        } while (1 < (int)(uVar5 - uVar6));
        if (uVar1 <= uVar5) goto DAT_182022543;
      }
      if (uVar6 < (uint)array->max_length) {
        if (array->m_Items[(int)uVar5] - value <= value - array->m_Items[(int)uVar6]) {
          return array->m_Items[(int)uVar5];
        }
        return array->m_Items[(int)uVar6];
      }
    }
  }
DAT_182022543:
  /*IndexOutOfRange*/ THROW();
  return iVar4;
}


// RVA 0x1fcc500


float MoreMountains_Tools_MMArray__RoundFloatToArray
                (float value,System_Single_array *array,MethodInfo *method)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  if (array == (System_Single_array *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar6 = (float)(*pcVar2)();
    return fVar6;
  }
  if ((int)array->max_length != 0) {
    if (value <= array->m_Items[0]) {
      return array->m_Items[0];
    }
    uVar4 = (int)array->max_length - 1;
    if (uVar4 < (uint)array->max_length) {
      if (array->m_Items[(int)uVar4] <= value) {
        return array->m_Items[(int)uVar4];
      }
      uVar5 = 0;
      if (1 < (int)uVar4) {
        uVar1 = (uint)array->max_length;
        do {
          uVar3 = (int)(uVar4 + uVar5) / 2;
          if (uVar1 <= uVar3) goto code_r0x000181fcc607;
          fVar6 = array->m_Items[(int)uVar3];
          if (fVar6 == value) {
            if (uVar3 < uVar1) {
              return fVar6;
            }
            goto code_r0x000181fcc607;
          }
          if (fVar6 < value) {
            uVar5 = uVar3;
            uVar3 = uVar4;
          }
          uVar4 = uVar3;
        } while (1 < (int)(uVar4 - uVar5));
        if (uVar1 <= uVar4) goto code_r0x000181fcc607;
      }
      if (uVar5 < (uint)array->max_length) {
        if (array->m_Items[(int)uVar4] - value <= value - array->m_Items[(int)uVar5]) {
          return array->m_Items[(int)uVar4];
        }
        return array->m_Items[(int)uVar5];
      }
    }
  }
code_r0x000181fcc607:
  FUN_18044fdb0();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}


