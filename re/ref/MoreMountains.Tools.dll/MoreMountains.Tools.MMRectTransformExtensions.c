// RVA 0x2034870


void MoreMountains_Tools_MMRectTransformExtensions__MMSetLeft
               (UnityEngine_RectTransform_o *rt,float left,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  float fVar7;
  float fStackX_c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_40;
  
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    puStack_40 = &UNK_1820348ba;
    /*NullRef*/ THROW();
    return;
  }
  puStack_40 = &UNK_18203488d;
  UVar5 = UnityEngine_RectTransform__get_offsetMin(rt);
  fStackX_c = UVar5.fields.y;
  uStack_60 = CONCAT44(fStackX_c,left);
  if (DAT_184bf37cf == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  uStack_60,0);
    DAT_184bf37cf = '\x01';
  }
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar3 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar3);
  uStack_68 = 0;
  lVar3 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar3 != 0) {
    if (_DAT_184bf3818 == (code *)0x0) {
      _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
    }
    (*_DAT_184bf3818)(lVar3);
    if (DAT_184bf37d3 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                   );
      DAT_184bf37d3 = '\x01';
    }
    lVar3 = (rt->fields).super.super.super.m_CachedPtr;
    if (lVar3 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)rt);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    fVar7 = uStack_60._4_4_;
    if (_DAT_184bf3828 == (code *)0x0) {
      _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
    }
    (*_DAT_184bf3828)(lVar3);
    fVar6 = left - (0.0 - (float)uStack_68 * 0.0);
    fVar7 = fVar7 - (0.0 - uStack_68._4_4_ * 0.0);
    if (DAT_184bf37d1 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                   );
      DAT_184bf37d1 = '\x01';
    }
    lVar3 = (rt->fields).super.super.super.m_CachedPtr;
    if (lVar3 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)rt);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (_DAT_184bf3818 == (code *)0x0) {
      _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
    }
    (*_DAT_184bf3818)(lVar3);
    uStack_68 = CONCAT44(0.0 - fVar7,0.0 - fVar6);
    if (DAT_184bf37d2 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                   );
      DAT_184bf37d2 = '\x01';
    }
    lVar3 = (rt->fields).super.super.super.m_CachedPtr;
    if (lVar3 != 0) {
      if (_DAT_184bf3820 == (code *)0x0) {
        _DAT_184bf3820 = (code *)FUN_18044fe30(&UNK_183ad36f0);
      }
      (*_DAT_184bf3820)(lVar3);
      if (DAT_184bf37cf == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37cf = '\x01';
      }
      lVar3 = (rt->fields).super.super.super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)rt);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (_DAT_184bf3808 == (code *)0x0) {
        _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
      }
      (*_DAT_184bf3808)(lVar3);
      fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
      fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
      if (DAT_184bf37d3 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37d3 = '\x01';
      }
      lVar3 = (rt->fields).super.super.super.m_CachedPtr;
      if (lVar3 != 0) {
        if (_DAT_184bf3828 == (code *)0x0) {
          _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
        }
        (*_DAT_184bf3828)(lVar3);
        uStack_68 = CONCAT44((fVar2 - 0.0) * fVar7 + 0.0,(fVar1 - 0.0) * fVar6 + 0.0);
        if (DAT_184bf37d0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                       );
          DAT_184bf37d0 = '\x01';
        }
        lVar3 = (rt->fields).super.super.super.m_CachedPtr;
        if (lVar3 != 0) {
          if (_DAT_184bf3810 == (code *)0x0) {
            _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
          }
          (*_DAT_184bf3810)(lVar3,&uStack_68);
          return;
        }
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)rt);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)rt);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
            ((Il2CppObject *)rt);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x20348c0


void MoreMountains_Tools_MMRectTransformExtensions__MMSetRight
               (UnityEngine_RectTransform_o *rt,float right,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fVar6;
  float fStackX_c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_40;
  
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    puStack_40 = &UNK_182034911;
    /*NullRef*/ THROW();
    return;
  }
  puStack_40 = &UNK_1820348dd;
  UVar4 = UnityEngine_RectTransform__get_offsetMax(rt);
  fStackX_c = UVar4.fields.y;
  uStack_60 = CONCAT44(fStackX_c,right) ^ 0x80000000;
  if (DAT_184bf37cf == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  uStack_60,0);
    DAT_184bf37cf = '\x01';
  }
  uStack_68 = 0;
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar1);
  fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  fVar6 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  fVar3 = uStack_60._4_4_;
  if (_DAT_184bf3828 == (code *)0x0) {
    _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
  }
  (*_DAT_184bf3828)(lVar1);
  fVar5 = (fVar5 - 0.0) * 0.0 + (float)uStack_68;
  fVar6 = (fVar6 - 0.0) * 0.0 + uStack_68._4_4_;
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3820 == (code *)0x0) {
    _DAT_184bf3820 = (code *)FUN_18044fe30(&UNK_183ad36f0);
  }
  (*_DAT_184bf3820)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3828 == (code *)0x0) {
    _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
  }
  (*_DAT_184bf3828)(lVar1);
  uStack_68 = CONCAT44((fVar3 - fVar6) * 0.0 + 0.0,(-right - fVar5) * 0.0 + 0.0);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 != 0) {
    if (_DAT_184bf3810 == (code *)0x0) {
      _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
    }
    (*_DAT_184bf3810)(lVar1,&uStack_68);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
            ((Il2CppObject *)rt);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2034920


void MoreMountains_Tools_MMRectTransformExtensions__MMSetTop
               (UnityEngine_RectTransform_o *rt,float top,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_40;
  
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    puStack_40 = &UNK_18203496b;
    /*NullRef*/ THROW();
    return;
  }
  puStack_40 = &UNK_18203493d;
  UVar4 = UnityEngine_RectTransform__get_offsetMax(rt);
  uStack_60 = CONCAT44(top,UVar4.fields.x) ^ 0x8000000000000000;
  if (DAT_184bf37cf == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  uStack_60,0);
    DAT_184bf37cf = '\x01';
  }
  uStack_68 = 0;
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar1);
  fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  fVar6 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  fVar3 = uStack_60._4_4_;
  if (_DAT_184bf3828 == (code *)0x0) {
    _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
  }
  (*_DAT_184bf3828)(lVar1);
  fVar5 = (fVar5 - 0.0) * 0.0 + (float)uStack_68;
  fVar6 = (fVar6 - 0.0) * 0.0 + uStack_68._4_4_;
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3818 == (code *)0x0) {
    _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
  }
  (*_DAT_184bf3818)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3820 == (code *)0x0) {
    _DAT_184bf3820 = (code *)FUN_18044fe30(&UNK_183ad36f0);
  }
  (*_DAT_184bf3820)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar1);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (_DAT_184bf3828 == (code *)0x0) {
    _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
  }
  (*_DAT_184bf3828)(lVar1);
  uStack_68 = CONCAT44((fVar3 - fVar6) * 0.0 + 0.0,(UVar4.fields.x - fVar5) * 0.0 + 0.0);
  lVar1 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar1 != 0) {
    if (_DAT_184bf3810 == (code *)0x0) {
      _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
    }
    (*_DAT_184bf3810)(lVar1,&uStack_68);
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
            ((Il2CppObject *)rt);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2034820


void MoreMountains_Tools_MMRectTransformExtensions__MMSetBottom
               (UnityEngine_RectTransform_o *rt,float bottom,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined *puStack_40;
  
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    puStack_40 = &UNK_182034864;
    /*NullRef*/ THROW();
    return;
  }
  puStack_40 = &UNK_18203483d;
  UVar5 = UnityEngine_RectTransform__get_offsetMin(rt);
  uStack_60 = CONCAT44(bottom,UVar5.fields.x);
  if (DAT_184bf37cf == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__,
                  uStack_60,0);
    DAT_184bf37cf = '\x01';
  }
  if (rt == (UnityEngine_RectTransform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar3 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar3 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (_DAT_184bf3808 == (code *)0x0) {
    _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
  }
  (*_DAT_184bf3808)(lVar3);
  uStack_68 = 0;
  lVar3 = (rt->fields).super.super.super.m_CachedPtr;
  if (lVar3 != 0) {
    if (_DAT_184bf3818 == (code *)0x0) {
      _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
    }
    (*_DAT_184bf3818)(lVar3);
    if (DAT_184bf37d3 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                   );
      DAT_184bf37d3 = '\x01';
    }
    lVar3 = (rt->fields).super.super.super.m_CachedPtr;
    if (lVar3 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)rt);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    fVar7 = uStack_60._4_4_;
    if (_DAT_184bf3828 == (code *)0x0) {
      _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
    }
    (*_DAT_184bf3828)(lVar3);
    fVar6 = UVar5.fields.x - (0.0 - (float)uStack_68 * 0.0);
    fVar7 = fVar7 - (0.0 - uStack_68._4_4_ * 0.0);
    if (DAT_184bf37d1 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                   );
      DAT_184bf37d1 = '\x01';
    }
    lVar3 = (rt->fields).super.super.super.m_CachedPtr;
    if (lVar3 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)rt);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (_DAT_184bf3818 == (code *)0x0) {
      _DAT_184bf3818 = (code *)FUN_18044fe30(&UNK_183ad3690);
    }
    (*_DAT_184bf3818)(lVar3);
    uStack_68 = CONCAT44(0.0 - fVar7,0.0 - fVar6);
    if (DAT_184bf37d2 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                   );
      DAT_184bf37d2 = '\x01';
    }
    lVar3 = (rt->fields).super.super.super.m_CachedPtr;
    if (lVar3 != 0) {
      if (_DAT_184bf3820 == (code *)0x0) {
        _DAT_184bf3820 = (code *)FUN_18044fe30(&UNK_183ad36f0);
      }
      (*_DAT_184bf3820)(lVar3);
      if (DAT_184bf37cf == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37cf = '\x01';
      }
      lVar3 = (rt->fields).super.super.super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)rt);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (_DAT_184bf3808 == (code *)0x0) {
        _DAT_184bf3808 = (code *)FUN_18044fe30(&UNK_183ad35d0);
      }
      (*_DAT_184bf3808)(lVar3);
      fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
      fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
      if (DAT_184bf37d3 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                     );
        DAT_184bf37d3 = '\x01';
      }
      lVar3 = (rt->fields).super.super.super.m_CachedPtr;
      if (lVar3 != 0) {
        if (_DAT_184bf3828 == (code *)0x0) {
          _DAT_184bf3828 = (code *)FUN_18044fe30(&UNK_183ad3750);
        }
        (*_DAT_184bf3828)(lVar3);
        uStack_68 = CONCAT44((fVar2 - 0.0) * fVar7 + 0.0,(fVar1 - 0.0) * fVar6 + 0.0);
        if (DAT_184bf37d0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<RectTransform>__
                       );
          DAT_184bf37d0 = '\x01';
        }
        lVar3 = (rt->fields).super.super.super.m_CachedPtr;
        if (lVar3 != 0) {
          if (_DAT_184bf3810 == (code *)0x0) {
            _DAT_184bf3810 = (code *)FUN_18044fe30(&UNK_183ad3630);
          }
          (*_DAT_184bf3810)(lVar3,&uStack_68);
          return;
        }
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)rt);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)rt);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)rt);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
            ((Il2CppObject *)rt);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


