// RVA 0x1ffa270


void MoreMountains_Tools_MMAchievement__UnlockAchievement
               (MoreMountains_Tools_MMAchievement_o *__this,MethodInfo *method)

{
  int32_t index;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  longlong lVar1;
  MoreMountains_Tools_MMAchievement_o *pMVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  System_Type_o *key;
  Il2CppObject *pIVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ushort uVar10;
  System_Collections_Generic_List_object__o *apSStackX_10 [3];
  
  if (this->UnlockedStatus != false) {
    return;
  }
  this->UnlockedStatus = true;
  MoreMountains_Tools_MMGameEvent__Trigger(_Str_Save);
  if (cRam0000000184be6c61 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMAchievementUnlockedEvent_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMAchievementUnlockedEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    cRam0000000184be6c61 = '\x01';
  }
  (MoreMountains_Tools_MMAchievementUnlockedEvent_TypeInfo->static_fields->e).fields.Achievement =
       __this;
  func_0x00018044ee10(MoreMountains_Tools_MMAchievementUnlockedEvent_TypeInfo->static_fields,__this)
  ;
  pMVar2 = (MoreMountains_Tools_MMAchievementUnlockedEvent_TypeInfo->static_fields->e).fields.
           Achievement;
  lVar4 = _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMAchievementUnlockedEvent>__;
  if (*(longlong *)
       (_Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMAchievementUnlockedEvent>__ + 0x38
       ) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar4 + 0x38) == 0) {
      FUN_18044d6b0(lVar4);
    }
  }
  apSStackX_10[0] = (System_Collections_Generic_List_object__o *)0x0;
  if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar4 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar5 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)key,(Il2CppObject **)apSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                      );
    if (bVar5) {
      if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180b44142;
      index = (apSStackX_10[0]->fields)._size;
      while (index = index + -1, -1 < index) {
        if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180b44142;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (apSStackX_10[0],index,
                            _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__)
        ;
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = func_0x00018044ee30(pIVar6,lVar7);
        if (lVar7 == 0) goto LAB_180b44142;
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        plVar8 = (longlong *)func_0x00018044ee30(pIVar6,lVar7);
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630();
        }
        lVar1 = *plVar8;
        uVar10 = 0;
        if (*(ushort *)(lVar1 + 0x12e) != 0) {
          do {
            if (*(longlong *)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar10 * 0x10) == lVar7) {
              puVar9 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) * 0x10
                        + 0x138 + lVar1);
              goto LAB_180b44104;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(ushort *)(lVar1 + 0x12e));
        }
        puVar9 = (undefined8 *)FUN_18044cf50(plVar8,lVar7,0);
LAB_180b44104:
        (*(code *)*puVar9)(plVar8,pMVar2,puVar9[1]);
      }
    }
    return;
  }
LAB_180b44142:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffa240


void MoreMountains_Tools_MMAchievement__LockAchievement
               (MoreMountains_Tools_MMAchievement_o *__this,MethodInfo *method)

{
  this->UnlockedStatus = false;
  return;
}


// RVA 0x1ffa0e0


void MoreMountains_Tools_MMAchievement__AddProgress
               (MoreMountains_Tools_MMAchievement_o *__this,int32_t newProgress,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_Tools_MMAchievement_c *pMVar2;
  
  pMVar2 = __this->klass;
  piVar1 = &this->ProgressCurrent;
  *piVar1 = *piVar1 + newProgress;
                                          (*(pMVar2->vtable)._8_EvaluateProgress.methodPtr)
            (__this,(pMVar2->vtable)._8_EvaluateProgress.method);
  return;
}


// RVA 0x1ffa250


void MoreMountains_Tools_MMAchievement__SetProgress
               (MoreMountains_Tools_MMAchievement_o *__this,int32_t newProgress,MethodInfo *method)

{
  MoreMountains_Tools_MMAchievement_c *pMVar1;
  
  pMVar1 = __this->klass;
  this->ProgressCurrent = newProgress;
                                          (*(pMVar1->vtable)._8_EvaluateProgress.methodPtr)
            (__this,(pMVar1->vtable)._8_EvaluateProgress.method);
  return;
}


// RVA 0x1ffa170


void MoreMountains_Tools_MMAchievement__EvaluateProgress
               (MoreMountains_Tools_MMAchievement_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_TopDownEnginePointEvent_Fields newEvent;
  
  if (cRam0000000184be6c64 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMAchievementChangedEvent_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMAchievementChangedEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    cRam0000000184be6c64 = '\x01';
  }
  (MoreMountains_Tools_MMAchievementChangedEvent_TypeInfo->static_fields->e).fields.Achievement =
       __this;
  func_0x00018044ee10(MoreMountains_Tools_MMAchievementChangedEvent_TypeInfo->static_fields,__this);
  newEvent = *(MoreMountains_TopDownEngine_TopDownEnginePointEvent_Fields *)
              MoreMountains_Tools_MMAchievementChangedEvent_TypeInfo->static_fields;
  MoreMountains_Tools_MMEventManager__TriggerEvent<MMAchievementChangedEvent>
            ((MoreMountains_TopDownEngine_TopDownEnginePointEvent_o)newEvent,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMAchievementChangedEvent>__);
  iVar1 = this->ProgressTarget;
  if (iVar1 <= this->ProgressCurrent) {
    this->ProgressCurrent = iVar1;
    (*(__this->klass->vtable)._4_UnlockAchievement.methodPtr)
              (__this,(__this->klass->vtable)._4_UnlockAchievement.method);
  }
  return;
}


// RVA 0x1ffa100


MoreMountains_Tools_MMAchievement_o *
MoreMountains_Tools_MMAchievement__Copy
          (MoreMountains_Tools_MMAchievement_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  System_Type_o *type;
  Il2CppObject *pIVar2;
  longlong lVar3;
  MoreMountains_Tools_MMAchievement_o *pMVar4;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *json;
  MethodInfo *in_R8;
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMAchievement_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  json = UnityEngine_JsonUtility__ToJson((Il2CppObject *)__this);
  lVar3 = _Method_UnityEngine_JsonUtility_FromJson<MMAchievement>__;
  if (*(longlong *)(_Method_UnityEngine_JsonUtility_FromJson<MMAchievement>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_UnityEngine_JsonUtility_FromJson<MMAchievement>__);
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar3 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  pIVar2 = UnityEngine_JsonUtility__FromJson(json,type);
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + 8);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (pIVar2 == (Il2CppObject *)0x0) {
    pMVar4 = (MoreMountains_Tools_MMAchievement_o *)0x0;
  }
  else {
    pMVar4 = (MoreMountains_Tools_MMAchievement_o *)func_0x00018044ee30(pIVar2,lVar3);
    if (pMVar4 == (MoreMountains_Tools_MMAchievement_o *)0x0) {
      FUN_18044ee50(pIVar2,lVar3);
      pcVar1 = (code *)swi(3);
      pMVar4 = (MoreMountains_Tools_MMAchievement_o *)(*pcVar1)();
      return pMVar4;
    }
  }
  return pMVar4;
}


