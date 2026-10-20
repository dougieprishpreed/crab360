// RVA 0x20d2640


void MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_DamageResistanceProcessor___c_StaticFields *pMVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->static_fields->__9 =
       (MoreMountains_TopDownEngine_DamageResistanceProcessor___c_o *)__this;
  pMVar3 = MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20d2610


int32_t MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c__<SortDamageResistanceList>b__9_0
                  (MoreMountains_TopDownEngine_DamageResistanceProcessor___c_o *__this,
                  MoreMountains_TopDownEngine_DamageResistance_o *p1,
                  MoreMountains_TopDownEngine_DamageResistance_o *p2,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if ((p1 == (MoreMountains_TopDownEngine_DamageResistance_o *)0x0) ||
     (p2 == (MoreMountains_TopDownEngine_DamageResistance_o *)0x0)) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  fVar2 = (p2->fields).Priority;
  pfVar1 = &(p1->fields).Priority;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    return -1;
  }
  if (*pfVar1 <= fVar2) {
    if (*pfVar1 != fVar2) {
      if ((uint)ABS(*pfVar1) < 0x7f800001) {
        return 1;
      }
      if ((uint)ABS(fVar2) < 0x7f800001) {
        return -1;
      }
    }
    return 0;
  }
  return 1;
}


