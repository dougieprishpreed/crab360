// RVA 0x828e80


void World_UI_ATooltip__DoShow(World_UI_ATooltip_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_canvas;
  if (__this_00 != (UnityEngine_Canvas_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x828ed0


void World_UI_ATooltip__Hide(World_UI_ATooltip_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_canvas;
  if (__this_00 != (UnityEngine_Canvas_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false)
    ;
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x828f20


System_String_o *
World_UI_ATooltip__OnReturnedBackToSpawningPool
          (UnityEngine_ResourceManagement_ResourceProviders_ResourceProviderBase_o *__this,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
                                          pSVar1 = (System_String_o *)
           (*(__this->klass->vtable)._12_get_ProviderId.methodPtr)
                     (__this,(__this->klass->vtable)._12_get_ProviderId.method);
  return pSVar1;
}


