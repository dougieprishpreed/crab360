// RVA 0x20056b0


void MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent__Trigger
               (int32_t eventType,MethodInfo *method)

{
  int32_t index;
  int32_t iVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this;
  System_RuntimeTypeHandle_o handle;
  longlong lVar2;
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
  
  if (cRam0000000184be6d16 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerAllSoundsControlEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_TypeInfo);
    cRam0000000184be6d16 = '\x01';
  }
  (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_TypeInfo->static_fields->e).fields.
  EventType = eventType;
  iVar1 = (MoreMountains_Tools_MMSoundManagerAllSoundsControlEvent_TypeInfo->static_fields->e).
          fields.EventType;
  lVar4 = 
  _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerAllSoundsControlEvent>__;
  if (*(longlong *)
       (
       _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSoundManagerAllSoundsControlEvent>__
       + 0x38) == 0) {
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
  __this = (System_Collections_Generic_Dictionary_object__object__o *)
           MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar4 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  if (__this != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar5 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this,(Il2CppObject *)key,(Il2CppObject **)apSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                      );
    if (bVar5) {
      if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0)
      goto code_r0x000180b43cc1;
      index = (apSStackX_10[0]->fields)._size;
      while (index = index + -1, -1 < index) {
        if (apSStackX_10[0] == (System_Collections_Generic_List_object__o *)0x0)
        goto code_r0x000180b43cc1;
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (apSStackX_10[0],index,
                            _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__)
        ;
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = func_0x00018044ee30(pIVar6,lVar7);
        if (lVar7 == 0) goto code_r0x000180b43cc1;
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        plVar8 = (longlong *)func_0x00018044ee30(pIVar6,lVar7);
        lVar7 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630();
        }
        lVar2 = *plVar8;
        uVar10 = 0;
        if (*(ushort *)(lVar2 + 0x12e) != 0) {
          do {
            if (*(longlong *)(*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar10 * 0x10) == lVar7) {
              puVar9 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) * 0x10
                        + 0x138 + lVar2);
              goto code_r0x000180b43c84;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(ushort *)(lVar2 + 0x12e));
        }
        puVar9 = (undefined8 *)FUN_18044cf50(plVar8,lVar7,0);
code_r0x000180b43c84:
        (*(code *)*puVar9)(plVar8,iVar1,puVar9[1]);
      }
    }
    return;
  }
code_r0x000180b43cc1:
  /*NullRef*/ THROW();
  return;
}


