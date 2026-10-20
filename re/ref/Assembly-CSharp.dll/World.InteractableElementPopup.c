// RVA 0x818f20


void World_InteractableElementPopup__Awake
               (World_InteractableElementPopup_o *__this,MethodInfo *method)

{
  int32_t key;
  World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *__this_00;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *pIVar4;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  key = this->_defaultPopupAppearDirection;
  if (cRam0000000184bdf37e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                 );
    cRam0000000184bdf37e = '\x01';
  }
  __this_00 = this->_popupAppearDirectionToSpriteMappings;
  this->_CurrentDirection_k__BackingField = key;
  if (__this_00 != (World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *)0x0) {
    obj = this->_changeableBackgroundPopupRenderer;
    pIVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                        _Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                       );
    if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
      if (cRam0000000184bf12e5 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<SpriteRenderer>__
                      ,pIVar3,0,in_R9,unaff_RDI);
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__);
        cRam0000000184bf12e5 = '\x01';
      }
      if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__ + 0x38)
            == 0) {
          FUN_18044d6b0();
        }
        if (pIVar3 == (Il2CppObject *)0x0) {
          pIVar4 = (Il2CppClass *)0x0;
        }
        else {
          pIVar4 = pIVar3[1].klass;
        }
        if (pcRam0000000184bf1300 == (code *)0x0) {
          pcRam0000000184bf1300 = (code *)FUN_18044fe30(&UNK_183abe5a0);
        }
                                                (*pcRam0000000184bf1300)(lVar1,pIVar4);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x818f90


void World_InteractableElementPopup__SetShouldShow
               (World_InteractableElementPopup_o *__this,bool shouldShow,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar3;
  
  if (shouldShow) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180818fd2;
    uVar3 = 1;
  }
  else {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
    if (obj == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180818fd2:
      /*NullRef*/ THROW();
      return;
    }
    uVar3 = 0;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                  uVar3,0);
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
                                            (*_DAT_184bf3140)(lVar1,uVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x819070


void World_InteractableElementPopup__Show
               (World_InteractableElementPopup_o *__this,
               UnityEngine_Vector2_o positionOfPointedObject,MethodInfo *method)

{
  World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *__this_00;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_GameObject_o *__this_02;
  Il2CppObject *pIVar4;
  uint key;
  Il2CppClass *pIVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fStack_44;
  UnityEngine_Vector3_o UStack_40;
  undefined *puStack_30;
  
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position(&UStack_40,__this_01);
    fStack_44 = positionOfPointedObject.fields.y;
    fStack_44 = fStack_44 - (pUVar3->fields).y;
    fVar8 = positionOfPointedObject.fields.x - (pUVar3->fields).x;
    dVar7 = (double)(fStack_44 * fStack_44 + fVar8 * fVar8);
    if (dVar7 < 0.0) {
      dVar7 = (double)FUN_1804e2a60(dVar7);
    }
    else {
      dVar7 = SQRT(dVar7);
    }
    fVar6 = (float)dVar7;
    if (1e-05 < fVar6) {
      fVar8 = fVar8 / fVar6;
      fStack_44 = fStack_44 / fVar6;
    }
    else {
      fVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fStack_44 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    }
    if (ABS(fStack_44) <= ABS(fVar8)) {
      key = (uint)(0.0 <= fVar8);
    }
    else {
      key = (fStack_44 < 0.0) + 2;
    }
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,true);
      if (cRam0000000184bdf37e == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                     );
        cRam0000000184bdf37e = '\x01';
      }
      __this_00 = this->_popupAppearDirectionToSpriteMappings;
      this->_CurrentDirection_k__BackingField = key;
      if (__this_00 !=
          (World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *)0x0) {
        obj = this->_changeableBackgroundPopupRenderer;
        pIVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                            _Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                           );
        if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
          if (cRam0000000184bf12e5 == '\0') {
            puStack_30 = &UNK_18342f805;
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<SpriteRenderer>__
                          ,pIVar4,0);
            puStack_30 = &UNK_18342f811;
            il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__);
            cRam0000000184bf12e5 = '\x01';
          }
          if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
            lVar1 = (obj->fields).super.super.super.m_CachedPtr;
            if (lVar1 == 0) {
              puStack_30 = &UNK_18342f835;
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (*(longlong *)
                 (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__ + 0x38) == 0) {
              puStack_30 = &UNK_18342f848;
              FUN_18044d6b0();
            }
            if (pIVar4 == (Il2CppObject *)0x0) {
              pIVar5 = (Il2CppClass *)0x0;
            }
            else {
              pIVar5 = pIVar4[1].klass;
            }
            if (pcRam0000000184bf1300 == (code *)0x0) {
              puStack_30 = &UNK_18342f86d;
              pcRam0000000184bf1300 = (code *)FUN_18044fe30(&UNK_183abe5a0);
            }
                                                    (*pcRam0000000184bf1300)(lVar1,pIVar5);
            return;
          }
          puStack_30 = &UNK_18342f891;
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x818fe0


void World_InteractableElementPopup__Show
               (World_InteractableElementPopup_o *__this,int32_t appearDirection,MethodInfo *method)

{
  World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *__this_00;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *pIVar3;
  Il2CppClass *pIVar4;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,true);
    if (cRam0000000184bdf37e == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                   );
      cRam0000000184bdf37e = '\x01';
    }
    __this_00 = this->_popupAppearDirectionToSpriteMappings;
    this->_CurrentDirection_k__BackingField = appearDirection;
    if (__this_00 != (World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *)0x0)
    {
      obj = this->_changeableBackgroundPopupRenderer;
      pIVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                          appearDirection,
                          _Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                         );
      if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
        if (cRam0000000184bf12e5 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<SpriteRenderer>__
                        ,pIVar3,0,in_R9,unaff_RDI);
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__);
          cRam0000000184bf12e5 = '\x01';
        }
        if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
          lVar1 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (*(longlong *)
               (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__ + 0x38) == 0) {
            FUN_18044d6b0();
          }
          if (pIVar3 == (Il2CppObject *)0x0) {
            pIVar4 = (Il2CppClass *)0x0;
          }
          else {
            pIVar4 = pIVar3[1].klass;
          }
          if (pcRam0000000184bf1300 == (code *)0x0) {
            pcRam0000000184bf1300 = (code *)FUN_18044fe30(&UNK_183abe5a0);
          }
                                                  (*pcRam0000000184bf1300)(lVar1,pIVar4);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x819220


void World_InteractableElementPopup__UpdateCurrentPopupDirection
               (World_InteractableElementPopup_o *__this,int32_t appearDirection,MethodInfo *method)

{
  World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *__this_00;
  UnityEngine_SpriteRenderer_o *obj;
  longlong lVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  Il2CppClass *pIVar4;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  if (cRam0000000184bdf37e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                 );
    cRam0000000184bdf37e = '\x01';
  }
  __this_00 = this->_popupAppearDirectionToSpriteMappings;
  this->_CurrentDirection_k__BackingField = appearDirection;
  if (__this_00 != (World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *)0x0) {
    obj = this->_changeableBackgroundPopupRenderer;
    pIVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                        appearDirection,
                        _Method_System_Collections_Generic_Dictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>_get_Item__
                       );
    if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
      if (cRam0000000184bf12e5 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<SpriteRenderer>__
                      ,pIVar3,0,in_R9,unaff_RDI);
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__);
        cRam0000000184bf12e5 = '\x01';
      }
      if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
        lVar1 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Sprite>__ + 0x38)
            == 0) {
          FUN_18044d6b0();
        }
        if (pIVar3 == (Il2CppObject *)0x0) {
          pIVar4 = (Il2CppClass *)0x0;
        }
        else {
          pIVar4 = pIVar3[1].klass;
        }
        if (pcRam0000000184bf1300 == (code *)0x0) {
          pcRam0000000184bf1300 = (code *)FUN_18044fe30(&UNK_183abe5a0);
        }
                                                (*pcRam0000000184bf1300)(lVar1,pIVar4);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x819290


void World_InteractableElementPopup___ctor
               (World_InteractableElementPopup_o *__this,MethodInfo *method)

{
  World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_defaultPopupAppearDirection = 3;
  __this_00 = (World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_o *)
              func_0x00018044fd60(
                                 World_InteractableElementPopup_PopupAppearDirectionToSpriteDictionary_TypeInfo
                                 );
  if (cRam0000000184bdf380 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>__ctor__
                 );
    cRam0000000184bdf380 = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<InteractableElementPopup_EPopupAppearDirection__Sprite>__ctor__
            );
  this->_popupAppearDirectionToSpriteMappings = __this_00;
  func_0x00018044ee10(&this->_popupAppearDirectionToSpriteMappings,__this_00);
  return;
}


