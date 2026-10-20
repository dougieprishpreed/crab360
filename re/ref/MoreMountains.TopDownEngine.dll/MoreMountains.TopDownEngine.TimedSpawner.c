// RVA 0x208ad40


void MoreMountains_TopDownEngine_TimedSpawner__Initialization
               (MoreMountains_TopDownEngine_TimedSpawner_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  
  pUVar4 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<MMMultipleObjectPooler>__);
  bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pIVar5 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<MMMultipleObjectPooler>__);
    (*(__this->klass->vtable)._5_set_ObjectPooler.methodPtr)(__this,pIVar5);
  }
  pUVar4 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<MMSimpleObjectPooler>__);
  bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pIVar5 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<MMSimpleObjectPooler>__);
    (*(__this->klass->vtable)._5_set_ObjectPooler.methodPtr)(__this,pIVar5);
  }
  pUVar4 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._4_get_ObjectPooler.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
                                            (*(__this->klass->vtable)._10_DetermineNextFrequency.methodPtr)
              (__this,(__this->klass->vtable)._10_DetermineNextFrequency.method);
    return;
  }
  pSVar6 = (System_String_o *)func_0x00018347d990(__this,0);
  pSVar6 = System_String__Concat
                     (pSVar6,_Str____no_object_pooler__simple_or_multiple__is_attached_to_this);
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pSVar6);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x208b1f0


void MoreMountains_TopDownEngine_TimedSpawner__Update
               (MoreMountains_TopDownEngine_TimedSpawner_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_time();
  fVar2 = fVar2 - this->_lastSpawnTimestamp;
  pfVar1 = &this->_nextFrequency;
  if ((*pfVar1 <= fVar2 && fVar2 != *pfVar1) && (this->CanSpawn != false)) {
                                            (*(__this->klass->vtable)._9_Spawn.methodPtr)(__this,(__this->klass->vtable)._9_Spawn.method);
    return;
  }
  return;
}


// RVA 0x208af00


void MoreMountains_TopDownEngine_TimedSpawner__Spawn
               (MoreMountains_TopDownEngine_TimedSpawner_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TimedSpawner_c *pMVar1;
  code *pcVar2;
  bool bVar3;
  longlong *plVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  System_String_o *pSVar9;
  System_String_o *str1;
  undefined8 uVar10;
  System_Exception_o *__this_02;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184be716b == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMPoolableObject>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<MMPoolableObject>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be716b = '\x01';
  }
  plVar4 = (longlong *)
           (*(__this->klass->vtable)._4_get_ObjectPooler.methodPtr)
                     (__this,(__this->klass->vtable)._4_get_ObjectPooler.method);
  if (plVar4 != (longlong *)0x0) {
    x = (UnityEngine_Object_o *)(**(code **)(*plVar4 + 0x1d8))(plVar4);
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return;
    }
    if (x != (UnityEngine_Object_o *)0x0) {
      pUVar5 = (UnityEngine_Object_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<MMPoolableObject>__);
      bVar3 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        FUN_1800020b0(pUVar6);
        pSVar9 = (System_String_o *)func_0x00018347d990(pUVar6,0);
        str1 = (System_String_o *)
               func_0x00018044faf0(&Str__is_trying_to_spawn_objects_that_don_t_have_a_PoolableObject
                                  );
        pSVar9 = System_String__Concat(pSVar9,str1);
        uVar10 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar10);
        System_Exception___ctor(__this_02,pSVar9);
        uVar10 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_TimedSpawner_Spawn__);
        FUN_18044fd80(__this_02,uVar10);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      pUVar6 = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)x);
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,true);
        pUVar6 = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)x);
        pIVar7 = MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                           (pUVar6,
                            _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMPoolableObject>__
                           );
        if (pIVar7 != (Il2CppObject *)0x0) {
          (*pIVar7->klass->vtable[0xd].methodPtr)(pIVar7);
          pUVar6 = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)x);
          pUVar5 = (UnityEngine_Object_o *)
                   MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                             (pUVar6,
                              _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                             );
          bVar3 = UnityEngine_Object__op_Inequality
                            (pUVar5,(UnityEngine_Object_o *)0x0);
          if (bVar3) {
            if (pUVar5 == (UnityEngine_Object_o *)0x0) goto code_r0x00018208b14e;
            (*(code *)pUVar5->klass[2]._1.parent)(pUVar5);
          }
          __this_00 = UnityEngine_GameObject__get_transform
                                ((UnityEngine_GameObject_o *)x);
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if ((__this_01 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar8 = UnityEngine_Transform__get_position(&UStack_18,__this_01),
             __this_00 != (UnityEngine_Transform_o *)0x0)) {
            UStack_28.x = (pUVar8->fields).x;
            UStack_28.y = (pUVar8->fields).y;
            UStack_28.z = (pUVar8->fields).z;
            UnityEngine_Transform__set_position
                      (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
            fVar11 = UnityEngine_Time__get_time();
            pMVar1 = __this->klass;
            this->_lastSpawnTimestamp = fVar11;
            (*(pMVar1->vtable)._10_DetermineNextFrequency.methodPtr)
                      (__this,(pMVar1->vtable)._10_DetermineNextFrequency.method);
            return;
          }
        }
      }
    }
  }
code_r0x00018208b14e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x208ad10


void MoreMountains_TopDownEngine_TimedSpawner__DetermineNextFrequency
               (MoreMountains_TopDownEngine_TimedSpawner_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    (this->MinFrequency,this->MaxFrequency);
  this->_nextFrequency = fVar1;
  return;
}


// RVA 0x208b1d0


void MoreMountains_TopDownEngine_TimedSpawner__ToggleSpawn
               (MoreMountains_TopDownEngine_TimedSpawner_o *__this,MethodInfo *method)

{
  this->CanSpawn = this->CanSpawn == false;
  return;
}


// RVA 0x208b1e0


void System_Text_EncoderNLS__ClearMustFlush
               (MoreMountains_TopDownEngine_TimedSpawner_o *__this,MethodInfo *method)

{
  this->CanSpawn = false;
  return;
}


// RVA 0x89f950


void MoreMountains_TopDownEngine_TimedSpawner__TurnSpawnOn
               (BehaviorDesigner_Runtime_TaskCoroutine_o *__this,MethodInfo *method)

{
  this->mStop = true;
  return;
}


// RVA 0x208b230


void MoreMountains_TopDownEngine_TimedSpawner___ctor
               (MoreMountains_TopDownEngine_TimedSpawner_o *__this,MethodInfo *method)

{
  this->CanSpawn = true;
  this->MinFrequency = 1.0;
  this->MaxFrequency = 1.0;
  return;
}


