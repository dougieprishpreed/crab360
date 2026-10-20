// RVA 0xdb0cf0


void System_ValueTuple<int__float>___ctor
               (MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o __this,int32_t eventType,
               float duration,MethodInfo *method)

{
  *(float *)((longlong)__this.fields + 4) = duration;
  *(int32_t *)__this.fields = eventType;
  return;
}


// RVA 0x2102a00


void MoreMountains_TopDownEngine_MMCinemachineBrainEvent__Trigger
               (int32_t eventType,float duration,MethodInfo *method)

{
  int32_t index;
  System_Collections_Generic_Dictionary_object__object__o *__this;
  System_RuntimeTypeHandle_o handle;
  longlong lVar1;
  MoreMountains_TopDownEngine_MMCinemachineBrainEvent_Fields MVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  System_Type_o *key;
  Il2CppObject *pIVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ushort uVar10;
  undefined8 in_RDX;
  undefined8 in_R9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  System_Collections_Generic_List_object__o *apSStackX_10 [3];
  
  if (cRam0000000184be74b0 == '\0') {
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_MMCinemachineBrainEvent_TypeInfo,in_RDX,method,in_R9,
                  CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMCinemachineBrainEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    cRam0000000184be74b0 = '\x01';
  }
  (MoreMountains_TopDownEngine_MMCinemachineBrainEvent_TypeInfo->static_fields->e).fields.EventType
       = eventType;
  (MoreMountains_TopDownEngine_MMCinemachineBrainEvent_TypeInfo->static_fields->e).fields.Duration =
       duration;
  MVar2 = (MoreMountains_TopDownEngine_MMCinemachineBrainEvent_TypeInfo->static_fields->e).fields;
  lVar4 = _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMCinemachineBrainEvent>__;
  if (*(longlong *)
       (_Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMCinemachineBrainEvent>__ + 0x38)
      == 0) {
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
        (*(code *)*puVar9)(plVar8,MVar2,puVar9[1]);
      }
    }
    return;
  }
LAB_180b44142:
  /*NullRef*/ THROW();
  return;
}


