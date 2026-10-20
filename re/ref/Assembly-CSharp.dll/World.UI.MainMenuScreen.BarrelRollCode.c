// RVA 0x85d230


void World_UI_MainMenuScreen_BarrelRollCode__DoSetState
               (World_UI_MainMenuScreen_BarrelRollCode_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  char cVar2;
  
  cVar2 = (*(__this->klass->vtable)._4_get_IsCheatActive.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_IsCheatActive.method);
  if (cVar2 != '\0') {
    __this_00 = this->_animator;
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetTrigger(__this_00,_Str_BarrelRoll);
                                              (*(__this->klass->vtable)._5_set_IsCheatActive.methodPtr)
                (__this,0,(__this->klass->vtable)._5_set_IsCheatActive.method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x85d2b0


void World_UI_MainMenuScreen_BarrelRollCode___ctor
               (World_UI_MainMenuScreen_BarrelRollCode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_array *pWVar2;
  System_String_array *pSVar3;
  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *pWVar4;
  longlong lVar5;
  undefined8 uVar6;
  MethodInfo *in_R8;
  
  pWVar2 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_array *)
           func_0x00018044ee90(World_UI_MainMenuScreen_ACheatInput_CheatInputOption___TypeInfo,5);
  pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
  if (pSVar3 != (System_String_array *)0x0) {
    if ((int)pSVar3->max_length != 0) {
      pSVar3->m_Items[0] = _Str__r;
      func_0x00018044ee10(pSVar3->m_Items);
      pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *)
               func_0x00018044fd60(World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar4,
                 (System_Type_o *)0x0,in_R8);
      (pWVar4->fields)._options = pSVar3;
      func_0x00018044ee10(&pWVar4->fields,pSVar3);
      if (pWVar2 == (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_array *)0x0)
      goto code_r0x00018085d6b8;
      lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar6 = func_0x00018044f6f0();
        FUN_18044fd80(uVar6,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if ((int)pWVar2->max_length != 0) {
        pWVar2->m_Items[0] = pWVar4;
        func_0x00018044ee10(pWVar2->m_Items,pWVar4);
        pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
        if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018085d6b8;
        if ((int)pSVar3->max_length != 0) {
          pSVar3->m_Items[0] = _Str__o;
          func_0x00018044ee10(pSVar3->m_Items);
          pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *)
                   func_0x00018044fd60(World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                      );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar4,
                     (System_Type_o *)0x0,in_R8);
          (pWVar4->fields)._options = pSVar3;
          func_0x00018044ee10(&pWVar4->fields,pSVar3);
          lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar6 = func_0x00018044f6f0();
            FUN_18044fd80(uVar6,0);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          if (1 < (uint)pWVar2->max_length) {
            pWVar2->m_Items[1] = pWVar4;
            func_0x00018044ee10(pWVar2->m_Items + 1,pWVar4);
            pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
            if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018085d6b8;
            if ((int)pSVar3->max_length != 0) {
              pSVar3->m_Items[0] = _Str__l;
              func_0x00018044ee10(pSVar3->m_Items);
              pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *)
                       func_0x00018044fd60(
                                          World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                          );
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar4,
                         (System_Type_o *)0x0,in_R8);
              (pWVar4->fields)._options = pSVar3;
              func_0x00018044ee10(&pWVar4->fields,pSVar3);
              lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar6 = func_0x00018044f6f0();
                FUN_18044fd80(uVar6,0);
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              if (2 < (uint)pWVar2->max_length) {
                pWVar2->m_Items[2] = pWVar4;
                func_0x00018044ee10(pWVar2->m_Items + 2,pWVar4);
                pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
                if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018085d6b8;
                if ((int)pSVar3->max_length != 0) {
                  pSVar3->m_Items[0] = _Str__l;
                  func_0x00018044ee10(pSVar3->m_Items);
                  pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *)
                           func_0x00018044fd60(
                                              World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                              );
                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                            ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar4,
                             (System_Type_o *)0x0,in_R8);
                  (pWVar4->fields)._options = pSVar3;
                  func_0x00018044ee10(&pWVar4->fields,pSVar3);
                  lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj).klass)->_1).element_class);
                  if (lVar5 == 0) {
                    uVar6 = func_0x00018044f6f0();
                    FUN_18044fd80(uVar6,0);
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                  if (3 < (uint)pWVar2->max_length) {
                    pWVar2->m_Items[3] = pWVar4;
                    func_0x00018044ee10(pWVar2->m_Items + 3,pWVar4);
                    pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,3);
                    if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018085d6b8;
                    if ((int)pSVar3->max_length != 0) {
                      pSVar3->m_Items[0] = _Str__enter;
                      func_0x00018044ee10(pSVar3->m_Items);
                      if (1 < (uint)pSVar3->max_length) {
                        pSVar3->m_Items[1] = _Str__numpadEnter;
                        func_0x00018044ee10(pSVar3->m_Items + 1);
                        if (2 < (uint)pSVar3->max_length) {
                          pSVar3->m_Items[2] = _Str__start;
                          func_0x00018044ee10(pSVar3->m_Items + 2);
                          pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *)
                                   func_0x00018044fd60(
                                                  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                                  );
                          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                    ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                     pWVar4,(System_Type_o *)0x0,in_R8);
                          (pWVar4->fields)._options = pSVar3;
                          func_0x00018044ee10(&pWVar4->fields,pSVar3);
                          lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj).klass)->_1).
                                                             element_class);
                          if (lVar5 == 0) {
                            uVar6 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar6,0);
                            pcVar1 = (code *)swi(3);
                            (*pcVar1)();
                            return;
                          }
                          if (4 < (uint)pWVar2->max_length) {
                            pWVar2->m_Items[4] = pWVar4;
                            func_0x00018044ee10(pWVar2->m_Items + 4,pWVar4);
                            this->_inputStages = pWVar2;
                            func_0x00018044ee10(&this->_inputStages,pWVar2);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x00018085d6b8:
  /*NullRef*/ THROW();
  return;
}


