// RVA 0x20ea0d0


void MoreMountains_TopDownEngine_WeaponSpriteSortingOrderThreshold__Awake
               (MoreMountains_TopDownEngine_WeaponSpriteSortingOrderThreshold_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim2D_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_WeaponAim2D_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_TopDownEngine_WeaponAim2D_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<WeaponAim2D>__);
  ppMVar1 = &this->_weaponAim2D;
  this->_weaponAim2D = pMVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20ea130


void MoreMountains_TopDownEngine_WeaponSpriteSortingOrderThreshold__Update
               (MoreMountains_TopDownEngine_WeaponSpriteSortingOrderThreshold_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_TopDownEngine_WeaponAim2D_o *pMVar2;
  UnityEngine_SpriteRenderer_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  float fVar7;
  
  pMVar2 = this->_weaponAim2D;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pUVar3 = this->Sprite;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar5) {
      pMVar2 = this->_weaponAim2D;
      if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim2D_o *)0x0) {
        pUVar3 = this->Sprite;
        fVar7 = (float)(*(pMVar2->klass->vtable)._12_get_CurrentAngleRelative.methodPtr)
                                 (pMVar2,(pMVar2->klass->vtable)._12_get_CurrentAngleRelative.method
                                 );
        pfVar1 = &this->Threshold;
        lVar6 = 0x2c;
        if (*pfVar1 <= fVar7 && fVar7 != *pfVar1) {
          lVar6 = 0x30;
        }
        if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UnityEngine_Renderer__set_sortingOrder
                    ((UnityEngine_Renderer_o *)pUVar3,*(int32_t *)((longlong)&__this->klass + lVar6)
                     );
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20ea200


void MoreMountains_TopDownEngine_WeaponSpriteSortingOrderThreshold___ctor
               (MoreMountains_TopDownEngine_WeaponSpriteSortingOrderThreshold_o *__this,
               MethodInfo *method)

{
  this->BelowThresholdSortingOrder = 1;
  this->AboveThresholdSortingOrder = -1;
  return;
}


