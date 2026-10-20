// RVA 0x7ef890


void Audio_AudioListenerTracker__LateUpdate(Audio_AudioListenerTracker_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  System_Collections_Generic_List_Transform__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  int iVar7;
  UnityEngine_Transform_o *__this_00;
  VirtualInvokeData *pVVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  ushort uVar10;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (Audio_AudioListenerTarget_TypeInfo->static_fields->_trackedAudioTargets ==
      (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x0001807efab7;
  iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<Transform>_TypeInfo);
  if (iVar7 < 1) {
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.x = (pUVar5->zeroVector).fields.x;
    UStack_18.y = (pUVar5->zeroVector).fields.y;
    UStack_18.z = (pUVar5->zeroVector).fields.z;
  }
  else {
    pSVar2 = Audio_AudioListenerTarget_TypeInfo->static_fields->_trackedAudioTargets;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x0001807efab7;
    iVar7 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<Transform>_TypeInfo,
                          pSVar2);
    pSVar3 = pSVar2->klass;
    uVar1._0_1_ = (pSVar3->_2).rank;
    uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<Transform>_TypeInfo) {
          pVVar8 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar10].offset;
          goto code_r0x0001807efa10;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar2,System_Collections_Generic_IReadOnlyList<Transform>_TypeInfo,0);
code_r0x0001807efa10:
    __this_01 = (UnityEngine_Transform_o *)(*pVVar8->methodPtr)(pSVar2,(ulonglong)(iVar7 - 1));
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807efab7;
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,__this_01);
    UStack_18.x = (pUVar9->fields).x;
    UStack_18.y = (pUVar9->fields).y;
    UStack_18.z = (pUVar9->fields).z;
  }
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    return;
  }
code_r0x0001807efab7:
  /*NullRef*/ THROW();
  return;
}


