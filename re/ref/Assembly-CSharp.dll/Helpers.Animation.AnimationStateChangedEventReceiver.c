// RVA 0x7d25f0


void Helpers_Animation_AnimationStateChangedEventReceiver__OnEnable
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Animator_o *__this_00;
  Helpers_Animation_AnimationStateChangedEvent_o *pHVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  Helpers_Animation_AnimationStateChangedEvent_array *pHVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar9;
  code *pcVar10;
  System_Delegate_o *pSVar11;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  
  if (DAT_184bdf19e == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__,0)
    ;
    il2cpp_init_metadata(&Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__);
    il2cpp_init_metadata(&Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__);
    il2cpp_init_metadata(&Method_UnityEngine_Animator_GetBehaviours<AnimationStateChangedEvent>__);
    il2cpp_init_metadata(&Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo);
    DAT_184bdf19e = '\x01';
  }
  __this_00 = this->_animator;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pHVar6 = (Helpers_Animation_AnimationStateChangedEvent_array *)
             UnityEngine_Animator__GetBehaviours<object>
                       (__this_00,
                        _Method_UnityEngine_Animator_GetBehaviours<AnimationStateChangedEvent>__);
    this->_animationStateEvents = pHVar6;
    func_0x00018044ee10(&this->_animationStateEvents,pHVar6);
    pHVar6 = this->_animationStateEvents;
    if (pHVar6 != (Helpers_Animation_AnimationStateChangedEvent_array *)0x0) {
      iVar1 = (int)pHVar6->max_length;
      uVar14 = 0;
      if (0 < iVar1) {
        do {
          pHVar6 = this->_animationStateEvents;
          if (pHVar6 == (Helpers_Animation_AnimationStateChangedEvent_array *)0x0)
          goto LAB_1807d21ac;
          if ((uint)pHVar6->max_length <= (uint)uVar14) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pHVar2 = pHVar6->m_Items[uVar14];
          pSVar7 = (System_Delegate_o *)
                   func_0x00018044fd60(
                                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                      );
          lVar3 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__;
          (pSVar7->fields).method_ptr =
               *(intptr_t *)
                (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__ + 8
                );
          (pSVar7->fields).method = lVar3;
          (pSVar7->fields).m_target = (Il2CppObject *)__this;
          func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
          cVar5 = *(char *)(lVar3 + 0x52);
          (pSVar7->fields).method_code = (intptr_t)pSVar7;
          cVar4 = FUN_18044ee40(lVar3);
          if (cVar4 == '\0') {
            if (cVar5 != '\x03') goto LAB_1807d1e8b;
            if ((pSVar7->fields).method_is_virtual == false) {
              pcVar10 = FUN_18000ba30;
            }
            else {
              cVar5 = func_0x00018044fd10(lVar3);
              if (cVar5 == '\0') {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000bbe0;
                if (cVar5 != '\0') {
                  pcVar10 = FUN_18000ba90;
                }
              }
              else {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000b8a0;
                if (cVar5 == '\0') {
                  pcVar10 = FUN_18000b9a0;
                }
              }
            }
          }
          else if (cVar5 == '\x04') {
            pcVar10 = FUN_18000bb80;
          }
          else {
LAB_1807d1e8b:
            pcVar10 = (code *)(pSVar7->fields).method_ptr;
            (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
          }
          (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
          (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
          if (pHVar2 == (Helpers_Animation_AnimationStateChangedEvent_o *)0x0) goto LAB_1807d21ac;
          if (DAT_184bdf195 == '\0') {
            il2cpp_init_metadata(&
                          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                         );
            DAT_184bdf195 = '\x01';
          }
          pHVar12 = (pHVar2->fields).OnStateEnterEvent;
          do {
            pSVar8 = System_Delegate__Combine((System_Delegate_o *)pHVar12,pSVar7)
            ;
            if (pSVar8 != (System_Delegate_o *)0x0) {
              pSVar11 = (System_Delegate_o *)0x0;
              if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)
                  pSVar8->klass ==
                  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
                pSVar11 = pSVar8;
              }
              if (pSVar11 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar8,
                              Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                             );
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
            }
            pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                     FUN_180448e20(&(pHVar2->fields).OnStateEnterEvent);
            bVar15 = pHVar9 != pHVar12;
            pHVar12 = pHVar9;
          } while (bVar15);
          pSVar7 = (System_Delegate_o *)
                   func_0x00018044fd60(
                                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                      );
          lVar3 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__;
          (pSVar7->fields).method_ptr =
               *(intptr_t *)
                (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__ +
                8);
          (pSVar7->fields).method = lVar3;
          (pSVar7->fields).m_target = (Il2CppObject *)__this;
          func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
          cVar5 = *(char *)(lVar3 + 0x52);
          (pSVar7->fields).method_code = (intptr_t)pSVar7;
          cVar4 = FUN_18044ee40(lVar3);
          if (cVar4 == '\0') {
            if (cVar5 != '\x03') goto LAB_1807d1fc2;
            if ((pSVar7->fields).method_is_virtual == false) {
              pcVar10 = FUN_18000ba30;
            }
            else {
              cVar5 = func_0x00018044fd10(lVar3);
              if (cVar5 == '\0') {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000bbe0;
                if (cVar5 != '\0') {
                  pcVar10 = FUN_18000ba90;
                }
              }
              else {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000b8a0;
                if (cVar5 == '\0') {
                  pcVar10 = FUN_18000b9a0;
                }
              }
            }
          }
          else if (cVar5 == '\x04') {
            pcVar10 = FUN_18000bb80;
          }
          else {
LAB_1807d1fc2:
            pcVar10 = (code *)(pSVar7->fields).method_ptr;
            (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
          }
          (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
          bVar15 = DAT_184bdf197 == '\0';
          (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
          if (bVar15) {
            il2cpp_init_metadata(&
                          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                         );
            DAT_184bdf197 = '\x01';
          }
          pHVar12 = (pHVar2->fields).OnStateUpdateEvent;
          do {
            pSVar8 = System_Delegate__Combine((System_Delegate_o *)pHVar12,pSVar7)
            ;
            if (pSVar8 != (System_Delegate_o *)0x0) {
              pSVar11 = (System_Delegate_o *)0x0;
              if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)
                  pSVar8->klass ==
                  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
                pSVar11 = pSVar8;
              }
              if (pSVar11 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar8,
                              Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                             );
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
            }
            pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                     FUN_180448e20(&(pHVar2->fields).OnStateUpdateEvent);
            bVar15 = pHVar9 != pHVar12;
            pHVar12 = pHVar9;
          } while (bVar15);
          pSVar7 = (System_Delegate_o *)
                   func_0x00018044fd60(
                                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                      );
          lVar3 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__;
          (pSVar7->fields).method_ptr =
               *(intptr_t *)
                (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__ + 8)
          ;
          (pSVar7->fields).method = lVar3;
          (pSVar7->fields).m_target = (Il2CppObject *)__this;
          func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
          cVar5 = *(char *)(lVar3 + 0x52);
          (pSVar7->fields).method_code = (intptr_t)pSVar7;
          cVar4 = FUN_18044ee40(lVar3);
          if (cVar4 == '\0') {
            if (cVar5 != '\x03') goto LAB_1807d20f2;
            if ((pSVar7->fields).method_is_virtual == false) {
              pcVar10 = FUN_18000ba30;
            }
            else {
              cVar5 = func_0x00018044fd10(lVar3);
              if (cVar5 == '\0') {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000bbe0;
                if (cVar5 != '\0') {
                  pcVar10 = FUN_18000ba90;
                }
              }
              else {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000b8a0;
                if (cVar5 == '\0') {
                  pcVar10 = FUN_18000b9a0;
                }
              }
            }
          }
          else if (cVar5 == '\x04') {
            pcVar10 = FUN_18000bb80;
          }
          else {
LAB_1807d20f2:
            pcVar10 = (code *)(pSVar7->fields).method_ptr;
            (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
          }
          (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
          bVar15 = DAT_184bdf199 == '\0';
          (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
          if (bVar15) {
            il2cpp_init_metadata(&
                          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                         );
            DAT_184bdf199 = '\x01';
          }
          pHVar12 = (pHVar2->fields).OnStateExitEvent;
          do {
            pSVar8 = System_Delegate__Combine((System_Delegate_o *)pHVar12,pSVar7)
            ;
            if (pSVar8 != (System_Delegate_o *)0x0) {
              pSVar11 = (System_Delegate_o *)0x0;
              if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)
                  pSVar8->klass ==
                  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
                pSVar11 = pSVar8;
              }
              if (pSVar11 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar8,
                              Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                             );
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
            }
            pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                     FUN_180448e20(&(pHVar2->fields).OnStateExitEvent);
            bVar15 = pHVar9 != pHVar12;
            pHVar12 = pHVar9;
          } while (bVar15);
          uVar13 = (uint)uVar14 + 1;
          uVar14 = (ulonglong)uVar13;
        } while ((int)uVar13 < iVar1);
      }
      return;
    }
  }
LAB_1807d21ac:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d25e0


void Helpers_Animation_AnimationStateChangedEventReceiver__OnDisable
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Animation_AnimationStateChangedEvent_array *pHVar2;
  Helpers_Animation_AnimationStateChangedEvent_o *pHVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar9;
  code *pcVar10;
  System_Delegate_o *pSVar11;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  
  if (this->_animationStateEvents !=
      (Helpers_Animation_AnimationStateChangedEvent_array *)0x0) {
    uVar14 = 0;
    iVar1 = (int)(this->_animationStateEvents)->max_length;
    if (0 < iVar1) {
      do {
        pHVar2 = this->_animationStateEvents;
        if (pHVar2 == (Helpers_Animation_AnimationStateChangedEvent_array *)0x0) goto LAB_1807d2a8f;
        if ((uint)pHVar2->max_length <= (uint)uVar14) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pHVar3 = pHVar2->m_Items[uVar14];
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                    );
        lVar4 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__;
        (pSVar7->fields).method_ptr =
             *(intptr_t *)
              (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__ + 8);
        (pSVar7->fields).method = lVar4;
        (pSVar7->fields).m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
        cVar6 = *(char *)(lVar4 + 0x52);
        (pSVar7->fields).method_code = (intptr_t)pSVar7;
        cVar5 = FUN_18044ee40(lVar4);
        if (cVar5 == '\0') {
          if (cVar6 != '\x03') goto LAB_1807d275d;
          if ((pSVar7->fields).method_is_virtual == false) {
            pcVar10 = FUN_18000ba30;
          }
          else {
            cVar6 = func_0x00018044fd10(lVar4);
            if (cVar6 == '\0') {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000bbe0;
              if (cVar6 != '\0') {
                pcVar10 = FUN_18000ba90;
              }
            }
            else {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000b8a0;
              if (cVar6 == '\0') {
                pcVar10 = FUN_18000b9a0;
              }
            }
          }
        }
        else if (cVar6 == '\x04') {
          pcVar10 = FUN_18000bb80;
        }
        else {
LAB_1807d275d:
          pcVar10 = (code *)(pSVar7->fields).method_ptr;
          (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
        }
        (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
        (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
        if (pHVar3 == (Helpers_Animation_AnimationStateChangedEvent_o *)0x0) {
LAB_1807d2a8f:
          /*NullRef*/ THROW();
          return;
        }
        if (DAT_184bdf196 == '\0') {
          il2cpp_init_metadata(&Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo)
          ;
          DAT_184bdf196 = '\x01';
        }
        pHVar12 = (pHVar3->fields).OnStateEnterEvent;
        do {
          pSVar8 = System_Delegate__Remove((System_Delegate_o *)pHVar12,pSVar7);
          if (pSVar8 != (System_Delegate_o *)0x0) {
            pSVar11 = (System_Delegate_o *)0x0;
            if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar8->klass
                == Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
              pSVar11 = pSVar8;
            }
            if (pSVar11 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar8,
                            Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                           );
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
          }
          pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                   FUN_180448e20(&(pHVar3->fields).OnStateEnterEvent);
          bVar15 = pHVar9 != pHVar12;
          pHVar12 = pHVar9;
        } while (bVar15);
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                    );
        lVar4 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__;
        (pSVar7->fields).method_ptr =
             *(intptr_t *)
              (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__ + 8)
        ;
        (pSVar7->fields).method = lVar4;
        (pSVar7->fields).m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
        cVar6 = *(char *)(lVar4 + 0x52);
        (pSVar7->fields).method_code = (intptr_t)pSVar7;
        cVar5 = FUN_18044ee40(lVar4);
        if (cVar5 == '\0') {
          if (cVar6 != '\x03') goto LAB_1807d2892;
          if ((pSVar7->fields).method_is_virtual == false) {
            pcVar10 = FUN_18000ba30;
          }
          else {
            cVar6 = func_0x00018044fd10(lVar4);
            if (cVar6 == '\0') {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000bbe0;
              if (cVar6 != '\0') {
                pcVar10 = FUN_18000ba90;
              }
            }
            else {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000b8a0;
              if (cVar6 == '\0') {
                pcVar10 = FUN_18000b9a0;
              }
            }
          }
        }
        else if (cVar6 == '\x04') {
          pcVar10 = FUN_18000bb80;
        }
        else {
LAB_1807d2892:
          pcVar10 = (code *)(pSVar7->fields).method_ptr;
          (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
        }
        (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
        bVar15 = DAT_184bdf198 == '\0';
        (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
        if (bVar15) {
          il2cpp_init_metadata(&Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo)
          ;
          DAT_184bdf198 = '\x01';
        }
        pHVar12 = (pHVar3->fields).OnStateUpdateEvent;
        do {
          pSVar8 = System_Delegate__Remove((System_Delegate_o *)pHVar12,pSVar7);
          if (pSVar8 != (System_Delegate_o *)0x0) {
            pSVar11 = (System_Delegate_o *)0x0;
            if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar8->klass
                == Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
              pSVar11 = pSVar8;
            }
            if (pSVar11 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar8,
                            Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                           );
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
          }
          pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                   FUN_180448e20(&(pHVar3->fields).OnStateUpdateEvent);
          bVar15 = pHVar9 != pHVar12;
          pHVar12 = pHVar9;
        } while (bVar15);
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                    );
        lVar4 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__;
        (pSVar7->fields).method_ptr =
             *(intptr_t *)
              (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__ + 8);
        (pSVar7->fields).method = lVar4;
        (pSVar7->fields).m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
        cVar6 = *(char *)(lVar4 + 0x52);
        (pSVar7->fields).method_code = (intptr_t)pSVar7;
        cVar5 = FUN_18044ee40(lVar4);
        if (cVar5 == '\0') {
          if (cVar6 != '\x03') goto LAB_1807d29c2;
          if ((pSVar7->fields).method_is_virtual == false) {
            pcVar10 = FUN_18000ba30;
          }
          else {
            cVar6 = func_0x00018044fd10(lVar4);
            if (cVar6 == '\0') {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000bbe0;
              if (cVar6 != '\0') {
                pcVar10 = FUN_18000ba90;
              }
            }
            else {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000b8a0;
              if (cVar6 == '\0') {
                pcVar10 = FUN_18000b9a0;
              }
            }
          }
        }
        else if (cVar6 == '\x04') {
          pcVar10 = FUN_18000bb80;
        }
        else {
LAB_1807d29c2:
          pcVar10 = (code *)(pSVar7->fields).method_ptr;
          (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
        }
        (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
        bVar15 = DAT_184bdf19a == '\0';
        (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
        if (bVar15) {
          il2cpp_init_metadata(&Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo)
          ;
          DAT_184bdf19a = '\x01';
        }
        pHVar12 = (pHVar3->fields).OnStateExitEvent;
        do {
          pSVar8 = System_Delegate__Remove((System_Delegate_o *)pHVar12,pSVar7);
          if (pSVar8 != (System_Delegate_o *)0x0) {
            pSVar11 = (System_Delegate_o *)0x0;
            if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar8->klass
                == Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
              pSVar11 = pSVar8;
            }
            if (pSVar11 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar8,
                            Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                           );
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
          }
          pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                   FUN_180448e20(&(pHVar3->fields).OnStateExitEvent);
          bVar15 = pHVar9 != pHVar12;
          pHVar12 = pHVar9;
        } while (bVar15);
        uVar13 = (uint)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
      } while ((int)uVar13 < iVar1);
    }
    this->_animationStateEvents =
         (Helpers_Animation_AnimationStateChangedEvent_array *)0x0;
    func_0x00018044ee10(&this->_animationStateEvents,0);
  }
  return;
}


// RVA 0x7d1cf0


void Helpers_Animation_AnimationStateChangedEventReceiver__Initialize
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Animator_o *__this_00;
  Helpers_Animation_AnimationStateChangedEvent_o *pHVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  Helpers_Animation_AnimationStateChangedEvent_array *pHVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar9;
  code *pcVar10;
  System_Delegate_o *pSVar11;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  
  __this_00 = this->_animator;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pHVar6 = (Helpers_Animation_AnimationStateChangedEvent_array *)
             UnityEngine_Animator__GetBehaviours<object>
                       (__this_00,
                        _Method_UnityEngine_Animator_GetBehaviours<AnimationStateChangedEvent>__);
    this->_animationStateEvents = pHVar6;
    func_0x00018044ee10(&this->_animationStateEvents,pHVar6);
    pHVar6 = this->_animationStateEvents;
    if (pHVar6 != (Helpers_Animation_AnimationStateChangedEvent_array *)0x0) {
      iVar1 = (int)pHVar6->max_length;
      uVar14 = 0;
      if (0 < iVar1) {
        do {
          pHVar6 = this->_animationStateEvents;
          if (pHVar6 == (Helpers_Animation_AnimationStateChangedEvent_array *)0x0)
          goto LAB_1807d21ac;
          if ((uint)pHVar6->max_length <= (uint)uVar14) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pHVar2 = pHVar6->m_Items[uVar14];
          pSVar7 = (System_Delegate_o *)
                   func_0x00018044fd60(
                                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                      );
          lVar3 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__;
          (pSVar7->fields).method_ptr =
               *(intptr_t *)
                (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__ + 8
                );
          (pSVar7->fields).method = lVar3;
          (pSVar7->fields).m_target = (Il2CppObject *)__this;
          func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
          cVar5 = *(char *)(lVar3 + 0x52);
          (pSVar7->fields).method_code = (intptr_t)pSVar7;
          cVar4 = FUN_18044ee40(lVar3);
          if (cVar4 == '\0') {
            if (cVar5 != '\x03') goto LAB_1807d1e8b;
            if ((pSVar7->fields).method_is_virtual == false) {
              pcVar10 = FUN_18000ba30;
            }
            else {
              cVar5 = func_0x00018044fd10(lVar3);
              if (cVar5 == '\0') {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000bbe0;
                if (cVar5 != '\0') {
                  pcVar10 = FUN_18000ba90;
                }
              }
              else {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000b8a0;
                if (cVar5 == '\0') {
                  pcVar10 = FUN_18000b9a0;
                }
              }
            }
          }
          else if (cVar5 == '\x04') {
            pcVar10 = FUN_18000bb80;
          }
          else {
LAB_1807d1e8b:
            pcVar10 = (code *)(pSVar7->fields).method_ptr;
            (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
          }
          (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
          (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
          if (pHVar2 == (Helpers_Animation_AnimationStateChangedEvent_o *)0x0) goto LAB_1807d21ac;
          if (DAT_184bdf195 == '\0') {
            il2cpp_init_metadata(&
                          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                         );
            DAT_184bdf195 = '\x01';
          }
          pHVar12 = (pHVar2->fields).OnStateEnterEvent;
          do {
            pSVar8 = System_Delegate__Combine((System_Delegate_o *)pHVar12,pSVar7)
            ;
            if (pSVar8 != (System_Delegate_o *)0x0) {
              pSVar11 = (System_Delegate_o *)0x0;
              if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)
                  pSVar8->klass ==
                  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
                pSVar11 = pSVar8;
              }
              if (pSVar11 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar8,
                              Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                             );
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
            }
            pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                     FUN_180448e20(&(pHVar2->fields).OnStateEnterEvent);
            bVar15 = pHVar9 != pHVar12;
            pHVar12 = pHVar9;
          } while (bVar15);
          pSVar7 = (System_Delegate_o *)
                   func_0x00018044fd60(
                                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                      );
          lVar3 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__;
          (pSVar7->fields).method_ptr =
               *(intptr_t *)
                (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__ +
                8);
          (pSVar7->fields).method = lVar3;
          (pSVar7->fields).m_target = (Il2CppObject *)__this;
          func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
          cVar5 = *(char *)(lVar3 + 0x52);
          (pSVar7->fields).method_code = (intptr_t)pSVar7;
          cVar4 = FUN_18044ee40(lVar3);
          if (cVar4 == '\0') {
            if (cVar5 != '\x03') goto LAB_1807d1fc2;
            if ((pSVar7->fields).method_is_virtual == false) {
              pcVar10 = FUN_18000ba30;
            }
            else {
              cVar5 = func_0x00018044fd10(lVar3);
              if (cVar5 == '\0') {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000bbe0;
                if (cVar5 != '\0') {
                  pcVar10 = FUN_18000ba90;
                }
              }
              else {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000b8a0;
                if (cVar5 == '\0') {
                  pcVar10 = FUN_18000b9a0;
                }
              }
            }
          }
          else if (cVar5 == '\x04') {
            pcVar10 = FUN_18000bb80;
          }
          else {
LAB_1807d1fc2:
            pcVar10 = (code *)(pSVar7->fields).method_ptr;
            (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
          }
          (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
          bVar15 = DAT_184bdf197 == '\0';
          (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
          if (bVar15) {
            il2cpp_init_metadata(&
                          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                         );
            DAT_184bdf197 = '\x01';
          }
          pHVar12 = (pHVar2->fields).OnStateUpdateEvent;
          do {
            pSVar8 = System_Delegate__Combine((System_Delegate_o *)pHVar12,pSVar7)
            ;
            if (pSVar8 != (System_Delegate_o *)0x0) {
              pSVar11 = (System_Delegate_o *)0x0;
              if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)
                  pSVar8->klass ==
                  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
                pSVar11 = pSVar8;
              }
              if (pSVar11 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar8,
                              Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                             );
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
            }
            pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                     FUN_180448e20(&(pHVar2->fields).OnStateUpdateEvent);
            bVar15 = pHVar9 != pHVar12;
            pHVar12 = pHVar9;
          } while (bVar15);
          pSVar7 = (System_Delegate_o *)
                   func_0x00018044fd60(
                                      Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                      );
          lVar3 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__;
          (pSVar7->fields).method_ptr =
               *(intptr_t *)
                (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__ + 8)
          ;
          (pSVar7->fields).method = lVar3;
          (pSVar7->fields).m_target = (Il2CppObject *)__this;
          func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
          cVar5 = *(char *)(lVar3 + 0x52);
          (pSVar7->fields).method_code = (intptr_t)pSVar7;
          cVar4 = FUN_18044ee40(lVar3);
          if (cVar4 == '\0') {
            if (cVar5 != '\x03') goto LAB_1807d20f2;
            if ((pSVar7->fields).method_is_virtual == false) {
              pcVar10 = FUN_18000ba30;
            }
            else {
              cVar5 = func_0x00018044fd10(lVar3);
              if (cVar5 == '\0') {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000bbe0;
                if (cVar5 != '\0') {
                  pcVar10 = FUN_18000ba90;
                }
              }
              else {
                cVar5 = FUN_18044fd20(lVar3);
                pcVar10 = FUN_18000b8a0;
                if (cVar5 == '\0') {
                  pcVar10 = FUN_18000b9a0;
                }
              }
            }
          }
          else if (cVar5 == '\x04') {
            pcVar10 = FUN_18000bb80;
          }
          else {
LAB_1807d20f2:
            pcVar10 = (code *)(pSVar7->fields).method_ptr;
            (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
          }
          (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
          bVar15 = DAT_184bdf199 == '\0';
          (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
          if (bVar15) {
            il2cpp_init_metadata(&
                          Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                         );
            DAT_184bdf199 = '\x01';
          }
          pHVar12 = (pHVar2->fields).OnStateExitEvent;
          do {
            pSVar8 = System_Delegate__Combine((System_Delegate_o *)pHVar12,pSVar7)
            ;
            if (pSVar8 != (System_Delegate_o *)0x0) {
              pSVar11 = (System_Delegate_o *)0x0;
              if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)
                  pSVar8->klass ==
                  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
                pSVar11 = pSVar8;
              }
              if (pSVar11 == (System_Delegate_o *)0x0) {
                FUN_18044ee50(pSVar8,
                              Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                             );
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
            }
            pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                     FUN_180448e20(&(pHVar2->fields).OnStateExitEvent);
            bVar15 = pHVar9 != pHVar12;
            pHVar12 = pHVar9;
          } while (bVar15);
          uVar13 = (uint)uVar14 + 1;
          uVar14 = (ulonglong)uVar13;
        } while ((int)uVar13 < iVar1);
      }
      return;
    }
  }
LAB_1807d21ac:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d2600


void Helpers_Animation_AnimationStateChangedEventReceiver__Uninitialize
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Animation_AnimationStateChangedEvent_array *pHVar2;
  Helpers_Animation_AnimationStateChangedEvent_o *pHVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar9;
  code *pcVar10;
  System_Delegate_o *pSVar11;
  Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *pHVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  
  if (this->_animationStateEvents !=
      (Helpers_Animation_AnimationStateChangedEvent_array *)0x0) {
    uVar14 = 0;
    iVar1 = (int)(this->_animationStateEvents)->max_length;
    if (0 < iVar1) {
      do {
        pHVar2 = this->_animationStateEvents;
        if (pHVar2 == (Helpers_Animation_AnimationStateChangedEvent_array *)0x0) goto LAB_1807d2a8f;
        if ((uint)pHVar2->max_length <= (uint)uVar14) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pHVar3 = pHVar2->m_Items[uVar14];
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                    );
        lVar4 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__;
        (pSVar7->fields).method_ptr =
             *(intptr_t *)
              (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateEnter__ + 8);
        (pSVar7->fields).method = lVar4;
        (pSVar7->fields).m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
        cVar6 = *(char *)(lVar4 + 0x52);
        (pSVar7->fields).method_code = (intptr_t)pSVar7;
        cVar5 = FUN_18044ee40(lVar4);
        if (cVar5 == '\0') {
          if (cVar6 != '\x03') goto LAB_1807d275d;
          if ((pSVar7->fields).method_is_virtual == false) {
            pcVar10 = FUN_18000ba30;
          }
          else {
            cVar6 = func_0x00018044fd10(lVar4);
            if (cVar6 == '\0') {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000bbe0;
              if (cVar6 != '\0') {
                pcVar10 = FUN_18000ba90;
              }
            }
            else {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000b8a0;
              if (cVar6 == '\0') {
                pcVar10 = FUN_18000b9a0;
              }
            }
          }
        }
        else if (cVar6 == '\x04') {
          pcVar10 = FUN_18000bb80;
        }
        else {
LAB_1807d275d:
          pcVar10 = (code *)(pSVar7->fields).method_ptr;
          (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
        }
        (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
        (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
        if (pHVar3 == (Helpers_Animation_AnimationStateChangedEvent_o *)0x0) {
LAB_1807d2a8f:
          /*NullRef*/ THROW();
          return;
        }
        if (DAT_184bdf196 == '\0') {
          il2cpp_init_metadata(&Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo)
          ;
          DAT_184bdf196 = '\x01';
        }
        pHVar12 = (pHVar3->fields).OnStateEnterEvent;
        do {
          pSVar8 = System_Delegate__Remove((System_Delegate_o *)pHVar12,pSVar7);
          if (pSVar8 != (System_Delegate_o *)0x0) {
            pSVar11 = (System_Delegate_o *)0x0;
            if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar8->klass
                == Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
              pSVar11 = pSVar8;
            }
            if (pSVar11 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar8,
                            Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                           );
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
          }
          pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                   FUN_180448e20(&(pHVar3->fields).OnStateEnterEvent);
          bVar15 = pHVar9 != pHVar12;
          pHVar12 = pHVar9;
        } while (bVar15);
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                    );
        lVar4 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__;
        (pSVar7->fields).method_ptr =
             *(intptr_t *)
              (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateUpdate__ + 8)
        ;
        (pSVar7->fields).method = lVar4;
        (pSVar7->fields).m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
        cVar6 = *(char *)(lVar4 + 0x52);
        (pSVar7->fields).method_code = (intptr_t)pSVar7;
        cVar5 = FUN_18044ee40(lVar4);
        if (cVar5 == '\0') {
          if (cVar6 != '\x03') goto LAB_1807d2892;
          if ((pSVar7->fields).method_is_virtual == false) {
            pcVar10 = FUN_18000ba30;
          }
          else {
            cVar6 = func_0x00018044fd10(lVar4);
            if (cVar6 == '\0') {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000bbe0;
              if (cVar6 != '\0') {
                pcVar10 = FUN_18000ba90;
              }
            }
            else {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000b8a0;
              if (cVar6 == '\0') {
                pcVar10 = FUN_18000b9a0;
              }
            }
          }
        }
        else if (cVar6 == '\x04') {
          pcVar10 = FUN_18000bb80;
        }
        else {
LAB_1807d2892:
          pcVar10 = (code *)(pSVar7->fields).method_ptr;
          (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
        }
        (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
        bVar15 = DAT_184bdf198 == '\0';
        (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
        if (bVar15) {
          il2cpp_init_metadata(&Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo)
          ;
          DAT_184bdf198 = '\x01';
        }
        pHVar12 = (pHVar3->fields).OnStateUpdateEvent;
        do {
          pSVar8 = System_Delegate__Remove((System_Delegate_o *)pHVar12,pSVar7);
          if (pSVar8 != (System_Delegate_o *)0x0) {
            pSVar11 = (System_Delegate_o *)0x0;
            if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar8->klass
                == Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
              pSVar11 = pSVar8;
            }
            if (pSVar11 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar8,
                            Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                           );
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
          }
          pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                   FUN_180448e20(&(pHVar3->fields).OnStateUpdateEvent);
          bVar15 = pHVar9 != pHVar12;
          pHVar12 = pHVar9;
        } while (bVar15);
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                                    );
        lVar4 = _Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__;
        (pSVar7->fields).method_ptr =
             *(intptr_t *)
              (_Method_Helpers_Animation_AnimationStateChangedEventReceiver_OnAnimStateExit__ + 8);
        (pSVar7->fields).method = lVar4;
        (pSVar7->fields).m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pSVar7->fields).m_target,__this);
        cVar6 = *(char *)(lVar4 + 0x52);
        (pSVar7->fields).method_code = (intptr_t)pSVar7;
        cVar5 = FUN_18044ee40(lVar4);
        if (cVar5 == '\0') {
          if (cVar6 != '\x03') goto LAB_1807d29c2;
          if ((pSVar7->fields).method_is_virtual == false) {
            pcVar10 = FUN_18000ba30;
          }
          else {
            cVar6 = func_0x00018044fd10(lVar4);
            if (cVar6 == '\0') {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000bbe0;
              if (cVar6 != '\0') {
                pcVar10 = FUN_18000ba90;
              }
            }
            else {
              cVar6 = FUN_18044fd20(lVar4);
              pcVar10 = FUN_18000b8a0;
              if (cVar6 == '\0') {
                pcVar10 = FUN_18000b9a0;
              }
            }
          }
        }
        else if (cVar6 == '\x04') {
          pcVar10 = FUN_18000bb80;
        }
        else {
LAB_1807d29c2:
          pcVar10 = (code *)(pSVar7->fields).method_ptr;
          (pSVar7->fields).method_code = (intptr_t)(pSVar7->fields).m_target;
        }
        (pSVar7->fields).invoke_impl = (intptr_t)pcVar10;
        bVar15 = DAT_184bdf19a == '\0';
        (pSVar7->fields).extra_arg = (intptr_t)FUN_18000b800;
        if (bVar15) {
          il2cpp_init_metadata(&Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo)
          ;
          DAT_184bdf19a = '\x01';
        }
        pHVar12 = (pHVar3->fields).OnStateExitEvent;
        do {
          pSVar8 = System_Delegate__Remove((System_Delegate_o *)pHVar12,pSVar7);
          if (pSVar8 != (System_Delegate_o *)0x0) {
            pSVar11 = (System_Delegate_o *)0x0;
            if ((Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_c *)pSVar8->klass
                == Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo) {
              pSVar11 = pSVar8;
            }
            if (pSVar11 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar8,
                            Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_TypeInfo
                           );
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
          }
          pHVar9 = (Helpers_Animation_AnimationStateChangedEvent_StateChangedDelegate_o *)
                   FUN_180448e20(&(pHVar3->fields).OnStateExitEvent);
          bVar15 = pHVar9 != pHVar12;
          pHVar12 = pHVar9;
        } while (bVar15);
        uVar13 = (uint)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
      } while ((int)uVar13 < iVar1);
    }
    this->_animationStateEvents =
         (Helpers_Animation_AnimationStateChangedEvent_array *)0x0;
    func_0x00018044ee10(&this->_animationStateEvents,0);
  }
  return;
}


// RVA 0x7d21e0


void Helpers_Animation_AnimationStateChangedEventReceiver__OnAnimStateEnter
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,
               UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
               int32_t layerIndex,System_String_o *dataKeyword,MethodInfo *method)

{
  Helpers_Events_Event_AnimatorStateEventInfo__o *__this_00;
  code *pcVar1;
  UnityEngine_Animator_o *pUStack_a8;
  undefined1 auStack_a0 [36];
  int32_t iStack_7c;
  System_String_o *apSStack_78 [2];
  Helpers_Animation_AnimatorStateEventInfo_o HStack_68;
  
  if (this->OnStateEnterEvent != (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0) {
    __this_00 = this->OnStateEnterEvent;
    auStack_a0._0_8_ = 0;
    auStack_a0._8_8_ = 0;
    auStack_a0._16_8_ = 0;
    auStack_a0._24_8_ = 0;
    stack0xffffffffffffff80 = 0;
    apSStack_78[0] = (System_String_o *)0x0;
    pUStack_a8 = animator;
    func_0x00018044ee10(&pUStack_a8,animator);
    auStack_a0._0_4_ = (stateInfo->fields).m_Name;
    auStack_a0._4_4_ = (stateInfo->fields).m_Path;
    auStack_a0._8_4_ = (stateInfo->fields).m_FullPath;
    auStack_a0._12_4_ = (stateInfo->fields).m_NormalizedTime;
    auStack_a0._16_4_ = (stateInfo->fields).m_Length;
    auStack_a0._20_4_ = (stateInfo->fields).m_Speed;
    auStack_a0._24_4_ = (stateInfo->fields).m_SpeedMultiplier;
    auStack_a0._28_4_ = (stateInfo->fields).m_Tag;
    iStack_7c = layerIndex;
    auStack_a0._32_4_ = (stateInfo->fields).m_Loop;
    apSStack_78[0] = dataKeyword;
    func_0x00018044ee10(apSStack_78);
    if (__this_00 == (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    HStack_68.fields.Animator = pUStack_a8;
    HStack_68.fields.StateInfo.fields.m_Name = auStack_a0._0_4_;
    HStack_68.fields.StateInfo.fields.m_Path = auStack_a0._4_4_;
    HStack_68.fields.StateInfo.fields.m_FullPath = auStack_a0._8_4_;
    HStack_68.fields.StateInfo.fields.m_NormalizedTime = (float)auStack_a0._12_4_;
    HStack_68.fields.StateInfo.fields.m_Length = (float)auStack_a0._16_4_;
    HStack_68.fields.StateInfo.fields.m_Speed = (float)auStack_a0._20_4_;
    HStack_68.fields.StateInfo.fields.m_SpeedMultiplier = (float)auStack_a0._24_4_;
    HStack_68.fields.StateInfo.fields.m_Tag = auStack_a0._28_4_;
    HStack_68.fields.StateInfo.fields.m_Loop = auStack_a0._32_4_;
    HStack_68.fields.LayerIndex = iStack_7c;
    HStack_68.fields.DataKeyword = apSStack_78[0];
    Helpers_Events_Event<AnimatorStateEventInfo>__Invoke
              (__this_00,&HStack_68,_Method_Helpers_Events_Event<AnimatorStateEventInfo>_Invoke__);
  }
  return;
}


// RVA 0x7d23e0


void Helpers_Animation_AnimationStateChangedEventReceiver__OnAnimStateUpdate
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,
               UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
               int32_t layerIndex,System_String_o *dataKeyword,MethodInfo *method)

{
  int32_t iVar1;
  Helpers_Events_Event_AnimatorStateEventInfo__o *pHVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  UnityEngine_Animator_o *pUStack_c8;
  undefined1 auStack_c0 [36];
  int32_t iStack_9c;
  System_String_o *apSStack_98 [2];
  Helpers_Animation_AnimatorStateEventInfo_o HStack_88;
  
  if (this->OnStateUpdateEvent != (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0)
  {
    pHVar2 = this->OnStateUpdateEvent;
    uVar4._0_4_ = (stateInfo->fields).m_Name;
    uVar4._4_4_ = (stateInfo->fields).m_Path;
    uVar5._0_4_ = (stateInfo->fields).m_FullPath;
    uVar5._4_4_ = (stateInfo->fields).m_NormalizedTime;
    iVar1 = (stateInfo->fields).m_Loop;
    uVar6._0_4_ = (stateInfo->fields).m_Length;
    uVar6._4_4_ = (stateInfo->fields).m_Speed;
    uVar7._0_4_ = (stateInfo->fields).m_SpeedMultiplier;
    uVar7._4_4_ = (stateInfo->fields).m_Tag;
    auStack_c0._0_8_ = 0;
    auStack_c0._8_8_ = 0;
    auStack_c0._16_8_ = 0;
    auStack_c0._24_8_ = 0;
    stack0xffffffffffffff60 = 0;
    apSStack_98[0] = (System_String_o *)0x0;
    pUStack_c8 = animator;
    func_0x00018044ee10(&pUStack_c8,animator);
    iStack_9c = layerIndex;
    auStack_c0._32_4_ = iVar1;
    apSStack_98[0] = dataKeyword;
    auStack_c0._0_8_ = uVar4;
    auStack_c0._8_8_ = uVar5;
    auStack_c0._16_8_ = uVar6;
    auStack_c0._24_8_ = uVar7;
    func_0x00018044ee10(apSStack_98,dataKeyword);
    if (pHVar2 == (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    HStack_88.fields.Animator = pUStack_c8;
    HStack_88.fields.StateInfo.fields.m_Name = auStack_c0._0_4_;
    HStack_88.fields.StateInfo.fields.m_Path = auStack_c0._4_4_;
    HStack_88.fields.StateInfo.fields.m_FullPath = auStack_c0._8_4_;
    HStack_88.fields.StateInfo.fields.m_NormalizedTime = (float)auStack_c0._12_4_;
    HStack_88.fields.StateInfo.fields.m_Length = (float)auStack_c0._16_4_;
    HStack_88.fields.StateInfo.fields.m_Speed = (float)auStack_c0._20_4_;
    HStack_88.fields.StateInfo.fields.m_SpeedMultiplier = (float)auStack_c0._24_4_;
    HStack_88.fields.StateInfo.fields.m_Tag = auStack_c0._28_4_;
    HStack_88.fields.StateInfo.fields.m_Loop = auStack_c0._32_4_;
    HStack_88.fields.LayerIndex = iStack_9c;
    HStack_88.fields.DataKeyword = apSStack_98[0];
    Helpers_Events_Event<AnimatorStateEventInfo>__Invoke
              (pHVar2,&HStack_88,_Method_Helpers_Events_Event<AnimatorStateEventInfo>_Invoke__);
  }
  fVar12 = UnityEngine_Keyframe__get_outTangent
                     ((UnityEngine_TextCore_LowLevel_GlyphValueRecord_o *)stateInfo);
  if ((1.0 <= fVar12) &&
     (this->OnStateReachedEndEvent !=
      (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0)) {
    pHVar2 = this->OnStateReachedEndEvent;
    uVar8._0_4_ = (stateInfo->fields).m_Name;
    uVar8._4_4_ = (stateInfo->fields).m_Path;
    uVar9._0_4_ = (stateInfo->fields).m_FullPath;
    uVar9._4_4_ = (stateInfo->fields).m_NormalizedTime;
    iVar1 = (stateInfo->fields).m_Loop;
    uVar10._0_4_ = (stateInfo->fields).m_Length;
    uVar10._4_4_ = (stateInfo->fields).m_Speed;
    uVar11._0_4_ = (stateInfo->fields).m_SpeedMultiplier;
    uVar11._4_4_ = (stateInfo->fields).m_Tag;
    auStack_c0._0_8_ = 0;
    auStack_c0._8_8_ = 0;
    auStack_c0._16_8_ = 0;
    auStack_c0._24_8_ = 0;
    stack0xffffffffffffff60 = 0;
    apSStack_98[0] = (System_String_o *)0x0;
    pUStack_c8 = animator;
    func_0x00018044ee10(&pUStack_c8,animator);
    iStack_9c = layerIndex;
    auStack_c0._32_4_ = iVar1;
    apSStack_98[0] = dataKeyword;
    auStack_c0._0_8_ = uVar8;
    auStack_c0._8_8_ = uVar9;
    auStack_c0._16_8_ = uVar10;
    auStack_c0._24_8_ = uVar11;
    func_0x00018044ee10(apSStack_98,dataKeyword);
    if (pHVar2 == (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    HStack_88.fields.Animator = pUStack_c8;
    HStack_88.fields.StateInfo.fields.m_Name = auStack_c0._0_4_;
    HStack_88.fields.StateInfo.fields.m_Path = auStack_c0._4_4_;
    HStack_88.fields.StateInfo.fields.m_FullPath = auStack_c0._8_4_;
    HStack_88.fields.StateInfo.fields.m_NormalizedTime = (float)auStack_c0._12_4_;
    HStack_88.fields.StateInfo.fields.m_Length = (float)auStack_c0._16_4_;
    HStack_88.fields.StateInfo.fields.m_Speed = (float)auStack_c0._20_4_;
    HStack_88.fields.StateInfo.fields.m_SpeedMultiplier = (float)auStack_c0._24_4_;
    HStack_88.fields.StateInfo.fields.m_Tag = auStack_c0._28_4_;
    HStack_88.fields.StateInfo.fields.m_Loop = auStack_c0._32_4_;
    HStack_88.fields.LayerIndex = iStack_9c;
    HStack_88.fields.DataKeyword = apSStack_98[0];
    Helpers_Events_Event<AnimatorStateEventInfo>__Invoke
              (pHVar2,&HStack_88,_Method_Helpers_Events_Event<AnimatorStateEventInfo>_Invoke__);
  }
  return;
}


// RVA 0x7d22e0


void Helpers_Animation_AnimationStateChangedEventReceiver__OnAnimStateExit
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,
               UnityEngine_Animator_o *animator,UnityEngine_AnimatorStateInfo_o *stateInfo,
               int32_t layerIndex,System_String_o *dataKeyword,MethodInfo *method)

{
  Helpers_Events_Event_AnimatorStateEventInfo__o *__this_00;
  code *pcVar1;
  UnityEngine_Animator_o *pUStack_a8;
  undefined1 auStack_a0 [36];
  int32_t iStack_7c;
  System_String_o *apSStack_78 [2];
  Helpers_Animation_AnimatorStateEventInfo_o HStack_68;
  
  if (this->OnStateExitEvent != (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0) {
    __this_00 = this->OnStateExitEvent;
    auStack_a0._0_8_ = 0;
    auStack_a0._8_8_ = 0;
    auStack_a0._16_8_ = 0;
    auStack_a0._24_8_ = 0;
    stack0xffffffffffffff80 = 0;
    apSStack_78[0] = (System_String_o *)0x0;
    pUStack_a8 = animator;
    func_0x00018044ee10(&pUStack_a8,animator);
    auStack_a0._0_4_ = (stateInfo->fields).m_Name;
    auStack_a0._4_4_ = (stateInfo->fields).m_Path;
    auStack_a0._8_4_ = (stateInfo->fields).m_FullPath;
    auStack_a0._12_4_ = (stateInfo->fields).m_NormalizedTime;
    auStack_a0._16_4_ = (stateInfo->fields).m_Length;
    auStack_a0._20_4_ = (stateInfo->fields).m_Speed;
    auStack_a0._24_4_ = (stateInfo->fields).m_SpeedMultiplier;
    auStack_a0._28_4_ = (stateInfo->fields).m_Tag;
    iStack_7c = layerIndex;
    auStack_a0._32_4_ = (stateInfo->fields).m_Loop;
    apSStack_78[0] = dataKeyword;
    func_0x00018044ee10(apSStack_78);
    if (__this_00 == (Helpers_Events_Event_AnimatorStateEventInfo__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    HStack_68.fields.Animator = pUStack_a8;
    HStack_68.fields.StateInfo.fields.m_Name = auStack_a0._0_4_;
    HStack_68.fields.StateInfo.fields.m_Path = auStack_a0._4_4_;
    HStack_68.fields.StateInfo.fields.m_FullPath = auStack_a0._8_4_;
    HStack_68.fields.StateInfo.fields.m_NormalizedTime = (float)auStack_a0._12_4_;
    HStack_68.fields.StateInfo.fields.m_Length = (float)auStack_a0._16_4_;
    HStack_68.fields.StateInfo.fields.m_Speed = (float)auStack_a0._20_4_;
    HStack_68.fields.StateInfo.fields.m_SpeedMultiplier = (float)auStack_a0._24_4_;
    HStack_68.fields.StateInfo.fields.m_Tag = auStack_a0._28_4_;
    HStack_68.fields.StateInfo.fields.m_Loop = auStack_a0._32_4_;
    HStack_68.fields.LayerIndex = iStack_7c;
    HStack_68.fields.DataKeyword = apSStack_78[0];
    Helpers_Events_Event<AnimatorStateEventInfo>__Invoke
              (__this_00,&HStack_68,_Method_Helpers_Events_Event<AnimatorStateEventInfo>_Invoke__);
  }
  return;
}


// RVA 0x7d2ac0


void Helpers_Animation_AnimationStateChangedEventReceiver___ctor
               (Helpers_Animation_AnimationStateChangedEventReceiver_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_AnimatorStateEventInfo__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_AnimatorStateEventInfo__o *)
           func_0x00018044fd60(Helpers_Events_Event<AnimatorStateEventInfo>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            ((Helpers_Events_Event_T0__T1__T2__T3__o *)pHVar1,
             _Method_Helpers_Events_Event<AnimatorStateEventInfo>__ctor__);
  this->OnStateEnterEvent = pHVar1;
  func_0x00018044ee10(&this->OnStateEnterEvent,pHVar1);
  pHVar1 = (Helpers_Events_Event_AnimatorStateEventInfo__o *)
           func_0x00018044fd60(Helpers_Events_Event<AnimatorStateEventInfo>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            ((Helpers_Events_Event_T0__T1__T2__T3__o *)pHVar1,
             _Method_Helpers_Events_Event<AnimatorStateEventInfo>__ctor__);
  this->OnStateUpdateEvent = pHVar1;
  func_0x00018044ee10(&this->OnStateUpdateEvent,pHVar1);
  pHVar1 = (Helpers_Events_Event_AnimatorStateEventInfo__o *)
           func_0x00018044fd60(Helpers_Events_Event<AnimatorStateEventInfo>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            ((Helpers_Events_Event_T0__T1__T2__T3__o *)pHVar1,
             _Method_Helpers_Events_Event<AnimatorStateEventInfo>__ctor__);
  this->OnStateReachedEndEvent = pHVar1;
  func_0x00018044ee10(&this->OnStateReachedEndEvent,pHVar1);
  pHVar1 = (Helpers_Events_Event_AnimatorStateEventInfo__o *)
           func_0x00018044fd60(Helpers_Events_Event<AnimatorStateEventInfo>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            ((Helpers_Events_Event_T0__T1__T2__T3__o *)pHVar1,
             _Method_Helpers_Events_Event<AnimatorStateEventInfo>__ctor__);
  this->OnStateExitEvent = pHVar1;
  func_0x00018044ee10(&this->OnStateExitEvent,pHVar1);
  return;
}


