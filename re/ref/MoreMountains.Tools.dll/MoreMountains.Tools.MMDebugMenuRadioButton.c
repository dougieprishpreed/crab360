// RVA 0x2027b20


void MoreMountains_Tools_MMDebugMenuRadioButton__Initialization
               (MoreMountains_Tools_MMDebugMenuRadioButton_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuSpriteReplace__Initialization
            ((MoreMountains_Tools_MMDebugMenuSpriteReplace_o *)__this);
                                          (*(__this->klass->vtable)._12_FindAllRadioButtonsFromTheSameGroup.methodPtr)
            (__this,(__this->klass->vtable)._12_FindAllRadioButtonsFromTheSameGroup.method);
  return;
}


// RVA 0x2027980


void MoreMountains_Tools_MMDebugMenuRadioButton__FindAllRadioButtonsFromTheSameGroup
               (MoreMountains_Tools_MMDebugMenuRadioButton_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  Il2CppType *handle;
  char cVar2;
  bool bVar3;
  System_Collections_Generic_List_MMDebugMenuRadioButton__o *pSVar4;
  System_Type_o *type;
  UnityEngine_Object_array *pUVar5;
  longlong lVar6;
  uint uVar7;
  
  pSVar4 = (System_Collections_Generic_List_MMDebugMenuRadioButton__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMDebugMenuRadioButton>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar4,
             _Method_System_Collections_Generic_List<MMDebugMenuRadioButton>__ctor__);
  this->_group = pSVar4;
  func_0x00018044ee10(&this->_group);
  handle = MoreMountains_Tools_MMDebugMenuRadioButton_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pUVar5 = UnityEngine_Object__FindObjectsOfType(type);
  lVar6 = func_0x00018044ee30(pUVar5,MoreMountains_Tools_MMDebugMenuRadioButton___TypeInfo);
  if (lVar6 != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(lVar6 + 0x18) <= (int)uVar7) {
        return;
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      x = *(UnityEngine_Object_o **)(lVar6 + 0x20 + (longlong)(int)uVar7 * 8);
      if (x == (UnityEngine_Object_o *)0x0) break;
      cVar2 = func_0x000182133030(x[3].klass,this->RadioButtonGroupName);
      if (cVar2 != '\0') {
        bVar3 = UnityEngine_Object__op_Inequality
                          (x,(UnityEngine_Object_o *)__this);
        if (bVar3) {
          pSVar4 = this->_group;
          if (pSVar4 == (System_Collections_Generic_List_MMDebugMenuRadioButton__o *)0x0) break;
          FUN_1800036f0(pSVar4,x);
        }
      }
      uVar7 = uVar7 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2027b50


void MoreMountains_Tools_MMDebugMenuRadioButton__SpriteOn
               (MoreMountains_Tools_MMDebugMenuRadioButton_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6e2e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuRadioButton>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuRadioButton>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuRadioButton>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuRadioButton>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuRadioButton>_get_Count__);
    cRam0000000184be6e2e = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = this->super._image;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(__this_00,this->super.OnSprite);
    __this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->_group
    ;
    if (__this_01 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      if (0 < (__this_01->fields)._size) {
        method_00 = _Method_System_Collections_Generic_List<MMDebugMenuRadioButton>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_01,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<MMDebugMenuRadioButton>_GetEnumerator__);
        auStack_28 = (undefined1  [8])auStack_40._0_8_;
        pvStack_20 = (void *)auStack_40._8_8_;
        pIStack_18 = pIStack_30;
        auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
        auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
        while( true ) {
          bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                             _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuRadioButton>_MoveNext__
                            );
          if (!bVar2) break;
          if (pIStack_18 == (Il2CppObject *)0x0) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          (*pIStack_18->klass->vtable[8].methodPtr)(pIStack_18,pIStack_18->klass->vtable[8].method);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuRadioButton>_Dispose__
                   ,method_00);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


