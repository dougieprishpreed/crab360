// RVA 0x85a3e0


void World_UI_HUD_TemporaryModifierVisual__Awake
               (World_UI_HUD_TemporaryModifierVisual_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *obj;
  
  pTVar1 = this->_stackCountText;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pTVar1 = this->_stackCountText;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018085a490;
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,**(undefined8 **)(_DAT_184bf8b80 + 0xb8),
               (pTVar1->klass->vtable)._66_set_text.method);
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar2 = (obj->fields).super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar2,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018085a490:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85a510


void World_UI_HUD_TemporaryModifierVisual__RefreshVisualState
               (World_UI_HUD_TemporaryModifierVisual_o *__this,int32_t stackCount,MethodInfo *method
               )

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *pSVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  pTVar1 = this->_stackCountText;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pTVar1 = this->_stackCountText;
    if (stackCount < 2) {
      pSVar5 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    }
    else {
      pSVar5 = StringExtensions__ToStringFast(stackCount);
    }
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018085a5f9;
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar5,(pTVar1->klass->vtable)._66_set_text.method);
  }
  obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                    0 < stackCount,0,in_R9,unaff_RSI);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      lVar2 = (obj->fields).super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar2,0 < stackCount);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018085a5f9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85a4a0


void World_UI_HUD_TemporaryModifierVisual__RefreshVisualState
               (World_UI_HUD_TemporaryModifierVisual_o *__this,float amount,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar6 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4);
    if (!bVar3) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018085a505;
      UnityEngine_GameObject__SetActive(pUVar4,true);
    }
    pUVar1 = this->_imageFill;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (cRam0000000184bf66f8 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_UI_SetPropertyUtility_SetStruct<float>__,amount,0,in_R9,
                      uVar5,uVar6,unaff_RBX);
        cRam0000000184bf66f8 = '\x01';
      }
      if (amount < 0.0) {
        amount = 0.0;
      }
      else if (1.0 < amount) {
        amount = 1.0;
      }
      bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<float>
                        (&(pUVar1->fields).m_FillAmount,amount,
                         _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<float>__);
      if (bVar3) {
        (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                  (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
      }
      return;
    }
  }
code_r0x00018085a505:
  /*NullRef*/ THROW();
  return;
}


