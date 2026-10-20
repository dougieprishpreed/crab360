// RVA 0x20273f0


void MoreMountains_Tools_MMDebugMenuItemChoices__TriggerButtonEvent
               (MoreMountains_Tools_MMDebugMenuItemChoices_o *__this,int32_t index,
               MethodInfo *method)

{
  MoreMountains_Tools_MMDebugMenuButtonEvent_Delegate_o *pMVar1;
  System_Collections_Generic_List_MMDebugMenuChoiceEntry__o *__this_00;
  void *pvVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  
  __this_00 = this->Choices;
  if (__this_00 != (System_Collections_Generic_List_MMDebugMenuChoiceEntry__o *)0x0) {
    pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,index,
                        _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pvVar2 = pIVar4[2].monitor;
      pMVar1 = MoreMountains_Tools_MMDebugMenuButtonEvent_TypeInfo->static_fields->OnEvent;
      if (pMVar1 != (MoreMountains_Tools_MMDebugMenuButtonEvent_Delegate_o *)0x0) {
        (*(code *)(pMVar1->fields).super.super.invoke_impl)
                  ((pMVar1->fields).super.super.method_code,pvVar2,1,0,
                   (pMVar1->fields).super.super.method);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20272d0


void MoreMountains_Tools_MMDebugMenuItemChoices__Select
               (MoreMountains_Tools_MMDebugMenuItemChoices_o *__this,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_MMDebugMenuChoiceEntry__o *pSVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  longlong *plVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  (*(__this->klass->vtable)._6_Deselect.methodPtr)
            (__this,(__this->klass->vtable)._6_Deselect.method);
  pSVar1 = this->Choices;
  if (pSVar1 != (System_Collections_Generic_List_MMDebugMenuChoiceEntry__o *)0x0) {
    pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[2].klass != (Il2CppClass *)0x0)) {
      UnityEngine_UI_Image__set_sprite
                ((UnityEngine_UI_Image_o *)pIVar6[2].klass,this->SelectedSprite);
      pSVar1 = this->Choices;
      if (pSVar1 != (System_Collections_Generic_List_MMDebugMenuChoiceEntry__o *)0x0) {
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                           );
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar2 = pIVar6[2].klass, pIVar2 != (Il2CppClass *)0x0)) {
          pvVar3 = (pIVar2->_1).image;
          fStack_18 = this->AccentColor.fields.r;
          fStack_14 = this->AccentColor.fields.g;
          fStack_10 = this->AccentColor.fields.b;
          fStack_c = this->AccentColor.fields.a;
          (**(code **)((longlong)pvVar3 + 0x2a8))
                    (pIVar2,&fStack_18,*(undefined8 *)((longlong)pvVar3 + 0x2b0));
          pSVar1 = this->Choices;
          if (pSVar1 != (System_Collections_Generic_List_MMDebugMenuChoiceEntry__o *)0x0) {
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_get_Item__
                               );
            if ((pIVar6 != (Il2CppObject *)0x0) &&
               (plVar4 = (longlong *)pIVar6[1].monitor, plVar4 != (longlong *)0x0)) {
              fStack_18 = this->OffColor.fields.r;
              fStack_14 = this->OffColor.fields.g;
              fStack_10 = this->OffColor.fields.b;
              fStack_c = this->OffColor.fields.a;
              (**(code **)(*plVar4 + 0x2a8))(plVar4,&fStack_18,*(undefined8 *)(*plVar4 + 0x2b0));
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2027120


void MoreMountains_Tools_MMDebugMenuItemChoices__Deselect
               (MoreMountains_Tools_MMDebugMenuItemChoices_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  longlong *plVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  bool bVar6;
  MethodInfo *method_00;
  undefined1 auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  Il2CppObject *pIStack_38;
  undefined1 auStack_28 [16];
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6e19 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_GetEnumerator__);
    cRam0000000184be6e19 = '\x01';
  }
  auStack_28._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  auStack_28._8_8_ = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Choices;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMDebugMenuChoiceEntry>_GetEnumerator__);
  pIStack_18 = pIStack_38;
  while( true ) {
    bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                       _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_MoveNext__
                      );
    pIVar5 = pIStack_18;
    if (!bVar6) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuChoiceEntry>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x0001820272b4;
    if (pIStack_18[2].klass == (Il2CppClass *)0x0) break;
    UnityEngine_UI_Image__set_sprite
              ((UnityEngine_UI_Image_o *)pIStack_18[2].klass,this->OffSprite);
    pIVar1 = pIVar5[2].klass;
    if (pIVar1 == (Il2CppClass *)0x0) {
code_r0x0001820272aa:
      FUN_18044fdc0();
      break;
    }
    pvVar2 = (pIVar1->_1).image;
    auStack_48._0_4_ = this->OnColor.fields.r;
    auStack_48._4_4_ = this->OnColor.fields.g;
    fStack_40 = this->OnColor.fields.b;
    fStack_3c = this->OnColor.fields.a;
    (**(code **)((longlong)pvVar2 + 0x2a8))
              (pIVar1,auStack_48,*(undefined8 *)((longlong)pvVar2 + 0x2b0));
    plVar3 = (longlong *)pIVar5[1].monitor;
    if (plVar3 == (longlong *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001820272aa;
    }
    auStack_48._0_4_ = this->OnColor.fields.r;
    auStack_48._4_4_ = this->OnColor.fields.g;
    fStack_40 = this->OnColor.fields.b;
    fStack_3c = this->OnColor.fields.a;
    method_00 = *(MethodInfo **)(*plVar3 + 0x2b0);
    (**(code **)(*plVar3 + 0x2a8))(plVar3,auStack_48);
  }
  FUN_18044fdc0();
code_r0x0001820272b4:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x2027460


void MoreMountains_Tools_MMDebugMenuItemChoices___ctor
               (MoreMountains_Tools_MMDebugMenuItemChoices_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMColors_StaticFields *pMVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->OnColor.fields.r = 1.0;
  this->OffColor.fields.g = 0.0;
  this->OffColor.fields.b = 0.0;
  this->OnColor.fields.g = 1.0;
  this->OnColor.fields.b = 1.0;
  *(undefined8 *)&this->OnColor.fields.a = 0x3f800000;
  this->OffColor.fields.a = 1.0;
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar2 = (pMVar1->ReunoYellow).fields.g;
  fVar3 = (pMVar1->ReunoYellow).fields.b;
  fVar4 = (pMVar1->ReunoYellow).fields.a;
  this->AccentColor.fields.r = (pMVar1->ReunoYellow).fields.r;
  this->AccentColor.fields.g = fVar2;
  this->AccentColor.fields.b = fVar3;
  this->AccentColor.fields.a = fVar4;
  return;
}


