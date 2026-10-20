// RVA 0x2053520


void MoreMountains_Tools_MMMultipleObjectPooler__OnDestroy
               (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = (*(__this->klass->vtable)._13_get_Owner.methodPtr)
                    (__this,(__this->klass->vtable)._13_get_Owner.method);
  if (lVar5 == 0) {
    return;
  }
  uVar3 = System_Array__IndexOf<object>
                    (*(System_Object_array **)(lVar5 + 0x10),(Il2CppObject *)__this,0,
                     *(int32_t *)(lVar5 + 0x18),
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                _Method_System_Collections_Generic_List<MMMultipleObjectPooler>_Remove__
                                + 0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar3 < 0) {
    return;
  }
  if (*(uint *)(lVar5 + 0x18) <= uVar3) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar4 = *(int *)(lVar5 + 0x18) + -1;
  *(int *)(lVar5 + 0x18) = iVar4;
  if ((int)uVar3 < iVar4) {
    System_Array__Copy(*(System_Array_o **)(lVar5 + 0x10),uVar3 + 1,
                       *(System_Array_o **)(lVar5 + 0x10),uVar3,iVar4 - uVar3);
  }
  lVar1 = *(longlong *)(lVar5 + 0x10);
  if (lVar1 != 0) {
    uVar3 = *(uint *)(lVar5 + 0x18);
    if (uVar3 < *(uint *)(lVar1 + 0x18)) {
      *(undefined8 *)(lVar1 + 0x20 + (longlong)(int)uVar3 * 8) = 0;
      func_0x00018044ee10(lVar1 + (longlong)(int)uVar3 * 8 + 0x20,0);
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2051bf0


System_String_o *
MoreMountains_Tools_MMMultipleObjectPooler__DetermineObjectPoolName
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  char cVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_IndexOutOfRangeException_o *pSVar7;
  System_String_o *pSVar8;
  
  if (this->MutualizedPoolName != (System_String_o *)0x0) {
    cVar4 = func_0x000182133030(this->MutualizedPoolName,_Str_,0);
    if (cVar4 == '\0') {
      pSVar8 = this->MutualizedPoolName;
      goto code_r0x000182051c52;
    }
  }
  pSVar8 = (System_String_o *)func_0x00018347d990(__this,0);
code_r0x000182051c52:
  pSVar3 = _Str__MultipleObjectPooler__;
  if ((_Str__MultipleObjectPooler__ == (System_String_o *)0x0) ||
     ((_Str__MultipleObjectPooler__->fields)._stringLength == 0)) {
    if ((pSVar8 != (System_String_o *)0x0) && ((pSVar8->fields)._stringLength != 0)) {
      return pSVar8;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields)._stringLength == 0)) {
    return _Str__MultipleObjectPooler__;
  }
  iVar1 = (_Str__MultipleObjectPooler__->fields)._stringLength;
  pSVar5 = (System_String_o *)func_0x000180474550((pSVar8->fields)._stringLength + iVar1,pSVar8,0);
  if (pSVar5 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar2)();
    return pSVar8;
  }
  if ((pSVar3->fields)._stringLength <= (pSVar5->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar5->fields)._firstChar,(uint8_t *)&(pSVar3->fields)._firstChar,
               (pSVar3->fields)._stringLength * 2);
    if ((pSVar8->fields)._stringLength <= (pSVar5->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar5->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar8->fields)._firstChar,(pSVar8->fields)._stringLength * 2);
      return pSVar5;
    }
    uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
    System_IndexOutOfRangeException___ctor(pSVar7);
    uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar7,uVar6);
    pcVar2 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar2)();
    return pSVar8;
  }
  uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
  System_IndexOutOfRangeException___ctor(pSVar7);
  uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar7,uVar6);
  pcVar2 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar2)();
  return pSVar8;
}


// RVA 0x2051dc0


void MoreMountains_Tools_MMMultipleObjectPooler__FillObjectPool
               (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  longlong lVar5;
  System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *pSVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  MethodInfo *pMVar12;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  Il2CppObject *pIStack_30;
  
  if (cRam0000000184be6f57 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_get_Current__
                 );
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__);
    cRam0000000184be6f57 = '\x01';
  }
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_30 = (Il2CppObject *)0x0;
  if (this->Pool ==
      (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
    return;
  }
  if (((this->Pool)->fields)._size == 0) {
    return;
  }
  cVar3 = (*(__this->klass->vtable)._5_CreateWaitingPool.methodPtr)
                    (__this,(__this->klass->vtable)._5_CreateWaitingPool.method);
  if (cVar3 == '\0') {
    return;
  }
  pSVar6 = this->Pool;
  if (pSVar6 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
code_r0x0001820521f6:
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar6->fields)._size < 2) {
    this->CanPoolSameObjectTwice = true;
  }
  iVar10 = this->PoolingMethod;
  if (iVar10 == 0) {
    pSVar6 = this->Pool;
    if (pSVar6 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
      lVar5 = func_0x00018044ee90(int___TypeInfo,(pSVar6->fields)._size);
      pSVar6 = this->Pool;
      if (pSVar6 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
        uVar9 = 0;
        do {
          if ((pSVar6->fields)._size <= (int)uVar9) {
            do {
              bVar4 = false;
              uVar9 = 0;
              while( true ) {
                pSVar6 = this->Pool;
                if (pSVar6 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0
                   ) goto code_r0x0001820521f6;
                if ((pSVar6->fields)._size <= (int)uVar9) break;
                if (lVar5 == 0) goto code_r0x0001820521f6;
                if (*(uint *)(lVar5 + 0x18) <= uVar9) goto code_r0x0001820521fc;
                if (0 < *(int *)(lVar5 + 0x20 + (longlong)(int)uVar9 * 4)) {
                  pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)
                                      this->Pool,uVar9,
                                      (MethodInfo_DE4380 *)
                                      _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                                     );
                  if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x0001820521f6;
                  (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                            (__this,pIVar7[1].klass,
                             (__this->klass->vtable)._15_AddOneObjectToThePool.method);
                  if (*(uint *)(lVar5 + 0x18) <= uVar9) goto code_r0x0001820521fc;
                  *(int *)(lVar5 + 0x20 + (longlong)(int)uVar9 * 4) =
                       *(int *)(lVar5 + 0x20 + (longlong)(int)uVar9 * 4) + -1;
                  bVar4 = true;
                }
                uVar9 = uVar9 + 1;
              }
              if (!bVar4) {
                return;
              }
            } while( true );
          }
          pSVar6 = this->Pool;
          if (((pSVar6 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) ||
              (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar6,uVar9,
                                   (MethodInfo_DE4380 *)
                                   _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                                  ), pIVar7 == (Il2CppObject *)0x0)) || (lVar5 == 0)) break;
          if (*(uint *)(lVar5 + 0x18) <= uVar9) goto code_r0x0001820521fc;
          *(undefined4 *)(lVar5 + 0x20 + (longlong)(int)uVar9 * 4) =
               *(undefined4 *)&pIVar7[1].monitor;
          uVar9 = uVar9 + 1;
          pSVar6 = this->Pool;
        } while (pSVar6 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0);
      }
    }
    goto code_r0x0001820521f6;
  }
  if (iVar10 != 1) {
    pSVar1 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Pool;
    if (pSVar1 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
    goto code_r0x0001820521f6;
    iVar10 = 0;
    pMVar12 = _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,pSVar1,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__
              );
    auStack_40 = (undefined1  [8])auStack_58._0_8_;
    pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
    pIStack_30 = pIStack_48;
    auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                         _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_MoveNext__
                        );
      pIVar7 = pIStack_30;
      if (!bVar4) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                   _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                   ,pMVar12);
        return;
      }
      pSVar6 = this->Pool;
      if (pSVar6 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) break;
      if ((pSVar6->fields)._size < iVar10) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                   _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                   ,pMVar12);
        return;
      }
      iVar11 = 0;
      while( true ) {
        pSVar6 = this->Pool;
        if (pSVar6 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0)
        goto code_r0x000182052218;
        pMVar12 = _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__;
        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar6,iVar10,
                            (MethodInfo_DE4380 *)
                            _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                           );
        if (pIVar8 == (Il2CppObject *)0x0) goto code_r0x000182052213;
        if (*(int *)&pIVar8[1].monitor <= iVar11) break;
        if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x00018205220e;
        (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                  (__this,pIVar7[1].klass,(__this->klass->vtable)._15_AddOneObjectToThePool.method);
        iVar11 = iVar11 + 1;
      }
      iVar10 = iVar10 + 1;
    }
    goto code_r0x00018205221d;
  }
  pSVar1 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Pool;
  if (pSVar1 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
  goto code_r0x0001820521f6;
  pMVar12 = _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,pSVar1,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__);
  auStack_40 = (undefined1  [8])auStack_58._0_8_;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
  pIStack_30 = pIStack_48;
  auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
  while( true ) {
    bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                       _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_MoveNext__
                      );
    pIVar7 = pIStack_30;
    if (!bVar4) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                 _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                 ,pMVar12);
      return;
    }
    iVar10 = 0;
    if (pIStack_30 == (Il2CppObject *)0x0) break;
    for (; iVar10 < *(int *)&pIVar7[1].monitor; iVar10 = iVar10 + 1) {
      pMVar12 = (__this->klass->vtable)._15_AddOneObjectToThePool.method;
      (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)(__this,pIVar7[1].klass);
    }
  }
code_r0x000182052202:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x00018205220e:
  FUN_18044fdc0();
code_r0x000182052213:
  FUN_18044fdc0();
code_r0x000182052218:
  FUN_18044fdc0();
code_r0x00018205221d:
  /*NullRef*/ THROW();
  return;
code_r0x0001820521fc:
  FUN_18044fdb0();
  goto code_r0x000182052202;
}


// RVA 0x2051a10


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__AddOneObjectToThePool
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,
          UnityEngine_GameObject_o *typeOfObject,MethodInfo *method)

{
  MoreMountains_Tools_MMObjectPool_o *pMVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_Object_o *__this_00;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  System_String_o *value;
  
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)typeOfObject,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return (UnityEngine_GameObject_o *)0x0;
  }
  if (typeOfObject != (UnityEngine_GameObject_o *)0x0) {
    bVar4 = UnityEngine_GameObject__get_activeSelf(typeOfObject);
    UnityEngine_GameObject__SetActive(typeOfObject,false);
    __this_00 = (UnityEngine_Object_o *)
                UnityEngine_Object__Instantiate<object>
                          ((Il2CppObject *)typeOfObject,
                           _Method_UnityEngine_Object_Instantiate<GameObject>__);
    UnityEngine_GameObject__SetActive(typeOfObject,bVar4);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      scene = UnityEngine_GameObject__get_scene(pUVar5);
      UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                ((UnityEngine_GameObject_o *)__this_00,scene);
      if (this->super.NestWaitingPool == false) {
        value = (System_String_o *)func_0x00018347d990(typeOfObject,0);
        if (__this_00 == (UnityEngine_Object_o *)0x0) goto DAT_182051bdf;
      }
      else {
        if (__this_00 == (UnityEngine_Object_o *)0x0) goto DAT_182051bdf;
        __this_01 = UnityEngine_GameObject__get_transform
                              ((UnityEngine_GameObject_o *)__this_00);
        pUVar5 = this->super._waitingPool;
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto DAT_182051bdf;
        p = UnityEngine_GameObject__get_transform(pUVar5);
        if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_182051bdf;
        UnityEngine_Transform__set_parentInternal(__this_01,p);
        value = (System_String_o *)func_0x00018347d990(typeOfObject,0);
      }
      UnityEngine_Object__set_name(__this_00,value);
      pMVar1 = this->super._objectPool;
      if ((pMVar1 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
         (pSVar2 = (pMVar1->fields).PooledGameObjects,
         pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
        FUN_1800036f0(pSVar2,__this_00,_Method_System_Collections_Generic_List<GameObject>_Add__);
        return (UnityEngine_GameObject_o *)__this_00;
      }
    }
  }
DAT_182051bdf:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar5 = (UnityEngine_GameObject_o *)(*pcVar3)();
  return pUVar5;
}


// RVA 0x2053440


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPooledGameObject
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *pUVar3;
  
  iVar1 = this->PoolingMethod;
  if (iVar1 == 0) {
    x = (UnityEngine_Object_o *)
        (*(__this->klass->vtable)._16_GetPooledGameObjectOriginalOrder.methodPtr)(__this);
  }
  else if (iVar1 == 1) {
    x = (UnityEngine_Object_o *)
        (*(__this->klass->vtable)._17_GetPooledGameObjectOriginalOrderSequential.methodPtr)(__this);
  }
  else if (iVar1 == 2) {
    x = (UnityEngine_Object_o *)
        (*(__this->klass->vtable)._20_GetPooledGameObjectRandomBetweenObjects.methodPtr)(__this);
  }
  else if (iVar1 == 3) {
    x = (UnityEngine_Object_o *)
        (*(__this->klass->vtable)._19_GetPooledGameObjectPoolSizeBased.methodPtr)(__this);
  }
  else {
    x = (UnityEngine_Object_o *)0x0;
  }
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  pUVar3 = (UnityEngine_Object_o *)0x0;
  if (bVar2) {
    pUVar3 = x;
  }
  this->_lastPooledObject = (UnityEngine_GameObject_o *)pUVar3;
  func_0x00018044ee10(&this->_lastPooledObject);
  return (UnityEngine_GameObject_o *)x;
}


// RVA 0x2052b70


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPooledGameObjectOriginalOrder
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *pSVar4;
  MoreMountains_Tools_MMObjectPool_o *pMVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  UnityEngine_GameObject_o *pUVar11;
  undefined8 uVar12;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184be6f5a == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6f5a = '\x01';
  }
  pSVar4 = this->Pool;
  if (pSVar4 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
    if ((pSVar4->fields)._size <= this->_currentIndex) {
      (*(__this->klass->vtable)._29_ResetCurrentIndex.methodPtr)
                (__this,(__this->klass->vtable)._29_ResetCurrentIndex.method);
    }
    pSVar4 = this->Pool;
    if ((pSVar4 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) &&
       (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar4,
                            this->_currentIndex,
                            _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                           ), pIVar9 != (Il2CppObject *)0x0)) {
      lVar10 = (*(__this->klass->vtable)._26_GetPoolObject.methodPtr)
                         (__this,pIVar9[1].klass,(__this->klass->vtable)._26_GetPoolObject.method);
      pMVar5 = this->super._objectPool;
      if ((pMVar5 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
         (pSVar6 = (pMVar5->fields).PooledGameObjects,
         pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
        if ((pSVar6->fields)._size <= this->_currentIndex) {
          return (UnityEngine_GameObject_o *)0x0;
        }
        if (lVar10 != 0) {
          if (*(char *)(lVar10 + 0x1d) == '\0') {
            piVar1 = &this->_currentIndex;
            *piVar1 = *piVar1 + 1;
            return (UnityEngine_GameObject_o *)0x0;
          }
          pUVar11 = (UnityEngine_GameObject_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)
                               ((this->super._objectPool)->fields).PooledGameObjects,
                               this->_currentIndex,
                               _Method_System_Collections_Generic_List<GameObject>_get_Item__);
          if ((pUVar11 != (UnityEngine_GameObject_o *)0x0) &&
             (pUVar11 = System_IntPtr__op_Explicit(pUVar11),
             pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
            bVar8 = UnityEngine_GameObject__get_activeInHierarchy(pUVar11);
            pMVar5 = this->super._objectPool;
            if (bVar8) {
              if ((((pMVar5 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
                   (pSVar6 = (pMVar5->fields).PooledGameObjects,
                   pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0)) &&
                  (pUVar11 = (UnityEngine_GameObject_o *)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar6,
                                        this->_currentIndex,
                                        _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                       ), pUVar11 != (UnityEngine_GameObject_o *)0x0)) &&
                 (pUVar11 = System_IntPtr__op_Explicit(pUVar11),
                 pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
                uVar12 = func_0x00018347d990(pUVar11,0);
                pMVar5 = this->super._objectPool;
                if (pMVar5 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
                  x = (UnityEngine_Object_o *)
                      (*(__this->klass->vtable)._23_FindInactiveObject.methodPtr)
                                (__this,uVar12,(pMVar5->fields).PooledGameObjects,
                                 (__this->klass->vtable)._23_FindInactiveObject.method);
                  bVar8 = UnityEngine_Object__op_Inequality
                                    (x,(UnityEngine_Object_o *)0x0);
                  if (bVar8) {
                    piVar1 = &this->_currentIndex;
                    *piVar1 = *piVar1 + 1;
                    return (UnityEngine_GameObject_o *)x;
                  }
                  if ((bool)*(char *)(lVar10 + 0x1c) != bVar8) {
                    piVar1 = &this->_currentIndex;
                    *piVar1 = *piVar1 + 1;
                                                            pUVar11 = (UnityEngine_GameObject_o *)
                              (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                                        (__this,*(undefined8 *)(lVar10 + 0x10),
                                         (__this->klass->vtable)._15_AddOneObjectToThePool.method);
                    return pUVar11;
                  }
                  return (UnityEngine_GameObject_o *)0x0;
                }
              }
            }
            else {
              uVar2 = this->_currentIndex;
              piVar1 = &this->_currentIndex;
              *piVar1 = *piVar1 + 1;
              if ((pMVar5 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
                 (pSVar6 = (pMVar5->fields).PooledGameObjects,
                 pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                if ((uint)(pSVar6->fields)._size <= uVar2) {
                  System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
                }
                pUVar3 = (pSVar6->fields)._items;
                if (pUVar3 == (UnityEngine_GameObject_array *)0x0) {
                  FUN_18044fdc0();
                  pcVar7 = (code *)swi(3);
                  pUVar11 = (UnityEngine_GameObject_o *)(*pcVar7)();
                  return pUVar11;
                }
                if ((uint)pUVar3->max_length <= uVar2) {
                  FUN_18044fdb0();
                  pcVar7 = (code *)swi(3);
                  pUVar11 = (UnityEngine_GameObject_o *)(*pcVar7)();
                  return pUVar11;
                }
                return pUVar3->m_Items[(int)uVar2];
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pUVar11 = (UnityEngine_GameObject_o *)(*pcVar7)();
  return pUVar11;
}


// RVA 0x20528a0


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPooledGameObjectOriginalOrderSequential
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *pSVar4;
  MoreMountains_Tools_MMMultipleObjectPooler_c *pMVar5;
  MoreMountains_Tools_MMObjectPool_o *pMVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  code *pcVar8;
  bool bVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  undefined8 uVar13;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184be6f5b == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6f5b = '\x01';
  }
  pSVar4 = this->Pool;
  if (pSVar4 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
    if ((pSVar4->fields)._size <= this->_currentIndex) {
      pMVar5 = __this->klass;
      this->_currentCount = 0;
      (*(pMVar5->vtable)._29_ResetCurrentIndex.methodPtr)
                (__this,(pMVar5->vtable)._29_ResetCurrentIndex.method);
    }
    pSVar4 = this->Pool;
    if ((pSVar4 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) &&
       (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,
                             this->_currentIndex,
                             _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                            ), pIVar10 != (Il2CppObject *)0x0)) {
      lVar11 = (*(__this->klass->vtable)._26_GetPoolObject.methodPtr)
                         (__this,pIVar10[1].klass,(__this->klass->vtable)._26_GetPoolObject.method);
      pMVar6 = this->super._objectPool;
      if ((pMVar6 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
         (pSVar7 = (pMVar6->fields).PooledGameObjects,
         pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
        if ((pSVar7->fields)._size <= this->_currentIndex) {
          return (UnityEngine_GameObject_o *)0x0;
        }
        if (lVar11 != 0) {
          if (*(char *)(lVar11 + 0x1d) == '\0') {
            piVar1 = &this->_currentIndex;
            *piVar1 = *piVar1 + 1;
            this->_currentCount = 0;
            return (UnityEngine_GameObject_o *)0x0;
          }
          pUVar12 = (UnityEngine_GameObject_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)
                               ((this->super._objectPool)->fields).PooledGameObjects,
                               this->_currentIndex,
                               _Method_System_Collections_Generic_List<GameObject>_get_Item__);
          if ((pUVar12 != (UnityEngine_GameObject_o *)0x0) &&
             (pUVar12 = System_IntPtr__op_Explicit(pUVar12),
             pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
            bVar9 = UnityEngine_GameObject__get_activeInHierarchy(pUVar12);
            if (bVar9) {
              pSVar4 = this->Pool;
              if (((pSVar4 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0
                   ) && (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                             ((System_Collections_Generic_List_object__o *)pSVar4,
                                              this->_currentIndex,
                                              _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                                             ), pIVar10 != (Il2CppObject *)0x0)) &&
                 (pIVar10[1].klass != (Il2CppClass *)0x0)) {
                uVar13 = func_0x00018347d990(pIVar10[1].klass,0);
                pMVar6 = this->super._objectPool;
                if (pMVar6 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
                  x = (UnityEngine_Object_o *)
                      (*(__this->klass->vtable)._23_FindInactiveObject.methodPtr)
                                (__this,uVar13,(pMVar6->fields).PooledGameObjects,
                                 (__this->klass->vtable)._23_FindInactiveObject.method);
                  bVar9 = UnityEngine_Object__op_Inequality
                                    (x,(UnityEngine_Object_o *)0x0);
                  if (bVar9) {
                    pMVar5 = __this->klass;
                    piVar1 = &this->_currentCount;
                    *piVar1 = *piVar1 + 1;
                    (*(pMVar5->vtable)._18_OrderSequentialResetCounter.methodPtr)
                              (__this,lVar11,(pMVar5->vtable)._18_OrderSequentialResetCounter.method
                              );
                    return (UnityEngine_GameObject_o *)x;
                  }
                  if ((bool)*(char *)(lVar11 + 0x1c) != bVar9) {
                    pMVar5 = __this->klass;
                    piVar1 = &this->_currentCount;
                    *piVar1 = *piVar1 + 1;
                    (*(pMVar5->vtable)._18_OrderSequentialResetCounter.methodPtr)
                              (__this,lVar11,(pMVar5->vtable)._18_OrderSequentialResetCounter.method
                              );
                                                            pUVar12 = (UnityEngine_GameObject_o *)
                              (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                                        (__this,*(undefined8 *)(lVar11 + 0x10),
                                         (__this->klass->vtable)._15_AddOneObjectToThePool.method);
                    return pUVar12;
                  }
                  piVar1 = &this->_currentIndex;
                  *piVar1 = *piVar1 + 1;
                  this->_currentCount = 0;
                  return (UnityEngine_GameObject_o *)0x0;
                }
              }
            }
            else {
              pMVar5 = __this->klass;
              piVar1 = &this->_currentCount;
              *piVar1 = *piVar1 + 1;
              (*(pMVar5->vtable)._18_OrderSequentialResetCounter.methodPtr)
                        (__this,lVar11,(pMVar5->vtable)._18_OrderSequentialResetCounter.method);
              pMVar6 = this->super._objectPool;
              if ((pMVar6 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
                 (pSVar7 = (pMVar6->fields).PooledGameObjects,
                 pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                uVar2 = this->_currentIndex;
                if ((uint)(pSVar7->fields)._size <= uVar2) {
                  System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
                }
                pUVar3 = (pSVar7->fields)._items;
                if (pUVar3 == (UnityEngine_GameObject_array *)0x0) {
                  FUN_18044fdc0();
                  pcVar8 = (code *)swi(3);
                  pUVar12 = (UnityEngine_GameObject_o *)(*pcVar8)();
                  return pUVar12;
                }
                if ((uint)pUVar3->max_length <= uVar2) {
                  FUN_18044fdb0();
                  pcVar8 = (code *)swi(3);
                  pUVar12 = (UnityEngine_GameObject_o *)(*pcVar8)();
                  return pUVar12;
                }
                return pUVar3->m_Items[(int)uVar2];
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar8 = (code *)swi(3);
  pUVar12 = (UnityEngine_GameObject_o *)(*pcVar8)();
  return pUVar12;
}


// RVA 0x2053580


void MoreMountains_Tools_MMMultipleObjectPooler__OrderSequentialResetCounter
               (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,
               MoreMountains_Tools_MMMultipleObjectPoolerObject_o *searchedObject,MethodInfo *method
               )

{
  int32_t *piVar1;
  code *pcVar2;
  
  if (searchedObject != (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)0x0) {
    if ((searchedObject->fields).PoolSize <= this->_currentCount) {
      piVar1 = &this->_currentIndex;
      *piVar1 = *piVar1 + 1;
      this->_currentCount = 0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2052df0


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPooledGameObjectPoolSizeBased
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  int32_t index;
  Il2CppObject *pIVar5;
  UnityEngine_Object_o *x;
  undefined8 uVar6;
  UnityEngine_Object_o *pUVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *pUVar9;
  MoreMountains_Tools_MMObjectPool_o *pMVar10;
  int iVar11;
  
  pMVar10 = this->super._objectPool;
  if ((pMVar10 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
     (pSVar1 = (pMVar10->fields).PooledGameObjects,
     pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
    index = UnityEngine_Random__Range(0,(pSVar1->fields)._size);
    pMVar10 = this->super._objectPool;
    iVar11 = 0;
    if (pMVar10 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
      while (pSVar1 = (pMVar10->fields).PooledGameObjects,
            pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<GameObject>_get_Item__);
        cVar3 = (*(__this->klass->vtable)._27_PoolObjectEnabled.methodPtr)(__this,pIVar5);
        if (cVar3 != '\0') {
code_r0x000182052ef5:
          pMVar10 = this->super._objectPool;
          if ((pMVar10 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
             (pSVar1 = (pMVar10->fields).PooledGameObjects,
             pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
            pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                _Method_System_Collections_Generic_List<GameObject>_get_Item__);
            cVar3 = (*(__this->klass->vtable)._27_PoolObjectEnabled.methodPtr)
                              (__this,pIVar5,(__this->klass->vtable)._27_PoolObjectEnabled.method);
            if (cVar3 == '\0') goto code_r0x00018205317a;
            iVar11 = 0;
            cVar3 = this->CanPoolSameObjectTwice;
            goto joined_r0x000182052f42;
          }
          break;
        }
        pMVar10 = this->super._objectPool;
        if ((pMVar10 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
           (pSVar1 = (pMVar10->fields).PooledGameObjects,
           pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0)) break;
        if ((pSVar1->fields)._size <= iVar11) goto code_r0x000182052ef5;
        index = UnityEngine_Random__Range(0,(pSVar1->fields)._size);
        pMVar10 = this->super._objectPool;
        iVar11 = iVar11 + 1;
        if (pMVar10 == (MoreMountains_Tools_MMObjectPool_o *)0x0) break;
      }
    }
  }
code_r0x000182053181:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar9 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar9;
joined_r0x000182052f42:
  if (cVar3 != '\0') goto code_r0x000182052fe0;
  pMVar10 = this->super._objectPool;
  if ((pMVar10 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
     (pSVar1 = (pMVar10->fields).PooledGameObjects,
     pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto code_r0x000182053181;
  x = (UnityEngine_Object_o *)
      System_Collections_Generic_List<DataPoint<int>>__get_Item
                ((System_Collections_Generic_List_object__o *)pSVar1,index,
                 _Method_System_Collections_Generic_List<GameObject>_get_Item__);
  pUVar7 = (UnityEngine_Object_o *)this->_lastPooledObject;
  bVar4 = UnityEngine_Object__op_Equality(x,pUVar7);
  if (!bVar4) goto code_r0x000182052fe0;
  pMVar10 = this->super._objectPool;
  if ((pMVar10 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
     (pSVar1 = (pMVar10->fields).PooledGameObjects,
     pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto code_r0x000182053181;
  if ((pSVar1->fields)._size <= iVar11) goto code_r0x000182052fe0;
  index = UnityEngine_Random__Range(0,(pSVar1->fields)._size);
  iVar11 = iVar11 + 1;
  cVar3 = this->CanPoolSameObjectTwice;
  goto joined_r0x000182052f42;
code_r0x000182052fe0:
  pMVar10 = this->super._objectPool;
  if ((((pMVar10 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
       (pSVar1 = (pMVar10->fields).PooledGameObjects,
       pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0)) &&
      (pUVar9 = (UnityEngine_GameObject_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar1,index,
                           _Method_System_Collections_Generic_List<GameObject>_get_Item__),
      pUVar9 != (UnityEngine_GameObject_o *)0x0)) &&
     (pUVar9 = System_IntPtr__op_Explicit(pUVar9),
     pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9);
    pMVar10 = this->super._objectPool;
    if (pMVar10 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
      pSVar1 = (pMVar10->fields).PooledGameObjects;
      if (bVar4) {
        if (((pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) &&
            (pUVar9 = (UnityEngine_GameObject_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                 _Method_System_Collections_Generic_List<GameObject>_get_Item__),
            pUVar9 != (UnityEngine_GameObject_o *)0x0)) &&
           (pUVar9 = System_IntPtr__op_Explicit(pUVar9),
           pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
          uVar6 = func_0x00018347d990(pUVar9,0);
          pMVar10 = this->super._objectPool;
          if (pMVar10 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
            pUVar7 = (UnityEngine_Object_o *)
                     (*(__this->klass->vtable)._23_FindInactiveObject.methodPtr)
                               (__this,uVar6,(pMVar10->fields).PooledGameObjects,
                                (__this->klass->vtable)._23_FindInactiveObject.method);
            bVar4 = UnityEngine_Object__op_Inequality
                              (pUVar7,(UnityEngine_Object_o *)0x0);
            if (!bVar4) {
              pMVar10 = this->super._objectPool;
              if (((pMVar10 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
                  (pSVar1 = (pMVar10->fields).PooledGameObjects,
                  pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0)) ||
                 (pUVar9 = (UnityEngine_GameObject_o *)
                           System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                      _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                     ), pUVar9 == (UnityEngine_GameObject_o *)0x0))
              goto code_r0x000182053181;
              pUVar9 = System_IntPtr__op_Explicit(pUVar9);
              lVar8 = (*(__this->klass->vtable)._26_GetPoolObject.methodPtr)
                                (__this,pUVar9,(__this->klass->vtable)._26_GetPoolObject.method);
              if ((lVar8 == 0) || (*(char *)(lVar8 + 0x1c) == '\0')) {
code_r0x00018205317a:
                pUVar7 = (UnityEngine_Object_o *)0x0;
              }
              else {
                pUVar7 = (UnityEngine_Object_o *)
                         (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                                   (__this,*(undefined8 *)(lVar8 + 0x10),
                                    (__this->klass->vtable)._15_AddOneObjectToThePool.method);
              }
            }
            return (UnityEngine_GameObject_o *)pUVar7;
          }
        }
      }
      else if (pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        pUVar9 = (UnityEngine_GameObject_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<GameObject>_get_Item__);
        return pUVar9;
      }
    }
  }
  goto code_r0x000182053181;
}


// RVA 0x2053190


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPooledGameObjectRandomBetweenObjects
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  char cVar1;
  System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *pSVar2;
  Il2CppClass *x;
  MoreMountains_Tools_MMObjectPool_o *pMVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  int index;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  int iVar11;
  int iVar12;
  int index_00;
  
  if (cRam0000000184be6f5d == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__);
    il2cpp_init_metadata();
    cRam0000000184be6f5d = '\x01';
  }
  pSVar2 = this->Pool;
  if (pSVar2 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
code_r0x000182053431:
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    pUVar10 = (UnityEngine_GameObject_o *)(*pcVar5)();
    return pUVar10;
  }
  index = UnityEngine_Random__Range(0,(pSVar2->fields)._size);
  iVar12 = 0;
  cVar1 = this->CanPoolSameObjectTwice;
  while (cVar1 == '\0') {
    pSVar2 = this->Pool;
    if ((pSVar2 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) ||
       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                           ), pIVar7 == (Il2CppObject *)0x0)) goto code_r0x000182053431;
    x = pIVar7[1].klass;
    pUVar9 = (UnityEngine_Object_o *)this->_lastPooledObject;
    bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,pUVar9);
    if (!bVar6) break;
    pMVar3 = this->super._objectPool;
    if ((pMVar3 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
       (pSVar4 = (pMVar3->fields).PooledGameObjects,
       pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto code_r0x000182053431;
    if ((pSVar4->fields)._size <= iVar12) break;
    pSVar2 = this->Pool;
    if (pSVar2 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0)
    goto code_r0x000182053431;
    index = UnityEngine_Random__Range(0,(pSVar2->fields)._size);
    iVar12 = iVar12 + 1;
    cVar1 = this->CanPoolSameObjectTwice;
  }
  iVar12 = index + 1;
  iVar11 = 0;
  do {
    if (index == iVar12) {
      return (UnityEngine_GameObject_o *)0x0;
    }
    pMVar3 = this->super._objectPool;
    if ((pMVar3 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
       (pSVar4 = (pMVar3->fields).PooledGameObjects,
       pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto code_r0x000182053431;
    if ((pSVar4->fields)._size <= iVar11) {
      return (UnityEngine_GameObject_o *)0x0;
    }
    pSVar2 = this->Pool;
    if (pSVar2 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0)
    goto code_r0x000182053431;
    index_00 = 0;
    if (index < (pSVar2->fields)._size) {
      index_00 = index;
    }
    pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar2,index_00,
                        _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                       );
    if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x000182053431;
    if (*(char *)((longlong)&pIVar7[1].monitor + 5) != '\0') {
      pSVar2 = this->Pool;
      if (((pSVar2 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) ||
          (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,index_00,
                               _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                              ), pIVar7 == (Il2CppObject *)0x0)) ||
         (pIVar7[1].klass == (Il2CppClass *)0x0)) goto code_r0x000182053431;
      uVar8 = func_0x00018347d990(pIVar7[1].klass,0);
      pMVar3 = this->super._objectPool;
      if (pMVar3 == (MoreMountains_Tools_MMObjectPool_o *)0x0) goto code_r0x000182053431;
      pUVar9 = (UnityEngine_Object_o *)
               (*(__this->klass->vtable)._23_FindInactiveObject.methodPtr)
                         (__this,uVar8,(pMVar3->fields).PooledGameObjects,
                          (__this->klass->vtable)._23_FindInactiveObject.method);
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar9,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        return (UnityEngine_GameObject_o *)pUVar9;
      }
      pSVar2 = this->Pool;
      if ((pSVar2 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) ||
         (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index_00,
                              _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                             ), pIVar7 == (Il2CppObject *)0x0)) goto code_r0x000182053431;
      if (*(char *)((longlong)&pIVar7[1].monitor + 4) != '\0') {
        pSVar2 = this->Pool;
        if ((pSVar2 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) &&
           (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,index_00,
                                _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                               ), pIVar7 != (Il2CppObject *)0x0)) {
          pUVar10 = (UnityEngine_GameObject_o *)
                    (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                              (__this,pIVar7[1].klass,
                               (__this->klass->vtable)._15_AddOneObjectToThePool.method);
          return pUVar10;
        }
        goto code_r0x000182053431;
      }
    }
    index = index_00 + 1;
    iVar11 = iVar11 + 1;
  } while( true );
}


// RVA 0x2052670


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPooledGamObjectAtIndex
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  if (cRam0000000184be6f5e == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__);
    cRam0000000184be6f5e = '\x01';
  }
  if (index < 0) {
    return (UnityEngine_GameObject_o *)0x0;
  }
  __this_00 = this->Pool;
  if (__this_00 != (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0) {
    if ((__this_00->fields)._size <= index) {
      return (UnityEngine_GameObject_o *)0x0;
    }
    pIVar2 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,index,
                        _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_get_Item__
                       );
    if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2[1].klass != (Il2CppClass *)0x0)) {
      pSVar3 = (System_String_o *)func_0x00018347d990(pIVar2[1].klass,0);
      this->_tempSearchedName = pSVar3;
      func_0x00018044ee10(&this->_tempSearchedName,pSVar3);
                                              pUVar4 = (UnityEngine_GameObject_o *)
               (*(__this->klass->vtable)._22_GetPooledGameObjectOfType.methodPtr)
                         (__this,this->_tempSearchedName,
                          (__this->klass->vtable)._22_GetPooledGameObjectOfType.method);
      return pUVar4;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_GameObject_o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x2052730


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPooledGameObjectOfType
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,System_String_o *searchedName,
          MethodInfo *method)

{
  MoreMountains_Tools_MMObjectPool_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  undefined8 uVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *pUVar7;
  
  pMVar1 = this->super._objectPool;
  if (pMVar1 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
    pUVar4 = (UnityEngine_Object_o *)
             (*(__this->klass->vtable)._23_FindInactiveObject.methodPtr)
                       (__this,searchedName,(pMVar1->fields).PooledGameObjects,
                        (__this->klass->vtable)._23_FindInactiveObject.method);
    bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      return (UnityEngine_GameObject_o *)pUVar4;
    }
    pMVar1 = this->super._objectPool;
    if (pMVar1 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
      pUVar4 = (UnityEngine_Object_o *)
               (*(__this->klass->vtable)._25_FindObject.methodPtr)
                         (__this,searchedName,(pMVar1->fields).PooledGameObjects,
                          (__this->klass->vtable)._25_FindObject.method);
      bVar3 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        return (UnityEngine_GameObject_o *)0x0;
      }
      pMVar1 = this->super._objectPool;
      if (pMVar1 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
        uVar5 = (*(__this->klass->vtable)._25_FindObject.methodPtr)
                          (__this,searchedName,(pMVar1->fields).PooledGameObjects,
                           (__this->klass->vtable)._25_FindObject.method);
        lVar6 = (*(__this->klass->vtable)._26_GetPoolObject.methodPtr)
                          (__this,uVar5,(__this->klass->vtable)._26_GetPoolObject.method);
        if (lVar6 != 0) {
          if (*(char *)(lVar6 + 0x1c) == '\0') {
            return (UnityEngine_GameObject_o *)0x0;
          }
                                                  pUVar7 = (UnityEngine_GameObject_o *)
                   (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                             (__this,pUVar4,(__this->klass->vtable)._15_AddOneObjectToThePool.method
                             );
          return pUVar7;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar7 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar7;
}


// RVA 0x20522e0


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__FindInactiveObject
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,System_String_o *searchedName,
          System_Collections_Generic_List_GameObject__o *list,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  System_String_o *__this_00;
  UnityEngine_GameObject_o *pUVar5;
  uint index;
  
  index = 0;
  if (list == (System_Collections_Generic_List_GameObject__o *)0x0) {
code_r0x0001820523df:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar5 = (UnityEngine_GameObject_o *)(*pcVar2)();
    return pUVar5;
  }
  do {
    if ((list->fields)._size <= (int)index) {
      return (UnityEngine_GameObject_o *)0x0;
    }
    pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)list,index,
                        _Method_System_Collections_Generic_List<GameObject>_get_Item__);
    if ((pIVar4 == (Il2CppObject *)0x0) ||
       (__this_00 = (System_String_o *)func_0x00018347d990(pIVar4,0),
       __this_00 == (System_String_o *)0x0)) goto code_r0x0001820523df;
    bVar3 = System_String__Equals(__this_00,searchedName);
    if (bVar3) {
      pUVar5 = (UnityEngine_GameObject_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)list,index,
                          _Method_System_Collections_Generic_List<GameObject>_get_Item__);
      if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar5 = System_IntPtr__op_Explicit(pUVar5),
         pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820523df;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
      if (!bVar3) {
        if ((uint)(list->fields)._size <= index) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
        }
        pUVar1 = (list->fields)._items;
        if (pUVar1 == (UnityEngine_GameObject_array *)0x0) {
          FUN_18044fdc0();
          pcVar2 = (code *)swi(3);
          pUVar5 = (UnityEngine_GameObject_o *)(*pcVar2)();
          return pUVar5;
        }
        if ((uint)pUVar1->max_length <= index) {
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          pUVar5 = (UnityEngine_GameObject_o *)(*pcVar2)();
          return pUVar5;
        }
        return pUVar1->m_Items[(int)index];
      }
    }
    index = index + 1;
  } while( true );
}


// RVA 0x2052230


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__FindAnyInactiveObject
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,
          System_Collections_Generic_List_GameObject__o *list,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  uint index;
  
  index = 0;
  if (list != (System_Collections_Generic_List_GameObject__o *)0x0) {
    while( true ) {
      if ((list->fields)._size <= (int)index) {
        return (UnityEngine_GameObject_o *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)list,index,
                          _Method_System_Collections_Generic_List<GameObject>_get_Item__);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
      pUVar4 = System_IntPtr__op_Explicit(pUVar4);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) break;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
      if (!bVar3) {
        if ((uint)(list->fields)._size <= index) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
        }
        pUVar1 = (list->fields)._items;
        if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
          if (index < (uint)pUVar1->max_length) {
            return pUVar1->m_Items[(int)index];
          }
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
          return pUVar4;
        }
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
        return pUVar4;
      }
      index = index + 1;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x20523f0


UnityEngine_GameObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__FindObject
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,System_String_o *searchedName,
          System_Collections_Generic_List_GameObject__o *list,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  Il2CppObject *pIVar5;
  System_String_o *__this_00;
  uint index;
  
  index = 0;
  if (list != (System_Collections_Generic_List_GameObject__o *)0x0) {
    while( true ) {
      if ((list->fields)._size <= (int)index) {
        return (UnityEngine_GameObject_o *)0x0;
      }
      pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)list,index,
                          _Method_System_Collections_Generic_List<GameObject>_get_Item__);
      if (pIVar5 == (Il2CppObject *)0x0) break;
      __this_00 = (System_String_o *)func_0x00018347d990(pIVar5,0);
      if (__this_00 == (System_String_o *)0x0) break;
      bVar3 = System_String__Equals(__this_00,searchedName);
      if (bVar3) {
        if ((uint)(list->fields)._size <= index) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
        }
        pUVar1 = (list->fields)._items;
        if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
          if (index < (uint)pUVar1->max_length) {
            return pUVar1->m_Items[(int)index];
          }
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
          return pUVar4;
        }
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
        return pUVar4;
      }
      index = index + 1;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x20524b0


MoreMountains_Tools_MMMultipleObjectPoolerObject_o *
MoreMountains_Tools_MMMultipleObjectPooler__GetPoolObject
          (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,
          UnityEngine_GameObject_o *testedObject,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *__this_01;
  System_String_o *value;
  MoreMountains_Tools_MMMultipleObjectPoolerObject_o *pMVar4;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  MoreMountains_Tools_MMMultipleObjectPoolerObject_o *pMStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  MoreMountains_Tools_MMMultipleObjectPoolerObject_o *pMStack_38;
  
  if (cRam0000000184be6f63 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6f63 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pMStack_38 = (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)0x0;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)testedObject,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Pool;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pMVar4 = (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)(*pcVar2)();
      return pMVar4;
    }
    method_00 = 
    _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__
              );
    auStack_48 = (undefined1  [8])auStack_60._0_8_;
    pvStack_40 = (void *)auStack_60._8_8_;
    pMStack_38 = pMStack_50;
    auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                         _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_MoveNext__
                        );
      pMVar4 = pMStack_38;
      if (!bVar3) break;
      if (testedObject == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182052654;
      __this_01 = (System_String_o *)func_0x00018347d990(testedObject,0);
      if (pMVar4 == (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)0x0) {
code_r0x00018205264f:
        FUN_18044fdc0();
code_r0x000182052654:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar2 = (code *)swi(3);
        pMVar4 = (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)(*pcVar2)();
        return pMVar4;
      }
      pUVar1 = (pMVar4->fields).GameObjectToPool;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
code_r0x00018205264a:
        FUN_18044fdc0();
        goto code_r0x00018205264f;
      }
      value = (System_String_o *)func_0x00018347d990(pUVar1,0);
      if (__this_01 == (System_String_o *)0x0) {
        FUN_18044fdc0();
        goto code_r0x00018205264a;
      }
      method_00 = (MethodInfo *)0x0;
      bVar3 = System_String__Equals(__this_01,value);
      if (bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                   _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                   ,method_00);
        return pMVar4;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
               _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
               ,method_00);
  }
  return (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)0x0;
}


// RVA 0x20535b0


bool MoreMountains_Tools_MMMultipleObjectPooler__PoolObjectEnabled
               (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,
               UnityEngine_GameObject_o *testedObject,MethodInfo *method)

{
  longlong lVar1;
  
  lVar1 = (*(__this->klass->vtable)._26_GetPoolObject.methodPtr)
                    (__this,testedObject,(__this->klass->vtable)._26_GetPoolObject.method);
  if (lVar1 == 0) {
    return false;
  }
  return (bool)*(undefined1 *)(lVar1 + 0x1d);
}


// RVA 0x2051c70


void MoreMountains_Tools_MMMultipleObjectPooler__EnableObjects
               (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,System_String_o *name,
               bool newStatus,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  System_String_o *value;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  if (cRam0000000184be6f64 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__
                 );
    cRam0000000184be6f64 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Pool;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_GetEnumerator__);
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pIStack_38 = pIStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
  while( true ) {
    bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_MoveNext__
                      );
    pIVar2 = pIStack_38;
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPoolerObject>_Dispose__
                 ,method_00);
      return;
    }
    if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x000182051dad;
    if (pIStack_38[1].klass == (Il2CppClass *)0x0) break;
    value = (System_String_o *)func_0x00018347d990(pIStack_38[1].klass,0);
    if (name == (System_String_o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = (MethodInfo *)0x0;
    bVar3 = System_String__Equals(name,value);
    if (bVar3) {
      *(bool *)((longlong)&pIVar2[1].monitor + 5) = newStatus;
    }
  }
  FUN_18044fdc0();
code_r0x000182051dad:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20535e0


void MoreMountains_Tools_MMMultipleObjectPooler__ResetCurrentIndex
               (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  this->_currentIndex = 0;
  this->_currentIndexCounter = 0;
  return;
}


// RVA 0x20535f0


void MoreMountains_Tools_MMMultipleObjectPooler___ctor
               (MoreMountains_Tools_MMMultipleObjectPooler_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->PoolingMethod = 3;
  this->CanPoolSameObjectTwice = true;
  this->MutualizedPoolName = _Str_;
  func_0x00018044ee10(&this->MutualizedPoolName,_Str_);
  this->super.NestWaitingPool = true;
  return;
}


