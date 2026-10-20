// RVA 0x6e8670


void World_Characters_AmmoHandler__set_CurrentAmmo
               (World_Characters_AmmoHandler_o *__this,int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_AmmoHandler__o *__this_00;
  code *pcVar1;
  
  if (this->__currentAmmo != value) {
    __this_00 = this->OnAmmoChanged;
    this->__currentAmmo = value;
    if (__this_00 == (Helpers_Events_Event_AmmoHandler__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
               _Method_Helpers_Events_Event<AmmoHandler>_Invoke__);
  }
  return;
}


// RVA 0x6e86d0


void World_Characters_AmmoHandler__set_MaxAmmo
               (World_Characters_AmmoHandler_o *__this,int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_AmmoHandler__o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  __this_00 = this->OnAmmoChanged;
  this->__maxAmmo = value;
  uVar2 = _Method_Helpers_Events_Event<AmmoHandler>_Invoke__;
  if (__this_00 != (Helpers_Events_Event_AmmoHandler__o *)0x0) {
    (__this_00->fields)._arg0 = __this;
    func_0x00018044ee10(&(__this_00->fields)._arg0,__this,uVar2,in_R9,unaff_RBX);
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = (World_Characters_AmmoHandler_o *)0x0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e8200


void World_Characters_AmmoHandler__Awake(World_Characters_AmmoHandler_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  ppWVar1 = &this->_StatCharacter_k__BackingField;
  this->_StatCharacter_k__BackingField = (World_Characters_IStatCharacter_o *)pIVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x6e8250


void World_Characters_AmmoHandler__ConsumeAmmo
               (World_Characters_AmmoHandler_o *__this,int32_t amount,MethodInfo *method)

{
  Helpers_Events_Event_AmmoHandler__o *__this_00;
  code *pcVar1;
  int iVar2;
  
  iVar2 = this->__currentAmmo - amount;
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  if (this->__currentAmmo != iVar2) {
    __this_00 = this->OnAmmoChanged;
    this->__currentAmmo = iVar2;
    if (__this_00 == (Helpers_Events_Event_AmmoHandler__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)__this,
               _Method_Helpers_Events_Event<AmmoHandler>_Invoke__);
  }
  return;
}


// RVA 0x6e82c0


void World_Characters_AmmoHandler__OnTriggerEnter2D
               (World_Characters_AmmoHandler_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  ushort uVar1;
  AK_Wwise_Event_o *pAVar2;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Characters_IStatCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  UnityEngine_GameObject_o *gameObject;
  World_MapGeneration_MapElements_ThrowableStone_o *__this_01;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_02;
  World_MapGeneration_Regions_Region_o *pWVar10;
  System_String_o *pSVar11;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  VirtualInvokeData *pVVar12;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_03;
  ushort uVar13;
  int32_t aiStackX_10 [2];
  int32_t aiStackX_20 [2];
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    bVar7 = UnityEngine_Component__CompareTag
                      ((UnityEngine_Component_o *)other,_Str_Throwable);
    if ((!bVar7) || (this->__maxAmmo <= this->__currentAmmo)) {
      return;
    }
    World_Characters_AmmoHandler__set_CurrentAmmo
              (__this,this->__currentAmmo + 1);
    pAVar2 = this->_pickedUpAmmoSfx;
    if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
      cVar8 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar2,(pAVar2->klass->vtable)._8_IsValid.method);
      if (cVar8 != '\0') {
        if (this->_StatCharacter_k__BackingField ==
            (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001806e85e3;
        pAVar2 = this->_pickedUpAmmoSfx;
        gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
        if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806e85e3;
        AK_Wwise_Event__Post(pAVar2,gameObject);
      }
      __this_01 = (World_MapGeneration_MapElements_ThrowableStone_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)other,
                             _Method_UnityEngine_Component_GetComponent<ThrowableStone>__);
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        if (__this_01 == (World_MapGeneration_MapElements_ThrowableStone_o *)0x0)
        goto code_r0x0001806e85e3;
        World_MapGeneration_MapElements_ThrowableStone__RemoveFromMap(__this_01);
      }
      if (this->_StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        bVar9 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
        if (GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel < (int)(bVar9 ^ 1 | 2))
        {
          return;
        }
        if (bVar9 == 0) {
          if (((this->_StatCharacter_k__BackingField ==
                (World_Characters_IStatCharacter_o *)0x0) ||
              (__this_02 = (World_MapGeneration_WorldMapGridCellTrackable_o *)FUN_180003600(0x19),
              __this_02 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) ||
             (pWVar10 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                                  (__this_02),
             pWVar10 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x0001806e85e3;
          if ((pWVar10->fields)._RegionState_k__BackingField != 3) {
            return;
          }
        }
        __this_00 = this->_pickedUpAmmoLocKey;
        if (__this_00 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
          pSVar11 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                              (__this_00);
          aiStackX_10[0] = this->__currentAmmo;
          arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
          aiStackX_20[0] = this->__maxAmmo;
          arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
          pSVar11 = System_String__Format(pSVar11,arg0,arg1);
          pWVar3 = this->_StatCharacter_k__BackingField;
          if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
            pWVar4 = pWVar3->klass;
            uVar13 = 0;
            uVar1._0_1_ = (pWVar4->_2).rank;
            uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
            if (uVar1 != 0) {
              pIVar5 = (pWVar4->_1).interfaceOffsets;
              do {
                if (pIVar5[uVar13].interfaceType ==
                    (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                  pVVar12 = pWVar4->vtable + (pIVar5[uVar13].offset + 0x1e);
                  goto code_r0x0001806e8595;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar1);
            }
            pVVar12 = (VirtualInvokeData *)
                      FUN_18044cf50(pWVar3,World_Characters_IStatCharacter_TypeInfo,0x1e);
code_r0x0001806e8595:
            __this_03 = (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)
                        (*pVVar12->methodPtr)(pWVar3,pVVar12->method);
            if (__this_03 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0) {
              MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                        (__this_03,pSVar11,true);
              return;
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001806e85e3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e85f0


void World_Characters_AmmoHandler___ctor(World_Characters_AmmoHandler_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<AmmoHandler>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<AmmoHandler>__ctor__);
  this->OnAmmoChanged = (Helpers_Events_Event_AmmoHandler__o *)__this_00;
  func_0x00018044ee10(&this->OnAmmoChanged,__this_00);
  return;
}


