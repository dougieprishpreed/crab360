// RVA 0x20a8540


bool MoreMountains_TopDownEngine_CharacterDisableIKOnReload_<ReloadSequence>d__10__MoveNext
               (MoreMountains_TopDownEngine_CharacterDisableIKOnReload__ReloadSequence_d__10_o
                *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *pMVar2;
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar3;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  Il2CppObject *pIVar8;
  MethodInfo *pMVar9;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  undefined1 auStack_20 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_18;
  Il2CppObject *pIStack_10;
  
  auStack_20 = (undefined1  [8])0x0;
  pSStack_18 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_10 = (Il2CppObject *)0x0;
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      this->__1__state = -1;
      if (pMVar2 == (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *)0x0)
      goto code_r0x0001820a880e;
      if ((pMVar2->fields).DetachLeftHand != false) {
        pMVar3 = (pMVar2->fields).BoundWeaponIK;
        if (pMVar3 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820a880e;
        (pMVar3->fields).AttachLeftHand = true;
      }
      if ((pMVar2->fields).DetachRightHand != false) {
        pMVar3 = (pMVar2->fields).BoundWeaponIK;
        if (pMVar3 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820a880e;
        (pMVar3->fields).AttachRightHand = true;
      }
      if ((pMVar2->fields).DisableAimWeaponModelAtTargetDuringReload != false) {
        pSVar4 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                 (pMVar2->fields).WeaponModels;
        if (pSVar4 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
        goto code_r0x0001820a880e;
        pMVar9 = _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,pSVar4,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__);
        auStack_20 = (undefined1  [8])auStack_38._0_8_;
        pSStack_18 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38._8_8_;
        pIStack_10 = pIStack_28;
        auStack_38._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_38._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20;
        while( true ) {
          bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_20,
                             _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_MoveNext__
                            );
          if (!bVar6) break;
          if (pIStack_10 == (Il2CppObject *)0x0) goto code_r0x0001820a8802;
          *(undefined1 *)&pIStack_10[3].monitor = 1;
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20,
                   _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_Dispose__,pMVar9)
        ;
      }
    }
    return false;
  }
  this->__1__state = -1;
  if (pMVar2 != (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *)0x0) {
    if ((pMVar2->fields).DetachLeftHand != false) {
      pMVar3 = (pMVar2->fields).BoundWeaponIK;
      if (pMVar3 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820a880e;
      (pMVar3->fields).AttachLeftHand = false;
    }
    if ((pMVar2->fields).DetachRightHand != false) {
      pMVar3 = (pMVar2->fields).BoundWeaponIK;
      if (pMVar3 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820a880e;
      (pMVar3->fields).AttachRightHand = false;
    }
    if ((pMVar2->fields).DisableAimWeaponModelAtTargetDuringReload != false) {
      pSVar4 = (System_Collections_Generic_List_TextSection_Relocation__o *)
               (pMVar2->fields).WeaponModels;
      if (pSVar4 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
      goto code_r0x0001820a880e;
      pMVar9 = _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,pSVar4,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__);
      auStack_20 = (undefined1  [8])auStack_38._0_8_;
      pSStack_18 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38._8_8_;
      pIStack_10 = pIStack_28;
      auStack_38._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_38._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_20,
                           _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_MoveNext__
                          );
        if (!bVar6) break;
        if (pIStack_10 == (Il2CppObject *)0x0) {
          FUN_18044fdc0();
          FUN_18044bb50();
code_r0x0001820a8802:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar5 = (code *)swi(3);
          uVar7 = (*pcVar5)();
          return (bool)uVar7;
        }
        *(undefined1 *)&pIStack_10[3].monitor = 0;
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_20,
                 _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_Dispose__,pMVar9);
    }
    pIVar8 = (Il2CppObject *)
             MoreMountains_Tools_MMCoroutine__WaitFor
                       ((pMVar2->fields)._reloadDuration);
    this->__2__current = pIVar8;
    func_0x00018044ee10(&this->__2__current,pIVar8);
    this->__1__state = 1;
    return true;
  }
code_r0x0001820a880e:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x20a8820


void MoreMountains_TopDownEngine_CharacterDisableIKOnReload_<ReloadSequence>d__10__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_CharacterDisableIKOnReload__ReloadSequence_d__10_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_CharacterDisableIKOnReload_<ReloadSequence>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


