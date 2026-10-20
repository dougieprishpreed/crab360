// RVA 0x2093a80


void MoreMountains_TopDownEngine_CharacterAbilityNodeSwap__HandleInput
               (MoreMountains_TopDownEngine_CharacterAbilityNodeSwap_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  
  cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar4 == '\0') {
    return;
  }
  pMVar1 = this->super._inputManager;
  if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
      (lVar6 = (*(pMVar1->klass->vtable)._31_get_SwitchCharacterButton.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._31_get_SwitchCharacterButton.method),
      lVar6 != 0)) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
    iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    if (iVar5 != 1) {
      return;
    }
                                            (*(__this->klass->vtable)._39_SwapAbilityNodes.methodPtr)
              (__this,(__this->klass->vtable)._39_SwapAbilityNodes.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2093b10


void MoreMountains_TopDownEngine_CharacterAbilityNodeSwap__SwapAbilityNodes
               (MoreMountains_TopDownEngine_CharacterAbilityNodeSwap_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  MethodInfo *pMVar6;
  undefined1 auStack_38 [16];
  UnityEngine_GameObject_o *pUStack_28;
  undefined1 auStack_20 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_18;
  UnityEngine_GameObject_o *pUStack_10;
  
  auStack_20 = (undefined1  [8])0x0;
  pSStack_18 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_10 = (UnityEngine_GameObject_o *)0x0;
  pMVar1 = this->super._character;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
               (pMVar1->fields).AdditionalAbilityNodes,
     pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
    pMVar6 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,pSVar2,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    auStack_20 = (undefined1  [8])auStack_38._0_8_;
    pSStack_18 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38._8_8_;
    pUStack_10 = pUStack_28;
    auStack_38._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_38._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_20,
                         _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
      if (!bVar4) break;
      if (pUStack_10 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182093d64;
      pUVar5 = System_IntPtr__op_Explicit(pUStack_10);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182093d5e;
      pMVar6 = (MethodInfo *)0x0;
      UnityEngine_GameObject__SetActive(pUVar5,false);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20,
               _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,pMVar6);
    pMVar1 = this->super._character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      (pMVar1->fields).AdditionalAbilityNodes = this->AdditionalAbilityNodes;
      func_0x00018044ee10(&(pMVar1->fields).AdditionalAbilityNodes);
      pMVar1 = this->super._character;
      if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
         (pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                   (pMVar1->fields).AdditionalAbilityNodes,
         pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
        pMVar6 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,pSVar2,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
        auStack_20 = (undefined1  [8])auStack_38._0_8_;
        pSStack_18 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38._8_8_;
        pUStack_10 = pUStack_28;
        auStack_38._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_38._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20;
        while( true ) {
          bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_20,
                             _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                            );
          if (!bVar4) break;
          if (pUStack_10 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182093d75;
          pUVar5 = System_IntPtr__op_Explicit(pUStack_10);
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182093d70;
          pMVar6 = (MethodInfo *)0x0;
          UnityEngine_GameObject__SetActive(pUVar5,true);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20,
                   _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,pMVar6);
        pMVar1 = this->super._character;
        if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          (*(pMVar1->klass->vtable)._23_CacheAbilities.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._23_CacheAbilities.method);
          return;
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x000182093d5e:
  FUN_18044fdc0();
code_r0x000182093d64:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x000182093d70:
  FUN_18044fdc0();
code_r0x000182093d75:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


