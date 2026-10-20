// RVA 0x86b4e0


bool World_UI_MainMenuScreen_KonamiCode__get_CheatActivated(MethodInfo *method)

{
  return World_UI_MainMenuScreen_KonamiCode_TypeInfo->static_fields->_CheatActivated_k__BackingField
  ;
}


// RVA 0x86b560


void World_UI_MainMenuScreen_KonamiCode__set_CheatActivated(bool value,MethodInfo *method)

{
  World_UI_MainMenuScreen_KonamiCode_TypeInfo->static_fields->_CheatActivated_k__BackingField =
       value;
  return;
}


// RVA 0x86b520


bool World_UI_MainMenuScreen_KonamiCode__get_IsCheatActive
               (World_UI_MainMenuScreen_KonamiCode_o *__this,MethodInfo *method)

{
  return World_UI_MainMenuScreen_KonamiCode_TypeInfo->static_fields->_CheatActivated_k__BackingField
  ;
}


// RVA 0x86b5a0


void World_UI_MainMenuScreen_KonamiCode__set_IsCheatActive
               (World_UI_MainMenuScreen_KonamiCode_o *__this,bool value,MethodInfo *method)

{
  World_UI_MainMenuScreen_KonamiCode_TypeInfo->static_fields->_CheatActivated_k__BackingField =
       value;
  return;
}


// RVA 0x86aaf0


void World_UI_MainMenuScreen_KonamiCode__DoSetState
               (World_UI_MainMenuScreen_KonamiCode_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  TMPro_TextMeshProUGUI_array *pTVar3;
  uint uVar4;
  
  __this_00 = this->_text;
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive
                (pUVar2,World_UI_MainMenuScreen_KonamiCode_TypeInfo->static_fields->
                        _CheatActivated_k__BackingField);
      if (this->_nextCheats == (TMPro_TextMeshProUGUI_array *)0x0) {
        return;
      }
      pTVar3 = this->_nextCheats;
      uVar4 = 0;
      do {
        if ((int)pTVar3->max_length <= (int)uVar4) {
          return;
        }
        pTVar3 = this->_nextCheats;
        if (pTVar3 == (TMPro_TextMeshProUGUI_array *)0x0) break;
        if ((uint)pTVar3->max_length <= uVar4) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (pTVar3->m_Items[(int)uVar4] == (TMPro_TextMeshProUGUI_o *)0x0) break;
        pUVar2 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar3->m_Items[(int)uVar4],(MethodInfo *)0x0
                           );
        if (pUVar2 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive
                  (pUVar2,World_UI_MainMenuScreen_KonamiCode_TypeInfo->static_fields->
                          _CheatActivated_k__BackingField);
        pTVar3 = this->_nextCheats;
        uVar4 = uVar4 + 1;
      } while (pTVar3 != (TMPro_TextMeshProUGUI_array *)0x0);
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x86ac10


void World_UI_MainMenuScreen_KonamiCode___ctor
               (World_UI_MainMenuScreen_KonamiCode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_array *pWVar2;
  System_String_array *pSVar3;
  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *pWVar4;
  longlong lVar5;
  undefined8 uVar6;
  MethodInfo *in_R8;
  
  pWVar2 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_array *)
           func_0x00018044ee90(World_UI_MainMenuScreen_ACheatInput_CheatInputOption___TypeInfo,0xb);
  pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
  if (pSVar3 != (System_String_array *)0x0) {
    if ((int)pSVar3->max_length != 0) {
      pSVar3->m_Items[0] = _Str__up;
      func_0x00018044ee10(pSVar3->m_Items);
      pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *)
               func_0x00018044fd60(World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar4,
                 (System_Type_o *)0x0,in_R8);
      (pWVar4->fields)._options = pSVar3;
      func_0x00018044ee10(&pWVar4->fields,pSVar3);
      if (pWVar2 == (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_array *)0x0)
      goto code_r0x00018086b418;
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
        if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018086b418;
        if ((int)pSVar3->max_length != 0) {
          pSVar3->m_Items[0] = _Str__up;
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
            if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018086b418;
            if ((int)pSVar3->max_length != 0) {
              pSVar3->m_Items[0] = _Str__down;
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
                if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018086b418;
                if ((int)pSVar3->max_length != 0) {
                  pSVar3->m_Items[0] = _Str__down;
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
                    pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
                    if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018086b418;
                    if ((int)pSVar3->max_length != 0) {
                      pSVar3->m_Items[0] = _Str__left;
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
                      if (4 < (uint)pWVar2->max_length) {
                        pWVar2->m_Items[4] = pWVar4;
                        func_0x00018044ee10(pWVar2->m_Items + 4,pWVar4);
                        pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
                        if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018086b418;
                        if ((int)pSVar3->max_length != 0) {
                          pSVar3->m_Items[0] = _Str__right;
                          func_0x00018044ee10(pSVar3->m_Items);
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
                          if (5 < (uint)pWVar2->max_length) {
                            pWVar2->m_Items[5] = pWVar4;
                            func_0x00018044ee10(pWVar2->m_Items + 5,pWVar4);
                            pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1)
                            ;
                            if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018086b418;
                            if ((int)pSVar3->max_length != 0) {
                              pSVar3->m_Items[0] = _Str__left;
                              func_0x00018044ee10(pSVar3->m_Items);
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
                              if (6 < (uint)pWVar2->max_length) {
                                pWVar2->m_Items[6] = pWVar4;
                                func_0x00018044ee10(pWVar2->m_Items + 6,pWVar4);
                                pSVar3 = (System_String_array *)
                                         func_0x00018044ee90(string___TypeInfo,1);
                                if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018086b418;
                                if ((int)pSVar3->max_length != 0) {
                                  pSVar3->m_Items[0] = _Str__right;
                                  func_0x00018044ee10(pSVar3->m_Items);
                                  pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o *
                                           )func_0x00018044fd60(
                                                  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                                  );
                                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                            ((System_Configuration_ConfigurationCollectionAttribute_o
                                              *)pWVar4,(System_Type_o *)0x0,in_R8);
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
                                  if (7 < (uint)pWVar2->max_length) {
                                    pWVar2->m_Items[7] = pWVar4;
                                    func_0x00018044ee10(pWVar2->m_Items + 7,pWVar4);
                                    pSVar3 = (System_String_array *)
                                             func_0x00018044ee90(string___TypeInfo,2);
                                    if (pSVar3 == (System_String_array *)0x0)
                                    goto code_r0x00018086b418;
                                    if ((int)pSVar3->max_length != 0) {
                                      pSVar3->m_Items[0] = _Str__b;
                                      func_0x00018044ee10(pSVar3->m_Items);
                                      if (1 < (uint)pSVar3->max_length) {
                                        pSVar3->m_Items[1] = _Str__buttonEast;
                                        func_0x00018044ee10(pSVar3->m_Items + 1);
                                        pWVar4 = (World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o
                                                  *)func_0x00018044fd60(
                                                  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                                  );
                                        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                                  ((
                                                  System_Configuration_ConfigurationCollectionAttribute_o
                                                  *)pWVar4,(System_Type_o *)0x0,in_R8);
                                        (pWVar4->fields)._options = pSVar3;
                                        func_0x00018044ee10(&pWVar4->fields,pSVar3);
                                        lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj).klass)->
                                                                           _1).element_class);
                                        if (lVar5 == 0) {
                                          uVar6 = func_0x00018044f6f0();
                                          FUN_18044fd80(uVar6,0);
                                          pcVar1 = (code *)swi(3);
                                          (*pcVar1)();
                                          return;
                                        }
                                        if (8 < (uint)pWVar2->max_length) {
                                          pWVar2->m_Items[8] = pWVar4;
                                          func_0x00018044ee10(pWVar2->m_Items + 8,pWVar4);
                                          pSVar3 = (System_String_array *)
                                                   func_0x00018044ee90(string___TypeInfo,2);
                                          if (pSVar3 == (System_String_array *)0x0)
                                          goto code_r0x00018086b418;
                                          if ((int)pSVar3->max_length != 0) {
                                            pSVar3->m_Items[0] = _Str__a;
                                            func_0x00018044ee10(pSVar3->m_Items);
                                            if (1 < (uint)pSVar3->max_length) {
                                              pSVar3->m_Items[1] = _Str__buttonSouth;
                                              func_0x00018044ee10(pSVar3->m_Items + 1);
                                              pWVar4 = (
                                                  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o
                                                  *)func_0x00018044fd60(
                                                  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                                  );
                                              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                                        ((
                                                  System_Configuration_ConfigurationCollectionAttribute_o
                                                  *)pWVar4,(System_Type_o *)0x0,in_R8);
                                              (pWVar4->fields)._options = pSVar3;
                                              func_0x00018044ee10(&pWVar4->fields,pSVar3);
                                              lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj).
                                                                                  klass)->_1).
                                                                                 element_class);
                                              if (lVar5 == 0) {
                                                uVar6 = func_0x00018044f6f0();
                                                FUN_18044fd80(uVar6,0);
                                                pcVar1 = (code *)swi(3);
                                                (*pcVar1)();
                                                return;
                                              }
                                              if (9 < (uint)pWVar2->max_length) {
                                                pWVar2->m_Items[9] = pWVar4;
                                                func_0x00018044ee10(pWVar2->m_Items + 9,pWVar4);
                                                pSVar3 = (System_String_array *)
                                                         func_0x00018044ee90(string___TypeInfo,3);
                                                if (pSVar3 == (System_String_array *)0x0)
                                                goto code_r0x00018086b418;
                                                if ((int)pSVar3->max_length != 0) {
                                                  pSVar3->m_Items[0] = _Str__enter;
                                                  func_0x00018044ee10(pSVar3->m_Items);
                                                  if (1 < (uint)pSVar3->max_length) {
                                                    pSVar3->m_Items[1] = _Str__numpadEnter;
                                                    func_0x00018044ee10(pSVar3->m_Items + 1);
                                                    if (2 < (uint)pSVar3->max_length) {
                                                      pSVar3->m_Items[2] = _Str__start;
                                                      func_0x00018044ee10(pSVar3->m_Items + 2);
                                                      pWVar4 = (
                                                  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_o
                                                  *)func_0x00018044fd60(
                                                  World_UI_MainMenuScreen_ACheatInput_CheatInputOption_TypeInfo
                                                  );
                                                  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                                            ((
                                                  System_Configuration_ConfigurationCollectionAttribute_o
                                                  *)pWVar4,(System_Type_o *)0x0,in_R8);
                                                  (pWVar4->fields)._options = pSVar3;
                                                  func_0x00018044ee10(&pWVar4->fields,pSVar3);
                                                  lVar5 = func_0x00018044ee30(pWVar4,(((pWVar2->obj)
                                                                                      .klass)->_1).
                                                                                     element_class);
                                                  if (lVar5 == 0) {
                                                    uVar6 = func_0x00018044f6f0();
                                                    FUN_18044fd80(uVar6,0);
                                                    pcVar1 = (code *)swi(3);
                                                    (*pcVar1)();
                                                    return;
                                                  }
                                                  if (10 < (uint)pWVar2->max_length) {
                                                    pWVar2->m_Items[10] = pWVar4;
                                                    func_0x00018044ee10(pWVar2->m_Items + 10,pWVar4)
                                                    ;
                                                    this->_inputStages = pWVar2;
                                                    func_0x00018044ee10(&this->
                                                                         _inputStages,pWVar2);
                                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).
                                                                 field_0x1c == 0) {
                                                      func_0x00018044fe60();
                                                    }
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
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x00018086b418:
  /*NullRef*/ THROW();
  return;
}


