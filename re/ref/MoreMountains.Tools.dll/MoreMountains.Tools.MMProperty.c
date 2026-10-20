// RVA 0x20678d0


void MoreMountains_Tools_MMProperty___ctor
               (MoreMountains_Tools_MMProperty_o *__this,UnityEngine_Component_o *targetComponent,
               int32_t type,System_Reflection_PropertyInfo_o *propertyInfo,
               System_Reflection_FieldInfo_o *fieldInfo,System_String_o *memberName,
               UnityEngine_ScriptableObject_o *targetScriptable,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined4 in_register_00000084;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT44(in_register_00000084,type));
  this->TargetComponent = targetComponent;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x2067340


MoreMountains_Tools_MMProperty_o *
MoreMountains_Tools_MMProperty__FindProperty
          (System_String_o *propertyName,UnityEngine_Component_o *targetComponent,
          UnityEngine_GameObject_o *source,UnityEngine_ScriptableObject_o *scriptable,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  System_Type_o *pSVar4;
  Unity_VisualScripting_Namespace_o *a;
  Unity_VisualScripting_Namespace_o *a_00;
  MoreMountains_Tools_MMProperty_o *pMVar5;
  System_String_array *values;
  System_String_o *pSVar6;
  System_Reflection_FieldInfo_o *pSVar7;
  System_Reflection_PropertyInfo_o *pSVar8;
  MethodInfo *pMVar9;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)scriptable,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if ((targetComponent == (UnityEngine_Component_o *)0x0) ||
       (pSVar4 = System_Object__GetType((Il2CppObject *)targetComponent),
       pSVar4 == (System_Type_o *)0x0)) goto code_r0x0001820678b8;
    a_00 = (Unity_VisualScripting_Namespace_o *)0x0;
    a = (Unity_VisualScripting_Namespace_o *)
        System_Type__GetProperty(pSVar4,propertyName);
    bVar2 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if (bVar2) {
      pSVar4 = System_Object__GetType((Il2CppObject *)targetComponent);
      if (pSVar4 == (System_Type_o *)0x0) goto code_r0x0001820678b8;
      goto code_r0x00018206747f;
    }
  }
  else {
    if ((scriptable == (UnityEngine_ScriptableObject_o *)0x0) ||
       (pSVar4 = System_Object__GetType((Il2CppObject *)scriptable),
       pSVar4 == (System_Type_o *)0x0)) goto code_r0x0001820678b8;
    a = (Unity_VisualScripting_Namespace_o *)0x0;
code_r0x00018206747f:
    a_00 = (Unity_VisualScripting_Namespace_o *)
           System_Type__GetField(pSVar4,propertyName);
  }
  pMVar9 = (MethodInfo *)0x0;
  pMVar5 = (MoreMountains_Tools_MMProperty_o *)0x0;
  bVar2 = System_Reflection_EventInfo__op_Inequality
                    ((System_Reflection_PropertyInfo_o *)a,(System_Reflection_PropertyInfo_o *)0x0);
  if (bVar2) {
    pMVar5 = (MoreMountains_Tools_MMProperty_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMProperty_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar5,
               (System_Type_o *)0x0,pMVar9);
    (pMVar5->fields).TargetComponent = targetComponent;
    func_0x00018044ee10(&pMVar5->fields,targetComponent);
    (pMVar5->fields).TargetScriptableObject = scriptable;
    func_0x00018044ee10(&(pMVar5->fields).TargetScriptableObject,scriptable);
    (pMVar5->fields).MemberType = 0;
    (pMVar5->fields).MemberPropertyInfo = (System_Reflection_PropertyInfo_o *)a;
    func_0x00018044ee10(&(pMVar5->fields).MemberPropertyInfo,a);
    (pMVar5->fields).MemberFieldInfo = (System_Reflection_FieldInfo_o *)0x0;
    func_0x00018044ee10(&(pMVar5->fields).MemberFieldInfo,0);
    (pMVar5->fields).MemberName = propertyName;
    func_0x00018044ee10(&(pMVar5->fields).MemberName);
  }
  pMVar9 = (MethodInfo *)0x0;
  bVar2 = System_Reflection_EventInfo__op_Inequality
                    ((System_Reflection_PropertyInfo_o *)a_00,
                     (System_Reflection_PropertyInfo_o *)0x0);
  if (bVar2) {
    pMVar5 = (MoreMountains_Tools_MMProperty_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMProperty_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar5,
               (System_Type_o *)0x0,pMVar9);
    (pMVar5->fields).TargetComponent = targetComponent;
    func_0x00018044ee10(&pMVar5->fields,targetComponent);
    (pMVar5->fields).TargetScriptableObject = scriptable;
    func_0x00018044ee10(&(pMVar5->fields).TargetScriptableObject,scriptable);
    (pMVar5->fields).MemberType = 1;
    (pMVar5->fields).MemberPropertyInfo = (System_Reflection_PropertyInfo_o *)0x0;
    func_0x00018044ee10(&(pMVar5->fields).MemberPropertyInfo,0);
    (pMVar5->fields).MemberFieldInfo = (System_Reflection_FieldInfo_o *)a_00;
    func_0x00018044ee10(&(pMVar5->fields).MemberFieldInfo,a_00);
    (pMVar5->fields).MemberName = propertyName;
    func_0x00018044ee10(&(pMVar5->fields).MemberName,propertyName);
  }
  cVar3 = func_0x000182133030(propertyName);
  if (cVar3 == '\0') {
    bVar2 = System_Object__Equals(a,(Unity_VisualScripting_Namespace_o *)0x0);
    if ((bVar2) &&
       (bVar2 = System_Object__Equals
                          (a_00,(Unity_VisualScripting_Namespace_o *)0x0), bVar2))
    {
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)source,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        return (MoreMountains_Tools_MMProperty_o *)0x0;
      }
      values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,6);
      if (values != (System_String_array *)0x0) {
        if ((int)values->max_length != 0) {
          values->m_Items[0] = _Str_The_MMProperty_on_;
          func_0x00018044ee10(values->m_Items);
          if (source == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820678b8;
          pSVar6 = (System_String_o *)func_0x00018347d990(source,0);
          if (1 < (uint)values->max_length) {
            values->m_Items[1] = pSVar6;
            func_0x00018044ee10(values->m_Items + 1,pSVar6);
            if (2 < (uint)values->max_length) {
              values->m_Items[2] = _Str__couldn_t_find_any_property_or_field_named_;
              func_0x00018044ee10(values->m_Items + 2);
              if (3 < (uint)values->max_length) {
                values->m_Items[3] = propertyName;
                func_0x00018044ee10(values->m_Items + 3,propertyName);
                if (4 < (uint)values->max_length) {
                  values->m_Items[4] = _Str__on_;
                  func_0x00018044ee10(values->m_Items + 4);
                  if (targetComponent == (UnityEngine_Component_o *)0x0) goto code_r0x0001820678b8;
                  pSVar6 = (System_String_o *)func_0x00018347d990(targetComponent,0);
                  if (5 < (uint)values->max_length) {
                    values->m_Items[5] = pSVar6;
                    func_0x00018044ee10(values->m_Items + 5);
                    pSVar6 = System_String__Concat(values);
                    goto code_r0x00018206788f;
                  }
                }
              }
            }
          }
        }
        FUN_18044fdb0();
        pcVar1 = (code *)swi(3);
        pMVar5 = (MoreMountains_Tools_MMProperty_o *)(*pcVar1)();
        return pMVar5;
      }
      goto code_r0x0001820678b8;
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)scriptable,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if (pMVar5 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x0001820678b8;
      if ((pMVar5->fields).MemberType == 0) {
        if ((targetComponent == (UnityEngine_Component_o *)0x0) ||
           (pSVar4 = System_Object__GetType((Il2CppObject *)targetComponent),
           pSVar4 == (System_Type_o *)0x0)) goto code_r0x0001820678b8;
        pSVar8 = System_Type__GetProperty(pSVar4,(pMVar5->fields).MemberName);
        (pMVar5->fields).MemberPropertyInfo = pSVar8;
        func_0x00018044ee10(&(pMVar5->fields).MemberPropertyInfo,pSVar8);
        pSVar8 = (pMVar5->fields).MemberPropertyInfo;
        if (pSVar8 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x0001820678b8;
        pSVar4 = (System_Type_o *)
                 (*(pSVar8->klass->vtable)._16_unknown.methodPtr)
                           (pSVar8,(pSVar8->klass->vtable)._16_unknown.method);
        goto code_r0x000182067811;
      }
      if ((pMVar5->fields).MemberType != 1) {
        return pMVar5;
      }
      if (targetComponent == (UnityEngine_Component_o *)0x0) goto code_r0x0001820678b8;
      pSVar4 = System_Object__GetType((Il2CppObject *)targetComponent);
    }
    else if ((scriptable == (UnityEngine_ScriptableObject_o *)0x0) ||
            (pSVar4 = System_Object__GetType((Il2CppObject *)scriptable),
            pMVar5 == (MoreMountains_Tools_MMProperty_o *)0x0)) goto code_r0x0001820678b8;
    if (pSVar4 != (System_Type_o *)0x0) {
      pSVar7 = System_Type__GetField(pSVar4,(pMVar5->fields).MemberName);
      (pMVar5->fields).MemberFieldInfo = pSVar7;
      func_0x00018044ee10(&(pMVar5->fields).MemberFieldInfo,pSVar7);
      pSVar7 = (pMVar5->fields).MemberFieldInfo;
      if (pSVar7 != (System_Reflection_FieldInfo_o *)0x0) {
        pSVar4 = (System_Type_o *)
                 (*(pSVar7->klass->vtable)._17_unknown.methodPtr)
                           (pSVar7,(pSVar7->klass->vtable)._17_unknown.method);
code_r0x000182067811:
        (pMVar5->fields).PropertyType = pSVar4;
        func_0x00018044ee10(&(pMVar5->fields).PropertyType,pSVar4);
        return pMVar5;
      }
    }
  }
  else {
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)source,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar2) {
      return (MoreMountains_Tools_MMProperty_o *)0x0;
    }
    if (source != (UnityEngine_GameObject_o *)0x0) {
      pSVar6 = (System_String_o *)func_0x00018347d990(source,0);
      pSVar6 = System_String__Concat
                         (_Str_The_MMProperty_on_,pSVar6,
                          _Str____you_need_to_pick_a_property_from_the_Property_list);
code_r0x00018206788f:
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
      return (MoreMountains_Tools_MMProperty_o *)0x0;
    }
  }
code_r0x0001820678b8:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar5 = (MoreMountains_Tools_MMProperty_o *)(*pcVar1)();
  return pMVar5;
}


