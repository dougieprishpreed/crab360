// RVA 0x1ffa350


void MoreMountains_Tools_MMActivationOnStart__Awake
               (MoreMountains_Tools_MMRandomInstantiator_o *__this,MethodInfo *method)

{
  if (this->StartMode == 0) {
                                            (*(__this->klass->vtable)._6_InstantiateRandomObject.methodPtr)
              (__this,(__this->klass->vtable)._6_InstantiateRandomObject.method);
    return;
  }
  return;
}


// RVA 0x1ffa490


void MoreMountains_Tools_MMActivationOnStart__Start
               (MoreMountains_Tools_MMRandomInstantiator_o *__this,MethodInfo *method)

{
  if (this->StartMode == 1) {
                                            (*(__this->klass->vtable)._6_InstantiateRandomObject.methodPtr)
              (__this,(__this->klass->vtable)._6_InstantiateRandomObject.method);
    return;
  }
  return;
}


// RVA 0x1ffa370


void MoreMountains_Tools_MMActivationOnStart__SetState
               (MoreMountains_Tools_MMActivationOnStart_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  UnityEngine_GameObject_o *pUStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_GameObject_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_GameObject_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->TargetObjects;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pUStack_18 = pUStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,
                   method_00);
        return;
      }
      if (pUStack_18 == (UnityEngine_GameObject_o *)0x0) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_GameObject__SetActive(pUStack_18,this->StateOnStart);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffa4b0


void MoreMountains_Tools_MMActivationOnStart___ctor
               (MoreMountains_Tools_MMActivationOnStart_o *__this,MethodInfo *method)

{
  this->Mode = 1;
  this->StateOnStart = true;
  return;
}


