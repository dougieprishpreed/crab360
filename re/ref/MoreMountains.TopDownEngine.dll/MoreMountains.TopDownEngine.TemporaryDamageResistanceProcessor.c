// RVA 0x20d1ac0


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__add_OnTemporaryDamageResistanceChanged
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               System_Action_DamageType__float__o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Action_DamageType__float__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_DamageType__float__o *pSVar5;
  System_Action_DamageType__float__o *a;
  bool bVar6;
  
  a = this->OnTemporaryDamageResistanceChanged;
  do {
    pSVar3 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value);
    pSVar2 = System_Action<DamageType__float>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)
               func_0x00018044ee30(pSVar3,System_Action<DamageType__float>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_DamageType__float__o *)
             FUN_180448e20(&this->OnTemporaryDamageResistanceChanged,pSVar4);
    bVar6 = pSVar5 != a;
    a = pSVar5;
  } while (bVar6);
  return;
}


// RVA 0x20d1b70


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__remove_OnTemporaryDamageResistanceChanged
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               System_Action_DamageType__float__o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Action_DamageType__float__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_DamageType__float__o *pSVar5;
  System_Action_DamageType__float__o *source;
  bool bVar6;
  
  source = this->OnTemporaryDamageResistanceChanged;
  do {
    pSVar3 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value);
    pSVar2 = System_Action<DamageType__float>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)
               func_0x00018044ee30(pSVar3,System_Action<DamageType__float>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_DamageType__float__o *)
             FUN_180448e20(&this->OnTemporaryDamageResistanceChanged,pSVar4);
    bVar6 = pSVar5 != source;
    source = pSVar5;
  } while (bVar6);
  return;
}


// RVA 0x20d1810


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__OnEnable
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_DamageResistance__o *pSVar1;
  System_Collections_Generic_Dictionary_DamageResistance__float__o *__this_00;
  code *pcVar2;
  Il2CppObject *key;
  int index;
  
  if (cRam0000000184be72dd == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<DamageResistance__float>_set_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_get_Count__);
    il2cpp_init_metadata();
    cRam0000000184be72dd = '\x01';
  }
  index = 0;
  pSVar1 = this->TemporaryDamageResistanceList;
  while (pSVar1 != (System_Collections_Generic_List_DamageResistance__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->TemporaryDamageResistanceList;
    if (pSVar1 == (System_Collections_Generic_List_DamageResistance__o *)0x0) break;
    key = System_Collections_Generic_List<DataPoint<int>>__get_Item
                    ((System_Collections_Generic_List_object__o *)pSVar1,index,
                     _Method_System_Collections_Generic_List<DamageResistance>_get_Item__);
    __this_00 = this->_accumulatedResistance;
    if (__this_00 == (System_Collections_Generic_Dictionary_DamageResistance__float__o *)0x0) break;
    System_Collections_Generic_Dictionary<object__float>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,0.0,
               _Method_System_Collections_Generic_Dictionary<DamageResistance__float>_set_Item__);
    index = index + 1;
    pSVar1 = this->TemporaryDamageResistanceList;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d16c0


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__OnDisable
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_DamageResistance__o *pSVar1;
  System_Collections_Generic_Dictionary_DamageResistance__float__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_DamageResistance_o *y;
  UnityEngine_Object_o *x;
  int index;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_18 [4];
  
  if (cRam0000000184be72de == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<DamageResistance__float>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<DamageResistance__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72de = '\x01';
  }
  aSStackX_18[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_18[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_18[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_18[0].SerializeUnityFieldsFalseResult = false;
  UnityEngine_MonoBehaviour__StopAllCoroutines
            ((UnityEngine_MonoBehaviour_o *)__this);
  y = MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__FetchTemporaryGeneralDamageResistance
                (__this);
  pSVar1 = this->TemporaryDamageResistanceList;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_DamageResistance__o *)0x0) {
code_r0x0001820d17fb:
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar1->fields)._size <= index) {
      pSVar2 = this->_accumulatedResistance;
      if (pSVar2 != (System_Collections_Generic_Dictionary_DamageResistance__float__o *)0x0) {
        System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                   _Method_System_Collections_Generic_Dictionary<DamageResistance__float>_Clear__);
        return;
      }
      goto code_r0x0001820d17fb;
    }
    pSVar1 = this->TemporaryDamageResistanceList;
    if (pSVar1 == (System_Collections_Generic_List_DamageResistance__o *)0x0)
    goto code_r0x0001820d17fb;
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<DataPoint<int>>__get_Item
                  ((System_Collections_Generic_List_object__o *)pSVar1,index,
                   _Method_System_Collections_Generic_List<DamageResistance>_get_Item__);
    pSVar2 = this->_accumulatedResistance;
    if (pSVar2 == (System_Collections_Generic_Dictionary_DamageResistance__float__o *)0x0)
    goto code_r0x0001820d17fb;
    bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                       (Il2CppObject *)x,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_18,
                       _Method_System_Collections_Generic_Dictionary<DamageResistance__float>_TryGetValue__
                      );
    if (bVar4) {
      UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)y);
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001820d17fb;
      *(undefined4 *)((longlong)&x[3].klass + 4) = 0x3f800000;
    }
    pSVar1 = this->TemporaryDamageResistanceList;
    index = index + 1;
  } while( true );
}


// RVA 0x20d1970


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__UpdateTemporaryDamageTypeResistance
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *damageType,float deltaResistancePercentage,
               float timedDuration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  MethodInfo *in_R8;
  
  if (timedDuration == 0.0) {
    MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__DoUpdateTemporaryDamageTypeResistance
              (__this,damageType,deltaResistancePercentage);
  }
  else {
    if (cRam0000000184be72df == '\0') {
      il2cpp_init_metadata(&
                    MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_<UpdateTemporaryDamageForTime>d__10_TypeInfo
                   );
      cRam0000000184be72df = '\x01';
    }
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_<UpdateTemporaryDamageForTime>d__10_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(routine + 2,__this);
    routine[2].monitor = damageType;
    func_0x00018044ee10(&routine[2].monitor,damageType);
    *(float *)&routine[3].klass = deltaResistancePercentage;
    *(float *)((longlong)&routine[3].klass + 4) = timedDuration;
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
  }
  return;
}


// RVA 0x20d18c0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__UpdateTemporaryDamageForTime
          (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
          MoreMountains_TopDownEngine_DamageType_o *damageType,float deltaResistancePercentage,
          float timedDuration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be72df == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_<UpdateTemporaryDamageForTime>d__10_TypeInfo
                 );
    cRam0000000184be72df = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_<UpdateTemporaryDamageForTime>d__10_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = damageType;
  func_0x00018044ee10(&__this_00[2].monitor,damageType);
  *(float *)&__this_00[3].klass = deltaResistancePercentage;
  *(float *)((longlong)&__this_00[3].klass + 4) = timedDuration;
  return __this_00;
}


// RVA 0x20d1200


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__DoUpdateTemporaryDamageTypeResistance
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *damageType,float deltaResistancePercentage,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Collections_Generic_Dictionary_DamageResistance__float__o *pSVar1;
  System_Action_DamageType__float__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  UnityEngine_Object_o *x_00;
  System_Collections_Generic_List_DamageResistance__o *pSVar6;
  int32_t iVar7;
  float fVar8;
  float fVar9;
  
  if (cRam0000000184be72e0 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<DamageResistance__float>_get_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<DamageResistance__float>_set_Item__)
    ;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72e0 = '\x01';
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)damageType,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (this->TemporaryDamageResistanceList !=
        (System_Collections_Generic_List_DamageResistance__o *)0x0) {
      pSVar6 = this->TemporaryDamageResistanceList;
      iVar7 = 0;
      do {
        if ((pSVar6->fields)._size <= iVar7) goto code_r0x0001820d13f5;
        pSVar6 = this->TemporaryDamageResistanceList;
        if ((pSVar6 == (System_Collections_Generic_List_DamageResistance__o *)0x0) ||
           (x_00 = (UnityEngine_Object_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,iVar7,
                              _Method_System_Collections_Generic_List<DamageResistance>_get_Item__),
           x_00 == (UnityEngine_Object_o *)0x0)) break;
        if (*(int *)&x_00[2].monitor == 0) goto code_r0x0001820d13f7;
        pSVar6 = this->TemporaryDamageResistanceList;
        iVar7 = iVar7 + 1;
      } while (pSVar6 != (System_Collections_Generic_List_DamageResistance__o *)0x0);
      goto code_r0x0001820d1500;
    }
  }
  else {
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)damageType,(UnityEngine_Object_o *)0x0);
    if ((bVar5) &&
       (this->TemporaryDamageResistanceList !=
        (System_Collections_Generic_List_DamageResistance__o *)0x0)) {
      pSVar6 = this->TemporaryDamageResistanceList;
      iVar7 = 0;
      do {
        if ((pSVar6->fields)._size <= iVar7) goto code_r0x0001820d13f5;
        pSVar6 = this->TemporaryDamageResistanceList;
        if ((pSVar6 == (System_Collections_Generic_List_DamageResistance__o *)0x0) ||
           (x_00 = (UnityEngine_Object_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,iVar7,
                              _Method_System_Collections_Generic_List<DamageResistance>_get_Item__),
           x_00 == (UnityEngine_Object_o *)0x0)) break;
        if (*(int *)&x_00[2].monitor == 1) {
          x = (UnityEngine_Object_o *)x_00[2].fields.m_CachedPtr;
          bVar5 = UnityEngine_Object__op_Equality
                            (x,(UnityEngine_Object_o *)damageType);
          if (bVar5) goto code_r0x0001820d13f7;
        }
        pSVar6 = this->TemporaryDamageResistanceList;
        iVar7 = iVar7 + 1;
      } while (pSVar6 != (System_Collections_Generic_List_DamageResistance__o *)0x0);
      goto code_r0x0001820d1500;
    }
  }
code_r0x0001820d13f5:
  x_00 = (UnityEngine_Object_o *)0x0;
code_r0x0001820d13f7:
  bVar5 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  pSVar1 = this->_accumulatedResistance;
  if (pSVar1 != (System_Collections_Generic_Dictionary_DamageResistance__float__o *)0x0) {
    fVar8 = System_Collections_Generic_Dictionary<object__float>__get_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)x_00,
                       _Method_System_Collections_Generic_Dictionary<DamageResistance__float>_get_Item__
                      );
    pSVar1 = this->_accumulatedResistance;
    if (pSVar1 != (System_Collections_Generic_Dictionary_DamageResistance__float__o *)0x0) {
      fVar8 = fVar8 + deltaResistancePercentage;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)x_00,fVar8,
                 _Method_System_Collections_Generic_Dictionary<DamageResistance__float>_set_Item__);
      if (bVar4) {
        fVar8 = 1.0 - fVar8;
        fVar9 = 0.0;
        if ((0.0 <= fVar8) && (fVar9 = 2.0, fVar8 <= 2.0)) {
          fVar9 = fVar8;
        }
      }
      else {
        if (fVar8 < 0.0) {
          fVar8 = 0.0;
        }
        else if (1.0 < fVar8) {
          fVar8 = 1.0;
        }
        fVar9 = 1.0;
        if (0.0 - fVar8 != 0.0) {
          fVar9 = 0.0 - fVar8;
        }
      }
      if (x_00 != (UnityEngine_Object_o *)0x0) {
        pSVar2 = this->OnTemporaryDamageResistanceChanged;
        *(float *)((longlong)&x_00[3].klass + 4) = fVar9;
        if (pSVar2 == (System_Action_DamageType__float__o *)0x0) {
          return;
        }
        (*(code *)(pSVar2->fields).super.super.invoke_impl)
                  ((pSVar2->fields).super.super.method_code,damageType,fVar9,
                   (pSVar2->fields).super.super.method);
        return;
      }
    }
  }
code_r0x0001820d1500:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d1180


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__ApplyUpdatedTemporaryDamageResistance
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               MoreMountains_TopDownEngine_DamageResistance_o *damageResistance,bool isGeneralDamage
               ,float accumulatedTemporaryResistance,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  
  if (isGeneralDamage) {
    fVar3 = 1.0 - accumulatedTemporaryResistance;
    fVar2 = 0.0;
    if ((0.0 <= fVar3) && (fVar2 = 2.0, fVar3 <= 2.0)) {
      fVar2 = fVar3;
    }
  }
  else {
    if (accumulatedTemporaryResistance < 0.0) {
      accumulatedTemporaryResistance = 0.0;
    }
    else if (1.0 < accumulatedTemporaryResistance) {
      accumulatedTemporaryResistance = 1.0;
    }
    fVar2 = 1.0;
    if (0.0 - accumulatedTemporaryResistance != 0.0) {
      fVar2 = 0.0 - accumulatedTemporaryResistance;
    }
  }
  if (damageResistance == (MoreMountains_TopDownEngine_DamageResistance_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (damageResistance->fields).DamageMultiplier = fVar2;
  return;
}


// RVA 0x20d1630


MoreMountains_TopDownEngine_DamageResistance_o *
MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__FetchTemporaryGeneralDamageResistance
          (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_DamageResistance__o *pSVar2;
  MoreMountains_TopDownEngine_DamageResistance_o *pMVar3;
  int index;
  
  if (this->TemporaryDamageResistanceList ==
      (System_Collections_Generic_List_DamageResistance__o *)0x0) {
    return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
  }
  pSVar2 = this->TemporaryDamageResistanceList;
  index = 0;
  do {
    if ((pSVar2->fields)._size <= index) {
      return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
    }
    pSVar2 = this->TemporaryDamageResistanceList;
    if ((pSVar2 == (System_Collections_Generic_List_DamageResistance__o *)0x0) ||
       (pMVar3 = (MoreMountains_TopDownEngine_DamageResistance_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            _Method_System_Collections_Generic_List<DamageResistance>_get_Item__),
       pMVar3 == (MoreMountains_TopDownEngine_DamageResistance_o *)0x0)) break;
    if ((pMVar3->fields).DamageTypeMode == 0) {
      return pMVar3;
    }
    pSVar2 = this->TemporaryDamageResistanceList;
    index = index + 1;
  } while (pSVar2 != (System_Collections_Generic_List_DamageResistance__o *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar3 = (MoreMountains_TopDownEngine_DamageResistance_o *)(*pcVar1)();
  return pMVar3;
}


// RVA 0x20d1510


MoreMountains_TopDownEngine_DamageResistance_o *
MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__FetchTemporaryDamageResistanceOfType
          (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
          MoreMountains_TopDownEngine_DamageType_o *damageType,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_DamageResistance__o *pSVar3;
  MoreMountains_TopDownEngine_DamageResistance_o *pMVar4;
  int index;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)damageType,(UnityEngine_Object_o *)0x0);
  if ((!bVar2) ||
     (this->TemporaryDamageResistanceList ==
      (System_Collections_Generic_List_DamageResistance__o *)0x0)) {
    return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
  }
  pSVar3 = this->TemporaryDamageResistanceList;
  index = 0;
  do {
    if ((pSVar3->fields)._size <= index) {
      return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
    }
    pSVar3 = this->TemporaryDamageResistanceList;
    if ((pSVar3 == (System_Collections_Generic_List_DamageResistance__o *)0x0) ||
       (pMVar4 = (MoreMountains_TopDownEngine_DamageResistance_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,index,
                            _Method_System_Collections_Generic_List<DamageResistance>_get_Item__),
       pMVar4 == (MoreMountains_TopDownEngine_DamageResistance_o *)0x0)) break;
    if ((pMVar4->fields).DamageTypeMode == 1) {
      x = (UnityEngine_Object_o *)(pMVar4->fields).TypeResistance;
      bVar2 = UnityEngine_Object__op_Equality
                        (x,(UnityEngine_Object_o *)damageType);
      if (bVar2) {
        return pMVar4;
      }
    }
    pSVar3 = this->TemporaryDamageResistanceList;
    index = index + 1;
  } while (pSVar3 != (System_Collections_Generic_List_DamageResistance__o *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar4 = (MoreMountains_TopDownEngine_DamageResistance_o *)(*pcVar1)();
  return pMVar4;
}


// RVA 0x20d1a40


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor___ctor
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_DamageResistance__float__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_Dictionary_DamageResistance__float__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<DamageResistance__float>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<DamageResistance__float>__ctor__);
  this->_accumulatedResistance = __this_00;
  func_0x00018044ee10(&this->_accumulatedResistance,__this_00);
  return;
}


