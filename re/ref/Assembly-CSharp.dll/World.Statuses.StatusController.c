// RVA 0x5eea10


void World_Statuses_StatusController__Awake
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  World_Statuses_StatusController_StatusEffectDataMappings_o *pWVar1;
  Il2CppClass *x;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  World_TargetCursor_o *__this_02;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int32_t key;
  bool bVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Color_o *pUVar8;
  MethodInfo *method_00;
  System_Collections_Generic_HashSet_T__o *pSStackX_18;
  undefined1 auStack_70 [8];
  undefined *puStack_68;
  Il2CppObject *pIStack_60;
  Il2CppObject *pIStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  Il2CppObject *pIStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bddd5e == '\0') {
    auStack_48._8_8_ = &UNK_1805eea2e;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Item__
                 );
    cRam0000000184bddd5e = '\x01';
  }
  pWVar1 = this->_statusEffectDataMappings;
  if (pWVar1 != (World_Statuses_StatusController_StatusEffectDataMappings_o *)0x0) {
    auStack_48._8_8_ = &UNK_1805eea4f;
    pIVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,8,
                        _Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Item__
                       );
    if ((pIVar7 != (Il2CppObject *)0x0) && (pIVar7[1].klass != (Il2CppClass *)0x0)) {
      auStack_48._8_8_ = &UNK_1805eea6a;
      pUVar8 = UnityEngine_SpriteRenderer__get_color
                         ((UnityEngine_Color_o *)&stack0xffffffffffffffe8,
                          (UnityEngine_SpriteRenderer_o *)pIVar7[1].klass);
      fVar3 = (pUVar8->fields).g;
      fVar4 = (pUVar8->fields).b;
      fVar5 = (pUVar8->fields).a;
      this->_regularCharmedColourTint.fields.r = (pUVar8->fields).r;
      this->_regularCharmedColourTint.fields.g = fVar3;
      this->_regularCharmedColourTint.fields.b = fVar4;
      this->_regularCharmedColourTint.fields.a = fVar5;
      if (cRam0000000184bddd61 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_GetEnumerator__
                      ,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_Dispose__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_MoveNext__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Current__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Clear__);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_KeyValuePair<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Key__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_KeyValuePair<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Value__
                     );
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        cRam0000000184bddd61 = '\x01';
      }
      auStack_70 = (undefined1  [8])0x0;
      puStack_68 = (undefined *)0x0;
      pIStack_60 = (Il2CppObject *)0x0;
      pIStack_58 = (Il2CppObject *)0x0;
      uStack_50._0_4_ = 0;
      uStack_50._4_4_ = 0;
      pSStackX_18 = (System_Collections_Generic_HashSet_T__o *)0x0;
      pWVar1 = this->_statusEffectDataMappings;
      if (pWVar1 != (World_Statuses_StatusController_StatusEffectDataMappings_o *)0x0) {
        method_00 = 
        _Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_GetEnumerator__
        ;
        System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,
                   (MethodInfo_174BC60 *)
                   _Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_GetEnumerator__
                  );
        auStack_70 = (undefined1  [8])auStack_48._0_8_;
        puStack_68 = (undefined *)auStack_48._8_8_;
        pIStack_60 = pIStack_38;
        pIStack_58 = pIStack_30;
        uStack_50._0_4_ = iStack_28;
        uStack_50._4_4_ = uStack_24;
        while( true ) {
          bVar6 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_70,
                             _Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_MoveNext__
                            );
          pIVar7 = pIStack_58;
          if (!bVar6) break;
          if (pIStack_58 == (Il2CppObject *)0x0) goto code_r0x0001805ef74a;
          key = (int32_t)pIStack_60;
          x = pIStack_58[1].klass;
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (bVar6) {
            if (x == (Il2CppClass *)0x0) goto code_r0x0001805ef73b;
            UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)x,false);
            if ((UnityEngine_GameObject_o *)pIVar7[1].monitor == (UnityEngine_GameObject_o *)0x0)
            goto code_r0x0001805ef735;
            UnityEngine_GameObject__SetActive
                      ((UnityEngine_GameObject_o *)pIVar7[1].monitor,false);
          }
          __this_00 = this->_appliedStatusChanges;
          if (__this_00 ==
              (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)
              0x0) goto code_r0x0001805ef745;
          method_00 = (MethodInfo *)&pSStackX_18;
          bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                             (Il2CppObject **)method_00,
                             _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                            );
          if (bVar6) {
            if (pSStackX_18 == (System_Collections_Generic_HashSet_T__o *)0x0)
            goto code_r0x0001805ef740;
            System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                      (pSStackX_18,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Clear__);
          }
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_Dispose__
                   ,method_00);
        this->_CurrentStatus_k__BackingField = 0;
        __this_01 = this->_trackerRoot;
        if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_01,false);
          __this_02 = this->_charmedTracker;
          if (__this_02 != (World_TargetCursor_o *)0x0) {
            World_TargetCursor__StopTracking(__this_02,true);
            return;
          }
        }
      }
      FUN_18044fdc0();
code_r0x0001805ef735:
      FUN_18044fdc0();
code_r0x0001805ef73b:
      FUN_18044fdc0();
code_r0x0001805ef740:
      FUN_18044fdc0();
code_r0x0001805ef745:
      FUN_18044fdc0();
code_r0x0001805ef74a:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  auStack_48._8_8_ = &UNK_1805eea88;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef0c0


void World_Statuses_StatusController__OnDestroy
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  bool bVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  ppWVar1 = &this->_character;
  this->_character = (World_Characters_IStatCharacter_o *)0x0;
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


// RVA 0x5eee10


void World_Statuses_StatusController__Initialize
               (World_Statuses_StatusController_o *__this,
               World_Characters_IStatCharacter_o *character,MethodInfo *method)

{
  ushort uVar1;
  UnityEngine_GameObject_o *__this_00;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar5;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_o *source;
  code *pcVar6;
  char cVar7;
  VirtualInvokeData *pVVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  longlong lVar11;
  System_Action_o *listener;
  ushort uVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  this->_character = character;
  func_0x00018044ee10(&this->_character);
  World_Statuses_StatusController__ResetThermometer(__this);
  __this_00 = this->_rainingRoot;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    pWVar2 = this->_character;
    if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
      pWVar3 = pWVar2->klass;
      uVar1._0_1_ = (pWVar3->_2).rank;
      uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pWVar3->_1).interfaceOffsets;
        uVar12 = 0;
        do {
          if (pIVar4[uVar12].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
            pVVar8 = pWVar3->vtable + pIVar4[uVar12].offset;
            goto code_r0x0001805eef16;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar1);
      }
      pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pWVar2,IMonoBehaviour_TypeInfo);
code_r0x0001805eef16:
      pUVar9 = (UnityEngine_Transform_o *)(*pVVar8->methodPtr)(pWVar2,pVVar8->method);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        pUVar10 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar9);
        __this_01 = this->_characterSizeToStatusSizeModifier;
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar14 = (pUVar10->fields).x;
          fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar14);
          fVar14 = fVar14 / fVar13;
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
          if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
             (aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x / fVar14,
             aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y / fVar14,
             aUStack_28[0].fields.z = (pUVar5->oneVector).fields.z / fVar14,
             UnityEngine_Transform__set_localScale(pUVar9,aUStack_28),
             character != (World_Characters_IStatCharacter_o *)0x0)) {
            cVar7 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,character);
            if (cVar7 == '\0') {
              return;
            }
            __this_02 = this->_eventBinder;
            lVar11 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,character);
            if ((lVar11 != 0) && (*(longlong *)(lVar11 + 0xe8) != 0)) {
              source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar11 + 0xe8) + 0x20);
              listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind
                          (__this_02,source,listener,false,1000);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef320


void World_Statuses_StatusController__ResetSize
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  VirtualInvokeData *pVVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  ushort uVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pWVar2 = this->_character;
  if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar3 = pWVar2->klass;
    uVar1._0_1_ = (pWVar3->_2).rank;
    uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
          pVVar7 = pWVar3->vtable + pIVar4[uVar10].offset;
          goto code_r0x0001805ef3a6;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pWVar2,IMonoBehaviour_TypeInfo);
code_r0x0001805ef3a6:
    pUVar8 = (UnityEngine_Transform_o *)(*pVVar7->methodPtr)(pWVar2,pVVar7->method);
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar8);
      __this_00 = this->_characterSizeToStatusSizeModifier;
      if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar12 = (pUVar9->fields).x;
        fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar12);
        fVar12 = fVar12 / fVar11;
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x / fVar12;
        aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y / fVar12;
        aUStack_28[0].fields.z = (pUVar5->oneVector).fields.z / fVar12;
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_localScale(pUVar8,aUStack_28);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef4d0


void World_Statuses_StatusController__ResetStatuses
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  World_Statuses_StatusController_StatusEffectDataMappings_o *__this_00;
  Il2CppClass *x;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  World_TargetCursor_o *__this_03;
  code *pcVar1;
  int32_t key;
  Il2CppObject *pIVar2;
  bool bVar3;
  MethodInfo *method_00;
  System_Collections_Generic_HashSet_T__o *pSStackX_18;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  Il2CppObject *pIStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  Il2CppObject *pIStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bddd61 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAppliedStatus__StatusController_StatusDataMappingEntry>_get_Value__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddd61 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  pSStackX_18 = (System_Collections_Generic_HashSet_T__o *)0x0;
  __this_00 = this->_statusEffectDataMappings;
  if (__this_00 != (World_Statuses_StatusController_StatusEffectDataMappings_o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_GetEnumerator__
              );
    auStack_70 = (undefined1  [8])auStack_48._0_8_;
    pvStack_68 = (void *)auStack_48._8_8_;
    pIStack_60 = pIStack_38;
    pIStack_58 = pIStack_30;
    uStack_50._0_4_ = iStack_28;
    uStack_50._4_4_ = uStack_24;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_70,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_MoveNext__
                        );
      pIVar2 = pIStack_58;
      if (!bVar3) break;
      if (pIStack_58 == (Il2CppObject *)0x0) goto code_r0x0001805ef74a;
      key = (int32_t)pIStack_60;
      x = pIStack_58[1].klass;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        if (x == (Il2CppClass *)0x0) goto code_r0x0001805ef73b;
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)x,false);
        if ((UnityEngine_GameObject_o *)pIVar2[1].monitor == (UnityEngine_GameObject_o *)0x0)
        goto code_r0x0001805ef735;
        UnityEngine_GameObject__SetActive
                  ((UnityEngine_GameObject_o *)pIVar2[1].monitor,false);
      }
      __this_01 = this->_appliedStatusChanges;
      if (__this_01 ==
          (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0)
      goto code_r0x0001805ef745;
      method_00 = (MethodInfo *)&pSStackX_18;
      bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,
                         (Il2CppObject **)method_00,
                         _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                        );
      if (bVar3) {
        if (pSStackX_18 == (System_Collections_Generic_HashSet_T__o *)0x0)
        goto code_r0x0001805ef740;
        System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                  (pSStackX_18,_Method_System_Collections_Generic_HashSet<IStatusChanger>_Clear__);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EAppliedStatus__StatusController_StatusDataMappingEntry>_Dispose__
               ,method_00);
    this->_CurrentStatus_k__BackingField = 0;
    __this_02 = this->_trackerRoot;
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,false);
      __this_03 = this->_charmedTracker;
      if (__this_03 != (World_TargetCursor_o *)0x0) {
        World_TargetCursor__StopTracking(__this_03,true);
        return;
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001805ef735:
  FUN_18044fdc0();
code_r0x0001805ef73b:
  FUN_18044fdc0();
code_r0x0001805ef740:
  FUN_18044fdc0();
code_r0x0001805ef745:
  FUN_18044fdc0();
code_r0x0001805ef74a:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5ef100


void World_Statuses_StatusController__OnDisable
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  World_TargetCursor_o *pWVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  
  if (this->_character != (World_Characters_IStatCharacter_o *)0x0) {
    cVar3 = FUN_180003600(0);
    if (cVar3 != '\0') {
      return;
    }
  }
  if (this->_CurrentStatus_k__BackingField != 0) {
    World_Statuses_StatusController__ResetStatuses(__this);
  }
  pWVar1 = this->_alphaStarTracker;
  if (pWVar1 != (World_TargetCursor_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pWVar1 = this->_alphaStarTracker;
      if (pWVar1 != (World_TargetCursor_o *)0x0) {
        World_TargetCursor__StopTracking(pWVar1,true);
        World_Statuses_StatusController__RefreshAlphaOrBossTrackerParent(__this);
        pWVar1 = this->_bossTracker;
        if (pWVar1 != (World_TargetCursor_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pWVar1);
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar4,false);
            pWVar1 = this->_bossTracker;
            if (pWVar1 != (World_TargetCursor_o *)0x0) {
              World_TargetCursor__StopTracking(pWVar1,true);
              World_Statuses_StatusController__RefreshAlphaOrBossTrackerParent
                        (__this);
              pWVar1 = this->_charmedTracker;
              if (pWVar1 != (World_TargetCursor_o *)0x0) {
                World_TargetCursor__StopTracking(pWVar1,true);
                pUVar5 = this->_charmedAnimator;
                if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
                }
                if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__SetBool
                            (pUVar5,World_Statuses_StatusController_TypeInfo->static_fields->
                                    CHARMED_BY_BOSS_ANIM_HASH,false);
                  if (this->_character != (World_Characters_IStatCharacter_o *)0x0) {
                    pUVar5 = (UnityEngine_Animator_o *)
                             FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
                    if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
                    }
                    if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001805efac8;
                    UnityEngine_Animator__SetBool
                              (pUVar5,World_Statuses_StatusController_TypeInfo->static_fields->
                                      IS_STUNNED_ANIM_HASH,false);
                  }
                  pUVar5 = this->_charmedAnimator;
                  if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
                  }
                  if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__SetBool
                              (pUVar5,World_Statuses_StatusController_TypeInfo->static_fields->
                                      COURTED_ANIM_HASH,false);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805efac8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef8d0


void World_Statuses_StatusController__ResetToInitialState
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  World_TargetCursor_o *pWVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Animator_o *pUVar4;
  
  if (this->_CurrentStatus_k__BackingField != 0) {
    World_Statuses_StatusController__ResetStatuses(__this);
  }
  pWVar1 = this->_alphaStarTracker;
  if (pWVar1 != (World_TargetCursor_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false);
      pWVar1 = this->_alphaStarTracker;
      if (pWVar1 != (World_TargetCursor_o *)0x0) {
        World_TargetCursor__StopTracking(pWVar1,true);
        World_Statuses_StatusController__RefreshAlphaOrBossTrackerParent(__this);
        pWVar1 = this->_bossTracker;
        if (pWVar1 != (World_TargetCursor_o *)0x0) {
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pWVar1);
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar3,false);
            pWVar1 = this->_bossTracker;
            if (pWVar1 != (World_TargetCursor_o *)0x0) {
              World_TargetCursor__StopTracking(pWVar1,true);
              World_Statuses_StatusController__RefreshAlphaOrBossTrackerParent
                        (__this);
              pWVar1 = this->_charmedTracker;
              if (pWVar1 != (World_TargetCursor_o *)0x0) {
                World_TargetCursor__StopTracking(pWVar1,true);
                pUVar4 = this->_charmedAnimator;
                if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
                }
                if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__SetBool
                            (pUVar4,World_Statuses_StatusController_TypeInfo->static_fields->
                                    CHARMED_BY_BOSS_ANIM_HASH,false);
                  if (this->_character != (World_Characters_IStatCharacter_o *)0x0) {
                    pUVar4 = (UnityEngine_Animator_o *)
                             FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
                    if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
                    }
                    if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001805efac8;
                    UnityEngine_Animator__SetBool
                              (pUVar4,World_Statuses_StatusController_TypeInfo->static_fields->
                                      IS_STUNNED_ANIM_HASH,false);
                  }
                  pUVar4 = this->_charmedAnimator;
                  if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
                  }
                  if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__SetBool
                              (pUVar4,World_Statuses_StatusController_TypeInfo->static_fields->
                                      COURTED_ANIM_HASH,false);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805efac8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5efad0


void World_Statuses_StatusController__SetAlpha
               (World_Statuses_StatusController_o *__this,bool isAlpha,MethodInfo *method)

{
  World_TargetCursor_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  
  pWVar1 = this->_alphaStarTracker;
  if (pWVar1 != (World_TargetCursor_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar5,isAlpha);
      pWVar1 = this->_alphaStarTracker;
      if (isAlpha) {
        if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805efb74;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pWVar1);
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805efb74;
        pUVar6 = UnityEngine_Transform__get_parent(pUVar6);
        if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805efb74;
        World_TargetCursor__SetTarget(pWVar1,pUVar6);
      }
      else {
        if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805efb74;
        World_TargetCursor__StopTracking(pWVar1,true);
      }
      pWVar1 = this->_bossTracker;
      if (pWVar1 != (World_TargetCursor_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar1);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
          if (bVar3) {
            bVar3 = true;
          }
          else {
            pWVar1 = this->_alphaStarTracker;
            if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805ef20c;
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar1);
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805ef20c;
            bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
          }
          pUVar5 = this->_trackerRoot;
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
            if (bVar4 != bVar3) {
              pUVar5 = this->_trackerRoot;
              if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805ef20c;
              UnityEngine_GameObject__SetActive(pUVar5,bVar3);
            }
            return;
          }
        }
      }
code_r0x0001805ef20c:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001805efb74:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5efb80


void World_Statuses_StatusController__SetBoss
               (World_Statuses_StatusController_o *__this,bool isBoss,bool showTracker,
               MethodInfo *method)

{
  World_TargetCursor_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  
  pWVar1 = this->_bossTracker;
  if (pWVar1 != (World_TargetCursor_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar5,isBoss);
      pWVar1 = this->_bossTracker;
      if (showTracker && isBoss) {
        if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805efc17;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pWVar1);
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805efc17;
        pUVar6 = UnityEngine_Transform__get_parent(pUVar6);
        if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805efc17;
        World_TargetCursor__SetTarget(pWVar1,pUVar6);
      }
      else {
        if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805efc17;
        World_TargetCursor__StopTracking(pWVar1,true);
      }
      pWVar1 = this->_bossTracker;
      if (pWVar1 != (World_TargetCursor_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar1);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
          if (bVar3) {
            bVar3 = true;
          }
          else {
            pWVar1 = this->_alphaStarTracker;
            if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805ef20c;
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar1);
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805ef20c;
            bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
          }
          pUVar5 = this->_trackerRoot;
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
            if (bVar4 != bVar3) {
              pUVar5 = this->_trackerRoot;
              if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805ef20c;
              UnityEngine_GameObject__SetActive(pUVar5,bVar3);
            }
            return;
          }
        }
      }
code_r0x0001805ef20c:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001805efc17:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5efc20


void World_Statuses_StatusController__SetIsCourtedByPlayer
               (World_Statuses_StatusController_o *__this,bool isCourtedByPlayer,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->_charmedAnimator;
  if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
  }
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool
              (pUVar1,World_Statuses_StatusController_TypeInfo->static_fields->COURTED_ANIM_HASH,
               isCourtedByPlayer);
    if (isCourtedByPlayer) {
      pUVar1 = this->_charmedAnimator;
      if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
      }
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1805efce6;
      UnityEngine_Animator__SetBool
                (pUVar1,World_Statuses_StatusController_TypeInfo->static_fields->
                        CHARMED_BY_BOSS_ANIM_HASH,false);
    }
    return;
  }
LAB_1805efce6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef180


void World_Statuses_StatusController__RefreshAlphaOrBossTrackerParent
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  World_TargetCursor_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  pWVar1 = this->_bossTracker;
  if (pWVar1 != (World_TargetCursor_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pWVar1);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
      if (bVar3) {
        bVar3 = true;
      }
      else {
        pWVar1 = this->_alphaStarTracker;
        if (pWVar1 == (World_TargetCursor_o *)0x0) goto code_r0x0001805ef20c;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pWVar1);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805ef20c;
        bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
      }
      pUVar5 = this->_trackerRoot;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
        if (bVar4 != bVar3) {
          pUVar5 = this->_trackerRoot;
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805ef20c;
          UnityEngine_GameObject__SetActive(pUVar5,bVar3);
        }
        return;
      }
    }
  }
code_r0x0001805ef20c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ee450


bool World_Statuses_StatusController__AddStatusForTime
               (World_Statuses_StatusController_o *__this,int32_t status,
               World_Statuses_IStatusChanger_o *statusChanger,float duration,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  longlong lVar6;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *method_00;
  float extraout_XMM0_Da;
  float fVar7;
  
  fVar7 = duration;
  if (status != 4) {
LAB_1805ee5b2:
    if (duration <= 0.0) {
      return false;
    }
    method_00 = (MethodInfo *)statusChanger;
    World_Statuses_StatusController__AddStatus(__this,status,statusChanger);
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Statuses_StatusController_<CoRemoveStatusAfterDelay>d__46_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,method_00);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].monitor = __this;
    func_0x00018044ee10(&routine[2].monitor,__this);
    *(int32_t *)&routine[3].klass = status;
    routine[3].monitor = statusChanger;
    func_0x00018044ee10(&routine[3].monitor,statusChanger);
    *(float *)&routine[2].klass = fVar7;
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
    return true;
  }
  if ((this->_character != (World_Characters_IStatCharacter_o *)0x0) &&
     (__this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)FUN_180003600(4),
     __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    bVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                      (__this_00);
    if (bVar3) {
      if (((this->_character == (World_Characters_IStatCharacter_o *)0x0) ||
          (lVar6 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo), lVar6 == 0)) ||
         (plVar1 = *(longlong **)(lVar6 + 0x188), plVar1 == (longlong *)0x0)) goto LAB_1805ee66e;
      cVar4 = (**(code **)(*plVar1 + 0x618))(plVar1,*(undefined8 *)(*plVar1 + 0x620));
      if (cVar4 == '\0') {
        return false;
      }
    }
    if (((this->_character != (World_Characters_IStatCharacter_o *)0x0) &&
        (lVar6 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar6 != 0)) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0xb8) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0xb8),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (extraout_XMM0_Da < 0.0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = extraout_XMM0_Da;
        if (1.0 < extraout_XMM0_Da) {
          fVar7 = duration - duration * 1.0;
          goto LAB_1805ee5b2;
        }
      }
      fVar7 = duration - fVar7 * duration;
      goto LAB_1805ee5b2;
    }
  }
LAB_1805ee66e:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x5ee680


void World_Statuses_StatusController__AddStatus
               (World_Statuses_StatusController_o *__this,int32_t status,
               World_Statuses_IStatusChanger_o *statusChanger,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  Helpers_Events_Event_uint__o *__this_00;
  World_TargetCursor_o *__this_01;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  System_Collections_Generic_HashSet_object__o *pSVar7;
  UnityEngine_Animator_o *pUVar8;
  World_Characters_AMovementController_o *__this_02;
  World_AI_AIDetectionController_o *__this_03;
  UnityEngine_Transform_o *pUVar9;
  World_Statuses_IStatusChanger_o *statusChanger_00;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  if (DAT_184bddd66 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Statuses_StatusController_TypeInfo);
    DAT_184bddd66 = '\x01';
  }
  apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
  pSVar7 = (System_Collections_Generic_HashSet_object__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (pSVar7,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
  pSVar2 = this->_appliedStatusChanges;
  apSStackX_8[0] = pSVar7;
  if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)
                0x0) {
    bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,status,
                       (Il2CppObject **)apSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      );
    if (!bVar4) {
      pSVar7 = (System_Collections_Generic_HashSet_object__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar7,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = this->_appliedStatusChanges;
      apSStackX_8[0] = pSVar7;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) goto LAB_1805ee9fb;
      System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,status,
                 (Il2CppObject *)pSVar7,
                 _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                );
    }
    if (apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) {
      System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                (apSStackX_8[0],(Il2CppObject *)statusChanger,
                 _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
      uVar1 = this->_CurrentStatus_k__BackingField;
      uVar6 = status | uVar1;
      this->_CurrentStatus_k__BackingField = uVar6;
      if (uVar1 != uVar6) {
        World_Statuses_StatusController__UpdateStatus(__this,status);
        if (status == 4) {
          if (this->_character == (World_Characters_IStatCharacter_o *)0x0)
          goto LAB_1805ee9fb;
          pUVar8 = (UnityEngine_Animator_o *)
                   FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
          if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
          }
          if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto LAB_1805ee9fb;
          UnityEngine_Animator__SetBool
                    (pUVar8,World_Statuses_StatusController_TypeInfo->static_fields->
                            IS_STUNNED_ANIM_HASH,true);
          if (this->_character == (World_Characters_IStatCharacter_o *)0x0)
          goto LAB_1805ee9fb;
          __this_02 = (World_Characters_AMovementController_o *)
                      FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo);
          if (__this_02 == (World_Characters_AMovementController_o *)0x0) goto LAB_1805ee9fb;
          World_Characters_AMovementController__DisableMovement
                    (__this_02,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
        }
        __this_00 = (Helpers_Events_Event_uint__o *)this->OnStatusAdded;
        if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
          Helpers_Events_Event<int>__Invoke
                    (__this_00,status,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
        }
      }
      if (status == 8) {
        __this_03 = (World_AI_AIDetectionController_o *)
                    UnityEngine_Component__GetComponentInParent<object>
                              ((UnityEngine_Component_o *)__this,
                               _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                              );
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
        bVar4 = false;
        if (bVar5) {
          if (__this_03 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1805ee9fb;
          bVar5 = World_AI_AIDetectionController__get_IsCharmed(__this_03);
          bVar4 = false;
          if (bVar5) {
            bVar4 = World_AI_AIDetectionController__get_IsCharmedByPlayer
                              (__this_03);
          }
        }
        __this_01 = this->_charmedTracker;
        if (bVar4 == false) {
          if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
          World_TargetCursor__StopTracking(__this_01,false);
        }
        else {
          if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_01);
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1805ee9fb;
          pUVar9 = UnityEngine_Transform__get_parent(pUVar9);
          if (__this_01 == (World_TargetCursor_o *)0x0) goto LAB_1805ee9fb;
          World_TargetCursor__SetTarget(__this_01,pUVar9);
          if ((this->_CurrentStatus_k__BackingField & 0x100U) != 0) {
            statusChanger_00 = (World_Statuses_IStatusChanger_o *)FUN_1805a2f60(0);
            World_Statuses_StatusController__RemoveStatus
                      (__this,0x100,statusChanger_00);
          }
        }
        pUVar8 = this->_charmedAnimator;
        if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
        }
        if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto LAB_1805ee9fb;
        UnityEngine_Animator__SetBool
                  (pUVar8,World_Statuses_StatusController_TypeInfo->static_fields->
                          CHARMED_BY_BOSS_ANIM_HASH,(bool)(bVar4 ^ 1));
      }
      return;
    }
  }
LAB_1805ee9fb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef220


void World_Statuses_StatusController__RemoveStatus
               (World_Statuses_StatusController_o *__this,int32_t status,
               World_Statuses_IStatusChanger_o *statusChanger,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  if (DAT_184bddd67 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
    DAT_184bddd67 = '\x01';
  }
  apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
  __this_00 = this->_appliedStatusChanges;
  apSStackX_8[0] = __this_01;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,status,
                       (Il2CppObject **)apSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      );
    if (!bVar2) {
      return;
    }
    if ((apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) &&
       (System_Collections_Generic_HashSet<object>__Remove
                  (apSStackX_8[0],(Il2CppObject *)statusChanger,
                   _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
       apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0)) {
      if (0 < (apSStackX_8[0]->fields)._count) {
        return;
      }
      World_Statuses_StatusController__DoRemoveStatus(__this,status);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5eebe0


void World_Statuses_StatusController__DoRemoveStatus
               (World_Statuses_StatusController_o *__this,int32_t status,MethodInfo *method)

{
  uint uVar1;
  World_TargetCursor_o *__this_00;
  Helpers_Events_Event_uint__o *__this_01;
  code *pcVar2;
  uint uVar3;
  UnityEngine_Animator_o *__this_02;
  World_Characters_AMovementController_o *__this_03;
  
  uVar1 = this->_CurrentStatus_k__BackingField;
  uVar3 = ~status & uVar1;
  this->_CurrentStatus_k__BackingField = uVar3;
  if (uVar1 != uVar3) {
    World_Statuses_StatusController__UpdateStatus(__this,status);
    if (status == 8) {
      __this_00 = this->_charmedTracker;
      if (__this_00 == (World_TargetCursor_o *)0x0) goto LAB_1805eed28;
      World_TargetCursor__StopTracking(__this_00,true);
    }
    else if (status == 4) {
      if (this->_character == (World_Characters_IStatCharacter_o *)0x0) {
LAB_1805eed28:
        /*NullRef*/ THROW();
        return;
      }
      __this_02 = (UnityEngine_Animator_o *)
                  FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
      if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
      }
      if (((__this_02 == (UnityEngine_Animator_o *)0x0) ||
          (UnityEngine_Animator__SetBool
                     (__this_02,
                      World_Statuses_StatusController_TypeInfo->static_fields->IS_STUNNED_ANIM_HASH,
                      false),
          this->_character == (World_Characters_IStatCharacter_o *)0x0)) ||
         (__this_03 = (World_Characters_AMovementController_o *)
                      FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo),
         __this_03 == (World_Characters_AMovementController_o *)0x0)) goto LAB_1805eed28;
      World_Characters_AMovementController__TryEnableMovement
                (__this_03,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    }
    __this_01 = (Helpers_Events_Event_uint__o *)this->OnStatusRemoved;
    if (__this_01 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_01,status,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
    }
  }
  return;
}


// RVA 0x5eedf0


bool World_Statuses_StatusController__HasStatus
               (World_Statuses_StatusController_o *__this,int32_t status,MethodInfo *method)

{
  return (this->_CurrentStatus_k__BackingField & status) != 0;
}


// RVA 0x5eea90


bool World_Statuses_StatusController__ClearStatus
               (World_Statuses_StatusController_o *__this,int32_t status,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_HashSet_T__o *pSStackX_8;
  
  if (cRam0000000184bddd69 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
    cRam0000000184bddd69 = '\x01';
  }
  __this_00 = this->_appliedStatusChanges;
  pSStackX_8 = (System_Collections_Generic_HashSet_T__o *)0x0;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,status,
                       (Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      );
    if (bVar2) {
      if (pSStackX_8 == (System_Collections_Generic_HashSet_T__o *)0x0) goto code_r0x0001805eeb42;
      if ((pSStackX_8->fields)._count != 0) {
        System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                  (pSStackX_8,_Method_System_Collections_Generic_HashSet<IStatusChanger>_Clear__);
        World_Statuses_StatusController__DoRemoveStatus(__this,status);
        return true;
      }
    }
    return false;
  }
code_r0x0001805eeb42:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x5eed30


bool World_Statuses_StatusController__HasCausedStatus
               (World_Statuses_StatusController_o *__this,int32_t status,
               World_Statuses_IStatusChanger_o *statusChanger,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_HashSet_object__o *pSStackX_8;
  
  if (cRam0000000184bddd6a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Contains__);
    cRam0000000184bddd6a = '\x01';
  }
  pSStackX_8 = (System_Collections_Generic_HashSet_object__o *)0x0;
  if ((this->_CurrentStatus_k__BackingField & status) == 0) {
    return false;
  }
  __this_00 = this->_appliedStatusChanges;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,status,
                       (Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      );
    if (!bVar2) {
      return false;
    }
    if (pSStackX_8 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      bVar2 = System_Collections_Generic_HashSet<object>__Contains
                        (pSStackX_8,(Il2CppObject *)statusChanger,
                         _Method_System_Collections_Generic_HashSet<IStatusChanger>_Contains__);
      return bVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x5eeb50


System_Collections_IEnumerator_o *
World_Statuses_StatusController__CoRemoveStatusAfterDelay
          (World_Statuses_StatusController_o *__this,int32_t status,
          World_Statuses_IStatusChanger_o *statusChanger,float delay,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)statusChanger;
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Statuses_StatusController_<CoRemoveStatusAfterDelay>d__46_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  *(int32_t *)&__this_00[3].klass = status;
  __this_00[3].monitor = statusChanger;
  func_0x00018044ee10(&__this_00[3].monitor,statusChanger);
  *(float *)&__this_00[2].klass = delay;
  return __this_00;
}


// RVA 0x5f01a0


void World_Statuses_StatusController__UpdateStatus
               (World_Statuses_StatusController_o *__this,int32_t status,MethodInfo *method)

{
  ushort uVar1;
  World_Statuses_StatusController_StatusEffectDataMappings_o *__this_00;
  AK_Wwise_Event_c *pAVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Characters_IStatCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Object_o *x;
  VirtualInvokeData *pVVar10;
  ushort uVar11;
  Il2CppClass *pIVar12;
  uint uVar13;
  bool bVar14;
  Il2CppObject *pIStackX_8;
  
  if (DAT_184bddd6c == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bddd6c = '\x01';
  }
  __this_00 = this->_statusEffectDataMappings;
  uVar13 = status & this->_CurrentStatus_k__BackingField;
  bVar14 = uVar13 != 0;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 == (World_Statuses_StatusController_StatusEffectDataMappings_o *)0x0) {
LAB_1805f041d:
    /*NullRef*/ THROW();
    return;
  }
  bVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,status,
                     &pIStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>_TryGetValue__
                    );
  if (bVar7) {
    if ((pIStackX_8 == (Il2CppObject *)0x0) ||
       (pIVar12 = pIStackX_8[1].klass, pIVar12 == (Il2CppClass *)0x0)) goto LAB_1805f041d;
    bVar7 = UnityEngine_Renderer__get_enabled((UnityEngine_Renderer_o *)pIVar12);
    if (bVar7 != bVar14) {
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pIVar12,bVar14);
      if ((uVar13 == 0) || (status != 2)) {
        if ((pIStackX_8 == (Il2CppObject *)0x0) ||
           (pUVar9 = (UnityEngine_GameObject_o *)pIStackX_8[1].monitor,
           pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805f041d;
      }
      else {
        if ((pIStackX_8 == (Il2CppObject *)0x0) ||
           (pUVar9 = (UnityEngine_GameObject_o *)pIStackX_8[1].monitor,
           pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805f041d;
        bVar14 = true;
      }
      UnityEngine_GameObject__SetActive(pUVar9,bVar14);
      pUVar9 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f041d;
      bVar14 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9);
      if (bVar14) {
        if (status == 8) {
          x = (UnityEngine_Object_o *)
              UnityEngine_Component__GetComponentInParent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                        );
          bVar14 = UnityEngine_Object__op_Inequality
                             (x,(UnityEngine_Object_o *)0x0);
          if (bVar14) {
            if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805f041d;
            if (*(int *)&x[5].klass == 0x834) {
              return;
            }
          }
        }
        if (uVar13 == 0) {
          if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1805f041d;
          pIVar12 = (Il2CppClass *)pIStackX_8[2].monitor;
        }
        else {
          if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1805f041d;
          pIVar12 = pIStackX_8[2].klass;
        }
        if ((pIVar12 != (Il2CppClass *)0x0) &&
           (pAVar2 = (AK_Wwise_Event_c *)(pIVar12->_1).image,
           cVar8 = (*(pAVar2->vtable)._8_IsValid.methodPtr)
                             (pIVar12,(pAVar2->vtable)._8_IsValid.method), cVar8 != '\0')) {
          pWVar3 = this->_character;
          if (pWVar3 == (World_Characters_IStatCharacter_o *)0x0) goto LAB_1805f041d;
          pWVar4 = pWVar3->klass;
          uVar1._0_1_ = (pWVar4->_2).rank;
          uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar5 = (pWVar4->_1).interfaceOffsets;
            uVar11 = 0;
            do {
              if (pIVar5[uVar11].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
                pVVar10 = pWVar4->vtable + (pIVar5[uVar11].offset + 1);
                goto LAB_1805f03d5;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar1);
          }
          pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pWVar3,IMonoBehaviour_TypeInfo);
LAB_1805f03d5:
          pUVar9 = (UnityEngine_GameObject_o *)(*pVVar10->methodPtr)(pWVar3,pVVar10->method);
          AK_Wwise_Event__Post((AK_Wwise_Event_o *)pIVar12,pUVar9);
        }
      }
    }
  }
  return;
}


// RVA 0x5eff50


void World_Statuses_StatusController__SetThermometerNormalizedAmount
               (World_Statuses_StatusController_o *__this,int32_t temperatureChangeType,
               float normalizedAmount,System_Nullable_bool__o feedbackIsBump,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  byte bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *pUVar4;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar5;
  bool value;
  System_Nullable_bool__Fields aSStackX_20 [4];
  UnityEngine_Vector3_o aUStack_28 [2];
  
  aSStackX_20[0] = feedbackIsBump.fields;
  if (temperatureChangeType == 0) {
    World_Statuses_StatusController__ResetThermometer(__this);
    return;
  }
  pUVar4 = this->_freezingRoot;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar4,temperatureChangeType == 2);
    pUVar4 = this->_burningRoot;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,temperatureChangeType != 2);
      lVar3 = 0xc0;
      if (temperatureChangeType != 2) {
        lVar3 = 0xf8;
      }
      __this_00 = *(UnityEngine_Transform_o **)((longlong)&__this->klass + lVar3);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.x = 1.0;
        aUStack_28[0].fields.z = 1.0;
        aUStack_28[0].fields.y = normalizedAmount;
        UnityEngine_Transform__set_localScale(__this_00,aUStack_28);
        if (aSStackX_20[0].hasValue == false) {
          pUVar4 = this->_freezingBuildupDecreaseArrow;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar4,false);
            pUVar4 = this->_burningBuildupDecreaseArrow;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              value = false;
code_r0x0001805f0054:
              UnityEngine_GameObject__SetActive(pUVar4,value);
              return;
            }
          }
        }
        else {
          bVar2 = System_Nullable<bool>__get_Value
                            ((System_Nullable_sbyte__o)SUB82(aSStackX_20,0),
                             _Method_System_Nullable<bool>_get_Value__);
          if (temperatureChangeType == 2) {
            if (bVar2 == 0) {
              pMVar5 = this->_freezingShrinkFeedback;
            }
            else {
              pMVar5 = this->_freezingBumpFeedback;
            }
          }
          else if (bVar2 == 0) {
            pMVar5 = this->_burningShrinkFeedback;
          }
          else {
            pMVar5 = this->_burningBumpFeedback;
          }
          if (pMVar5 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
            (*(pMVar5->klass->vtable)._14_PlayFeedbacks.methodPtr)
                      (pMVar5,(pMVar5->klass->vtable)._14_PlayFeedbacks.method);
            pUVar4 = this->_freezingBuildupDecreaseArrow;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              value = (bool)(bVar2 ^ 1);
              UnityEngine_GameObject__SetActive(pUVar4,value);
              pUVar4 = this->_burningBuildupDecreaseArrow;
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805f0054;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5efe10


void World_Statuses_StatusController__SetSoakNormalizedAmount
               (World_Statuses_StatusController_o *__this,float normalizedAmount,
               System_Nullable_bool__o feedbackIsBump,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  byte bVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Nullable_bool__Fields aSStackX_18 [8];
  UnityEngine_Vector3_o aUStack_28 [2];
  
  aSStackX_18[0] = feedbackIsBump.fields;
  pUVar5 = this->_rainingRoot;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805eff3f;
  if (0.0 < normalizedAmount) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5);
    if (!bVar3) {
      pUVar5 = this->_rainingRoot;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805eff3f;
      UnityEngine_GameObject__SetActive(pUVar5,true);
    }
    __this_00 = this->_rainingMaskTransform;
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805eff3f;
    aUStack_28[0].fields.x = 1.0;
    aUStack_28[0].fields.z = 1.0;
    aUStack_28[0].fields.y = normalizedAmount;
    UnityEngine_Transform__set_localScale(__this_00,aUStack_28);
    if (aSStackX_18[0].hasValue != false) {
      bVar4 = System_Nullable<bool>__get_Value
                        ((System_Nullable_sbyte__o)SUB82(aSStackX_18,0),
                         _Method_System_Nullable<bool>_get_Value__);
      pMVar1 = (&this->_rainingBumpFeedback)[bVar4 ^ 1];
      if (pMVar1 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
code_r0x0001805eff3f:
        /*NullRef*/ THROW();
        return;
      }
      (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
      pUVar5 = this->_soakBuildupDecreaseArrow;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805eff3f;
      bVar4 = bVar4 ^ 1;
      goto code_r0x0001805efedb;
    }
    pUVar5 = this->_soakBuildupDecreaseArrow;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805eff3f;
  }
  bVar4 = false;
code_r0x0001805efedb:
  UnityEngine_GameObject__SetActive(pUVar5,(bool)bVar4);
  return;
}


// RVA 0x5efcf0


void World_Statuses_StatusController__SetNormalizedDamagerTimer
               (World_Statuses_StatusController_o *__this,int32_t temperatureChangeType,
               float normalizedDamagerTimerAmount,MethodInfo *method)

{
  UnityEngine_Gradient_o *pUVar1;
  code *pcVar2;
  UnityEngine_Color_o *pUVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Color_o UStack_58;
  UnityEngine_Color_o aUStack_48 [4];
  
  if (temperatureChangeType == 2) {
    pUVar1 = this->_freezingDamageColour;
    if (pUVar1 == (UnityEngine_Gradient_o *)0x0) goto code_r0x0001805efe02;
    pUVar3 = UnityEngine_Gradient__Evaluate
                       (aUStack_48,pUVar1,normalizedDamagerTimerAmount);
    pUVar4 = this->_freezingDamageImage;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001805efe02;
    fVar5 = (pUVar3->fields).r;
    fVar6 = (pUVar3->fields).g;
    fVar7 = (pUVar3->fields).b;
    pUVar3 = UnityEngine_SpriteRenderer__get_color(aUStack_48,pUVar4);
    pUVar4 = this->_freezingDamageImage;
  }
  else {
    if (temperatureChangeType != 1) {
      return;
    }
    pUVar1 = this->_burningDamageColour;
    if (pUVar1 == (UnityEngine_Gradient_o *)0x0) goto code_r0x0001805efe02;
    pUVar3 = UnityEngine_Gradient__Evaluate
                       (&UStack_58,pUVar1,normalizedDamagerTimerAmount);
    pUVar4 = this->_burningDamageImage;
    if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001805efe02;
    fVar5 = (pUVar3->fields).r;
    fVar6 = (pUVar3->fields).g;
    fVar7 = (pUVar3->fields).b;
    pUVar3 = UnityEngine_SpriteRenderer__get_color(aUStack_48,pUVar4);
    pUVar4 = this->_burningDamageImage;
  }
  if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UStack_58.fields.a = (pUVar3->fields).a;
    UStack_58.fields.r = fVar5;
    UStack_58.fields.g = fVar6;
    UStack_58.fields.b = fVar7;
    UnityEngine_SpriteRenderer__set_color(pUVar4,&UStack_58);
    return;
  }
code_r0x0001805efe02:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f0150


void World_Statuses_StatusController__ShowBiomeTemperatureDecreaseArrows
               (World_Statuses_StatusController_o *__this,bool show,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  
  pUVar1 = this->_freezingBuildupDecreaseArrow;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,show);
    pUVar1 = this->_burningBuildupDecreaseArrow;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      show,0);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (pUVar1->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,show);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f0120


void World_Statuses_StatusController__ShowBiomeSoakDecreaseArrows
               (World_Statuses_StatusController_o *__this,bool show,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_soakBuildupDecreaseArrow;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  CONCAT71(in_register_00000011,show),0);
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,show);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef760


void World_Statuses_StatusController__ResetThermometer
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Gradient_o *pUVar5;
  UnityEngine_SpriteRenderer_o *pUVar6;
  code *pcVar7;
  UnityEngine_Color_o *pUVar8;
  UnityEngine_Color_o UStack_58;
  UnityEngine_Color_o aUStack_48 [4];
  
  pUVar4 = this->_freezingRoot;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar4,false);
    pUVar4 = this->_burningRoot;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false);
      pUVar5 = this->_freezingDamageColour;
      if (pUVar5 != (UnityEngine_Gradient_o *)0x0) {
        pUVar8 = UnityEngine_Gradient__Evaluate(&UStack_58,pUVar5,0.0);
        pUVar6 = this->_freezingDamageImage;
        if (pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0) {
          fVar1 = (pUVar8->fields).r;
          fVar2 = (pUVar8->fields).g;
          fVar3 = (pUVar8->fields).b;
          pUVar8 = UnityEngine_SpriteRenderer__get_color(aUStack_48,pUVar6);
          pUVar6 = this->_freezingDamageImage;
          if (pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0) {
            UStack_58.fields.a = (pUVar8->fields).a;
            UStack_58.fields.r = fVar1;
            UStack_58.fields.g = fVar2;
            UStack_58.fields.b = fVar3;
            UnityEngine_SpriteRenderer__set_color(pUVar6,&UStack_58);
            pUVar5 = this->_burningDamageColour;
            if (pUVar5 != (UnityEngine_Gradient_o *)0x0) {
              pUVar8 = UnityEngine_Gradient__Evaluate(aUStack_48,pUVar5,0.0);
              pUVar6 = this->_burningDamageImage;
              if (pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0) {
                fVar1 = (pUVar8->fields).r;
                fVar2 = (pUVar8->fields).g;
                fVar3 = (pUVar8->fields).b;
                pUVar8 = UnityEngine_SpriteRenderer__get_color(aUStack_48,pUVar6);
                pUVar6 = this->_burningDamageImage;
                if (pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0) {
                  UStack_58.fields.a = (pUVar8->fields).a;
                  UStack_58.fields.r = fVar1;
                  UStack_58.fields.g = fVar2;
                  UStack_58.fields.b = fVar3;
                  UnityEngine_SpriteRenderer__set_color(pUVar6,&UStack_58);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef4a0


void World_Statuses_StatusController__ResetSoak
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_rainingRoot;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ef160


void World_Statuses_StatusController__OnReturnedBackToSpawningPool
               (UnityEngine_InputSystem_InputActionReference_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_InputAction_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_Action = (UnityEngine_InputSystem_InputAction_o *)0x0;
  ppUVar3 = &this->m_Action;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5f04e0


void World_Statuses_StatusController___ctor
               (World_Statuses_StatusController_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  World_Statuses_StatusController_StatusEffectDataMappings_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Helpers_Events_EventBinder_o *__this_01;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_02;
  
  if (cRam0000000184bddd6f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EAppliedStatus>_TypeInfo);
    il2cpp_init_metadata(&World_Statuses_StatusController_StatusEffectDataMappings_TypeInfo);
    cRam0000000184bddd6f = '\x01';
  }
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.5,0.7,2.0,1.5);
  this->_characterSizeToStatusSizeModifier = pUVar1;
  func_0x00018044ee10(&this->_characterSizeToStatusSizeModifier,pUVar1);
  __this_00 = (World_Statuses_StatusController_StatusEffectDataMappings_o *)
              func_0x00018044fd60(World_Statuses_StatusController_StatusEffectDataMappings_TypeInfo)
  ;
  if (cRam0000000184bddd71 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>__ctor__
                 );
    cRam0000000184bddd71 = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EAppliedStatus__StatusController_StatusDataMappingEntry>__ctor__
            );
  this->_statusEffectDataMappings = __this_00;
  func_0x00018044ee10(&this->_statusEffectDataMappings,__this_00);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EAppliedStatus>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<EAppliedStatus>__ctor__);
  this->OnStatusAdded = (Helpers_Events_Event_EAppliedStatus__o *)pHVar2;
  func_0x00018044ee10(&this->OnStatusAdded,pHVar2);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EAppliedStatus>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<EAppliedStatus>__ctor__);
  this->OnStatusRemoved = (Helpers_Events_Event_EAppliedStatus__o *)pHVar2;
  func_0x00018044ee10(&this->OnStatusRemoved);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>__ctor__
            );
  this->_appliedStatusChanges = __this_02;
  func_0x00018044ee10(&this->_appliedStatusChanges,__this_02);
  return;
}


// RVA 0x5f0430


void World_Statuses_StatusController___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsCourted);
  World_Statuses_StatusController_TypeInfo->static_fields->COURTED_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsCharmedByBoss);
  World_Statuses_StatusController_TypeInfo->static_fields->CHARMED_BY_BOSS_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Stunned);
  World_Statuses_StatusController_TypeInfo->static_fields->IS_STUNNED_ANIM_HASH = iVar1;
  return;
}


// RVA 0x5eee00


UnityEngine_Transform_o *
World_Statuses_StatusController__IMonoBehaviour_get_Transform
          (World_AI_AIDetectionController_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->super.__transform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->super.__transform = pUVar1;
    func_0x00018044ee10(&this->super.__transform,pUVar1);
    return this->super.__transform;
  }
  return this->super.__transform;
}


