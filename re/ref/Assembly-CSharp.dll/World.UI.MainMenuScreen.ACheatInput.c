// RVA 0x85ce00


void World_UI_MainMenuScreen_ACheatInput__Start
               (World_UI_MainMenuScreen_ACheatInput_o *__this,MethodInfo *method)

{
  System_IObservable_InputControl__o *source;
  System_Action_TValue__o *action;
  System_IDisposable_o *pSVar1;
  
  source = UnityEngine_InputSystem_InputSystem__get_onAnyButtonPress();
  action = (System_Action_TValue__o *)func_0x00018044fd60(System_Action<InputControl>_TypeInfo);
  System_Action<object>___ctor();
  pSVar1 = UnityEngine_InputSystem_Utilities_Observable__Call<object>
                     ((System_IObservable_TValue__o *)source,action,
                      _Method_UnityEngine_InputSystem_Utilities_Observable_Call<InputControl>__);
  this->_onAnyButtonPressedDisposable = pSVar1;
  func_0x00018044ee10(&this->_onAnyButtonPressedDisposable,pSVar1);
                                          (*(code *)__this->klass[1]._1.this_arg.data)
            (__this,*(undefined8 *)&__this->klass[1]._1.this_arg.bits);
  return;
}


// RVA 0x85ccb0


void World_UI_MainMenuScreen_ACheatInput__OnDestroy
               (World_UI_MainMenuScreen_ACheatInput_o *__this,MethodInfo *method)

{
  if (this->_onAnyButtonPressedDisposable != (System_IDisposable_o *)0x0) {
    FUN_180002010(0,System_IDisposable_TypeInfo);
  }
                                          (*(code *)__this->klass[1]._1.element_class)(__this,__this->klass[1]._1.castClass);
  return;
}


// RVA 0x85caa0


void World_UI_MainMenuScreen_ACheatInput__OnAnyButtonPressed
               (World_UI_MainMenuScreen_ACheatInput_o *__this,
               UnityEngine_InputSystem_InputControl_o *inputControl,MethodInfo *method)

{
  longlong lVar1;
  World_UI_MainMenuScreen_ACheatInput_c *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_Type_o *arg0;
  uint uVar8;
  int iVar9;
  Il2CppObject *arg1;
  
  lVar6 = (*(code *)__this->klass[1]._1.byval_arg.data)();
  if (lVar6 != 0) {
    uVar8 = this->_inputIndex;
    if (*(uint *)(lVar6 + 0x18) <= uVar8) {
code_r0x00018085cc9b:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    lVar6 = *(longlong *)(lVar6 + 0x20 + (longlong)(int)uVar8 * 8);
    if ((lVar6 != 0) && (inputControl != (UnityEngine_InputSystem_InputControl_o *)0x0)) {
      pSVar7 = UnityEngine_InputSystem_InputControl__get_path(inputControl);
      uVar8 = 0;
      lVar1 = *(longlong *)(lVar6 + 0x10);
      while (lVar1 != 0) {
        if (*(int *)(lVar1 + 0x18) <= (int)uVar8) {
          this->_inputIndex = 0;
          return;
        }
        lVar1 = *(longlong *)(lVar6 + 0x10);
        if (lVar1 == 0) break;
        if (*(uint *)(lVar1 + 0x18) <= uVar8) goto code_r0x00018085cc9b;
        if (pSVar7 == (System_String_o *)0x0) break;
        bVar4 = System_String__Contains
                          (pSVar7,*(System_String_o **)(lVar1 + 0x20 + (longlong)(int)uVar8 * 8),3);
        if (bVar4) {
          pWVar2 = __this->klass;
          iVar9 = this->_inputIndex + 1;
          this->_inputIndex = iVar9;
          lVar6 = (*(code *)pWVar2[1]._1.byval_arg.data)
                            (__this,*(undefined8 *)&pWVar2[1]._1.byval_arg.bits);
          if (lVar6 != 0) {
            if (*(int *)(lVar6 + 0x18) <= iVar9) {
              cVar5 = (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
              (*(code *)__this->klass[1]._1.name)
                        (__this,cVar5 == '\0',__this->klass[1]._1.namespaze);
              pWVar2 = __this->klass;
              this->_inputIndex = 0;
              cVar5 = (*(code *)pWVar2[1]._1.image)(__this);
              arg1 = _Str_Deactivated;
              if (cVar5 != '\0') {
                arg1 = _Str_Activated;
              }
              arg0 = System_Object__GetType((Il2CppObject *)__this);
              pSVar7 = System_String__Format
                                 (_Str__Cheat___0__Code__1_,(Il2CppObject *)arg0,arg1);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
              (*(code *)__this->klass[1]._1.declaringType)(__this,__this->klass[1]._1.parent);
            }
            return;
          }
          break;
        }
        uVar8 = uVar8 + 1;
        lVar1 = *(longlong *)(lVar6 + 0x10);
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85cee0


void World_UI_MainMenuScreen_ACheatInput__ToggleCode
               (World_UI_MainMenuScreen_ACheatInput_o *__this,MethodInfo *method)

{
  World_UI_MainMenuScreen_ACheatInput_c *pWVar1;
  char cVar2;
  System_Type_o *arg0;
  System_String_o *message;
  Il2CppObject *arg1;
  
  cVar2 = (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  (*(code *)__this->klass[1]._1.name)(__this,cVar2 == '\0',__this->klass[1]._1.namespaze);
  pWVar1 = __this->klass;
  this->_inputIndex = 0;
  cVar2 = (*(code *)pWVar1[1]._1.image)(__this);
  arg1 = _Str_Deactivated;
  if (cVar2 != '\0') {
    arg1 = _Str_Activated;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  message = System_String__Format
                      (_Str__Cheat___0__Code__1_,(Il2CppObject *)arg0,arg1);
  UnityEngine_Debug__Log((Il2CppObject *)message);
                                          (*(code *)__this->klass[1]._1.declaringType)(__this,__this->klass[1]._1.parent);
  return;
}


// RVA 0x85cd10


void World_UI_MainMenuScreen_ACheatInput__SetState
               (World_UI_MainMenuScreen_ACheatInput_o *__this,bool isCheatActive,MethodInfo *method)

{
  World_UI_MainMenuScreen_ACheatInput_c *pWVar1;
  char cVar2;
  System_Type_o *arg0;
  System_String_o *message;
  undefined7 in_register_00000011;
  Il2CppObject *arg1;
  
  (*(code *)__this->klass[1]._1.name)(__this,isCheatActive,__this->klass[1]._1.namespaze);
  pWVar1 = __this->klass;
  this->_inputIndex = 0;
  cVar2 = (*(code *)pWVar1[1]._1.image)(__this);
  arg1 = _Str_Deactivated;
  if (cVar2 != '\0') {
    arg1 = _Str_Activated;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  message = System_String__Format
                      (_Str__Cheat___0__Code__1_,(Il2CppObject *)arg0,arg1);
  UnityEngine_Debug__Log((Il2CppObject *)message);
                                          (*(code *)__this->klass[1]._1.declaringType)(__this,__this->klass[1]._1.parent);
  return;
}


