// RVA 0x7b74d0


void EditorDebugHelpers_UI_General_AutoAssignMainCameraToCanvas__Start
               (EditorDebugHelpers_UI_General_AutoAssignMainCameraToCanvas_o *__this,
               MethodInfo *method)

{
  UnityEngine_Canvas_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Camera_o *x;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  pUVar1 = this->_canvas;
  if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
    iVar5 = UnityEngine_Canvas__get_renderMode(pUVar1);
    if (iVar5 != 2) {
      return;
    }
    pUVar1 = this->_canvas;
    if (pUVar1 != (UnityEngine_Canvas_o *)0x0) {
      x = UnityEngine_Canvas__get_worldCamera(pUVar1);
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar1 = this->_canvas;
      lVar6 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__);
      if ((lVar6 != 0) && (pUVar1 != (UnityEngine_Canvas_o *)0x0)) {
        lVar6 = *(longlong *)(lVar6 + 0x28);
        if (cRam0000000184bf7e41 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Canvas>__,
                        lVar6,0,in_R9,unaff_RDI);
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Camera>__);
          cRam0000000184bf7e41 = '\x01';
        }
        if (pUVar1 == (UnityEngine_Canvas_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Camera>__ + 0x38)
            == 0) {
          FUN_18044d6b0();
        }
        if (lVar6 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined8 *)(lVar6 + 0x10);
        }
        if (pcRam0000000184bf7f08 == (code *)0x0) {
          pcRam0000000184bf7f08 = (code *)FUN_18044fe30(&UNK_183af4730);
        }
                                                (*pcRam0000000184bf7f08)(lVar2,uVar7);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


