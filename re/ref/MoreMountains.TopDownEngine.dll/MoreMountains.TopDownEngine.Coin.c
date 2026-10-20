// RVA 0x20ebcd0


void MoreMountains_TopDownEngine_Coin__Pick
               (MoreMountains_TopDownEngine_Coin_o *__this,UnityEngine_GameObject_o *picker,
               MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_RuntimeTypeHandle_o handle;
  longlong lVar2;
  MoreMountains_TopDownEngine_TopDownEnginePointEvent_Fields MVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  System_Type_o *key;
  Il2CppObject *pIVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  ushort uVar11;
  System_Collections_Generic_List_object__o *apSStackX_10 [3];
  
  iVar1 = this->PointsToAdd;
  if (DAT_184be7418 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEnginePointEvent>__
                  ,iVar1,0);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEnginePointEvent_TypeInfo);
    DAT_184be7418 = '\x01';
  }
  (MoreMountains_TopDownEngine_TopDownEnginePointEvent_TypeInfo->static_fields->e).fields.
  PointsMethod = 0;
  (MoreMountains_TopDownEngine_TopDownEnginePointEvent_TypeInfo->static_fields->e).fields.Points =
       iVar1;
  MVar3 = (MoreMountains_TopDownEngine_TopDownEnginePointEvent_TypeInfo->static_fields->e).fields;
  lVar5 = _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEnginePointEvent>__;
  if (*(longlong *)
       (_Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEnginePointEvent>__ + 0x38)
      == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  apSStackX_10[0] = (System_Collections_Generic_List_object__o *)0x0;
  if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar5 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar6 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this_00,(Il2CppObject *)key,(Il2CppObject **)apSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                      );
    if (bVar6) {
      if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180b44142;
      iVar1 = (apSStackX_10[0]->fields)._size;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180b44142;
        pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (apSStackX_10[0],iVar1,
                            _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__)
        ;
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = func_0x00018044ee30(pIVar7,lVar8);
        if (lVar8 == 0) goto LAB_180b44142;
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        plVar9 = (longlong *)func_0x00018044ee30(pIVar7,lVar8);
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630();
        }
        lVar2 = *plVar9;
        uVar11 = 0;
        if (*(ushort *)(lVar2 + 0x12e) != 0) {
          do {
            if (*(longlong *)(*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar11 * 0x10) == lVar8) {
              puVar10 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) * 0x10
                         + 0x138 + lVar2);
              goto LAB_180b44104;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(lVar2 + 0x12e));
        }
        puVar10 = (undefined8 *)FUN_18044cf50(plVar9,lVar8,0);
LAB_180b44104:
        (*(code *)*puVar10)(plVar9,MVar3,puVar10[1]);
      }
    }
    return;
  }
LAB_180b44142:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ebce0


void MoreMountains_TopDownEngine_Coin___ctor
               (MoreMountains_TopDownEngine_Coin_o *__this,MethodInfo *method)

{
  this->PointsToAdd = 10;
  this->super.DisableObjectOnPick = true;
  this->super.TargetObjectDisableDelay = 1.0;
  this->super.RequireCharacterComponent = true;
  this->super.RequirePlayerType = true;
  return;
}


