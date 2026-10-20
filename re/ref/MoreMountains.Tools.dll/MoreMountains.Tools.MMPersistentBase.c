// RVA 0x8a1200


System_String_o *
System_DBNull__ToString(Unity_Properties_TypeUtility___c_o *__this,MethodInfo *method)

{
  return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
}


// RVA 0x2061720


System_String_o *
MoreMountains_Tools_MMPersistentBase__GenerateGuid
          (MoreMountains_Tools_MMPersistentBase_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Guid_o *pSVar3;
  System_String_o *pSVar4;
  System_String_array *values;
  UnityEngine_GameObject_o *pUVar5;
  System_String_o *pSVar6;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_18 [4];
  System_Guid_Fields SStack_28;
  System_Guid_o SStack_18;
  
  aUStackX_18[0].m_Handle = 0;
  SStack_28._a = 0;
  SStack_28._b = 0;
  SStack_28._c = 0;
  SStack_28._d = 0;
  SStack_28._e = 0;
  SStack_28._f = 0;
  SStack_28._g = 0;
  SStack_28._h = 0;
  SStack_28._i = 0;
  SStack_28._j = 0;
  SStack_28._k = 0;
  pSVar3 = System_Guid__NewGuid(&SStack_18);
  SStack_28._a = (pSVar3->fields)._a;
  SStack_28._b = (pSVar3->fields)._b;
  SStack_28._c = (pSVar3->fields)._c;
  SStack_28._d = (pSVar3->fields)._d;
  SStack_28._e = (pSVar3->fields)._e;
  SStack_28._f = (pSVar3->fields)._f;
  SStack_28._g = (pSVar3->fields)._g;
  SStack_28._h = (pSVar3->fields)._h;
  SStack_28._i = (pSVar3->fields)._i;
  SStack_28._j = (pSVar3->fields)._j;
  SStack_28._k = (pSVar3->fields)._k;
  pSVar4 = System_Guid__ToString((System_Guid_o *)&SStack_28);
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo);
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    aUStackX_18[0].m_Handle = (int32_t)UnityEngine_GameObject__get_scene(pUVar5);
    pSVar6 = UnityEngine_SceneManagement_Scene__get_name
                       ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_18);
    if (values != (System_String_array *)0x0) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = pSVar6;
        func_0x00018044ee10(values->m_Items,pSVar6);
        if (1 < (uint)values->max_length) {
          values->m_Items[1] = _Str__;
          func_0x00018044ee10(values->m_Items + 1);
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820618d8;
          pSVar6 = (System_String_o *)func_0x00018347d990(pUVar5,0);
          if (2 < (uint)values->max_length) {
            values->m_Items[2] = pSVar6;
            func_0x00018044ee10(values->m_Items + 2,pSVar6);
            if (3 < (uint)values->max_length) {
              values->m_Items[3] = _Str__;
              func_0x00018044ee10(values->m_Items + 3);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] = pSVar4;
                func_0x00018044ee10(values->m_Items + 4);
                pSVar4 = System_String__Concat(values);
                bVar2 = System_String__IsNullOrEmpty
                                  (this->UniqueIDSuffix);
                if (!bVar2) {
                  pSVar4 = System_String__Concat
                                     (pSVar4,_Str__,this->UniqueIDSuffix);
                }
                (*(__this->klass->vtable)._10_SetGuid.methodPtr)
                          (__this,pSVar4,(__this->klass->vtable)._10_SetGuid.method);
                return pSVar4;
              }
            }
          }
        }
      }
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
  }
code_r0x0001820618d8:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x20618f0


bool MoreMountains_Tools_MMPersistentBase__GuidIsUnique
               (MoreMountains_Tools_MMPersistentBase_o *__this,System_String_o *guid,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_Object_array *source;
  System_Func_TSource__bool__o *predicate;
  
  if (cRam0000000184be7019 == '\0') {
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Count<MMPersistentBase>__);
    il2cpp_init_metadata(&System_Func<MMPersistentBase__bool>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Resources_FindObjectsOfTypeAll<MMPersistentBase>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMPersistentBase_<>c__DisplayClass11_0_<GuidIsUnique>b__0__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMPersistentBase_<>c__DisplayClass11_0_TypeInfo);
    cRam0000000184be7019 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMPersistentBase_<>c__DisplayClass11_0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)guid;
    func_0x00018044ee10(__this_00 + 1,guid);
    source = UnityEngine_Resources__FindObjectsOfTypeAll<object>
                       (_Method_UnityEngine_Resources_FindObjectsOfTypeAll<MMPersistentBase>__);
    predicate = (System_Func_TSource__bool__o *)
                func_0x00018044fd60(System_Func<MMPersistentBase__bool>_TypeInfo);
    System_Func<object__bool>___ctor();
    iVar3 = System_Linq_Enumerable__Count<object>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)source,predicate,
                       _Method_System_Linq_Enumerable_Count<MMPersistentBase>__);
    return iVar3 == 1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x20619e0


void MoreMountains_Tools_MMPersistentBase__ValidateGuid
               (MoreMountains_Tools_MMPersistentBase_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  UnityEngine_GameObject_o *pUVar4;
  System_String_o *pSVar5;
  System_String_o *str2;
  int iVar6;
  int aiStackX_18 [2];
  UnityEngine_SceneManagement_Scene_Fields aUStackX_20 [2];
  
  aiStackX_18[0] = 0;
  aUStackX_20[0].m_Handle = 0;
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000182061b61:
    /*NullRef*/ THROW();
    return;
  }
  aUStackX_20[0].m_Handle = (int32_t)UnityEngine_GameObject__get_scene(pUVar4);
  bVar2 = UnityEngine_SceneManagement_Scene__IsValid
                    ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_20);
  if (!bVar2) {
    this->_guid = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    func_0x00018044ee10(&this->_guid);
    return;
  }
  aiStackX_18[0] = 1000;
  for (iVar6 = 0;
      ((bVar2 = System_String__IsNullOrEmpty(this->_guid), bVar2 ||
       (cVar3 = (*(__this->klass->vtable)._15_GuidIsUnique.methodPtr)
                          (__this,this->_guid,
                           (__this->klass->vtable)._15_GuidIsUnique.method), cVar3 == '\0')) &&
      (iVar6 < aiStackX_18[0])); iVar6 = iVar6 + 1) {
    (*(__this->klass->vtable)._14_GenerateGuid.methodPtr)(__this);
  }
  if (iVar6 == aiStackX_18[0]) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182061b61;
    pSVar5 = (System_String_o *)func_0x00018347d990(pUVar4);
    str2 = System_Int32__ToString((int32_t)aiStackX_18);
    pSVar5 = System_String__Concat
                       (pSVar5,_Str__couldn_t_generate_a_unique_GUID_after_,str2,
                        _Str__tries__you_should_probably_change_its_UniqueIDSuffix,(MethodInfo *)0x0
                       );
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar5);
  }
  return;
}


