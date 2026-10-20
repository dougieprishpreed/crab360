// RVA 0x20566c0


void MoreMountains_Tools_MMSimpleObjectPooler__OnDestroy
               (MoreMountains_Tools_MMSimpleObjectPooler_o *__this,MethodInfo *method)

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
                                _Method_System_Collections_Generic_List<MMSimpleObjectPooler>_Remove__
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


// RVA 0x2056450


void MoreMountains_Tools_MMSimpleObjectPooler__FillObjectPool
               (MoreMountains_Tools_MMSimpleObjectPooler_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  MoreMountains_Tools_MMObjectPool_o *pMVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  
  x = (UnityEngine_Object_o *)this->GameObjectToPool;
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pMVar1 = this->super._objectPool;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->super._objectPool;
      if ((pMVar1 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
         (pSVar2 = (pMVar1->fields).PooledGameObjects,
         pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto code_r0x000182056593;
      if (this->PoolSize < (pSVar2->fields)._size) {
        return;
      }
    }
    (*(__this->klass->vtable)._5_CreateWaitingPool.methodPtr)(__this);
    iVar5 = this->PoolSize;
    pMVar1 = this->super._objectPool;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->super._objectPool;
      if ((pMVar1 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
         (pSVar2 = (pMVar1->fields).PooledGameObjects,
         pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0)) {
code_r0x000182056593:
        /*NullRef*/ THROW();
        return;
      }
      iVar5 = iVar5 - (pSVar2->fields)._size;
    }
    if (0 < iVar5) {
      do {
        (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                  (__this,(__this->klass->vtable)._15_AddOneObjectToThePool.method);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}


// RVA 0x20563f0


System_String_o *
MoreMountains_Tools_MMSimpleObjectPooler__DetermineObjectPoolName
          (MoreMountains_Tools_MMSimpleObjectPooler_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_IndexOutOfRangeException_o *pSVar7;
  System_String_o *pSVar8;
  
  pUVar2 = this->GameObjectToPool;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar3)();
    return pSVar8;
  }
  pSVar4 = (System_String_o *)func_0x00018347d990(pUVar2,0);
  pSVar8 = _Str__SimpleObjectPooler__;
  if ((_Str__SimpleObjectPooler__ == (System_String_o *)0x0) ||
     ((_Str__SimpleObjectPooler__->fields)._stringLength == 0)) {
    if ((pSVar4 != (System_String_o *)0x0) && ((pSVar4->fields)._stringLength != 0)) {
      return pSVar4;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields)._stringLength == 0)) {
    return _Str__SimpleObjectPooler__;
  }
  iVar1 = (_Str__SimpleObjectPooler__->fields)._stringLength;
  pSVar5 = (System_String_o *)func_0x000180474550((pSVar4->fields)._stringLength + iVar1,pSVar4,0);
  if (pSVar5 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar3)();
    return pSVar8;
  }
  if ((pSVar8->fields)._stringLength <= (pSVar5->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar5->fields)._firstChar,(uint8_t *)&(pSVar8->fields)._firstChar,
               (pSVar8->fields)._stringLength * 2);
    if ((pSVar4->fields)._stringLength <= (pSVar5->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar5->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar4->fields)._firstChar,(pSVar4->fields)._stringLength * 2);
      return pSVar5;
    }
    uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
    System_IndexOutOfRangeException___ctor(pSVar7);
    uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar7,uVar6);
    pcVar3 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar3)();
    return pSVar8;
  }
  uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
  System_IndexOutOfRangeException___ctor(pSVar7);
  uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar7,uVar6);
  pcVar3 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar3)();
  return pSVar8;
}


// RVA 0x20565a0


UnityEngine_GameObject_o *
MoreMountains_Tools_MMSimpleObjectPooler__GetPooledGameObject
          (MoreMountains_Tools_MMSimpleObjectPooler_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  MoreMountains_Tools_MMObjectPool_o *pMVar6;
  uint index;
  
  pMVar6 = this->super._objectPool;
  index = 0;
  if (pMVar6 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
    while (pSVar2 = (pMVar6->fields).PooledGameObjects,
          pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      if ((pSVar2->fields)._size <= (int)index) {
        if (this->PoolCanExpand != false) {
                                                  pUVar5 = (UnityEngine_GameObject_o *)
                   (*(__this->klass->vtable)._15_AddOneObjectToThePool.methodPtr)
                             (__this,(__this->klass->vtable)._15_AddOneObjectToThePool.method);
          return pUVar5;
        }
        return (UnityEngine_GameObject_o *)0x0;
      }
      pMVar6 = this->super._objectPool;
      if ((((pMVar6 == (MoreMountains_Tools_MMObjectPool_o *)0x0) ||
           (pSVar2 = (pMVar6->fields).PooledGameObjects,
           pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0)) ||
          (pUVar5 = (UnityEngine_GameObject_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar2,index,
                               _Method_System_Collections_Generic_List<GameObject>_get_Item__),
          pUVar5 == (UnityEngine_GameObject_o *)0x0)) ||
         (pUVar5 = System_IntPtr__op_Explicit(pUVar5),
         pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
      bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5);
      pMVar6 = this->super._objectPool;
      if (!bVar4) {
        if ((pMVar6 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
           (pSVar2 = (pMVar6->fields).PooledGameObjects,
           pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
          if ((uint)(pSVar2->fields)._size <= index) {
            System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
          }
          pUVar1 = (pSVar2->fields)._items;
          if (pUVar1 == (UnityEngine_GameObject_array *)0x0) {
            FUN_18044fdc0();
            pcVar3 = (code *)swi(3);
            pUVar5 = (UnityEngine_GameObject_o *)(*pcVar3)();
            return pUVar5;
          }
          if ((uint)pUVar1->max_length <= index) {
            FUN_18044fdb0();
            pcVar3 = (code *)swi(3);
            pUVar5 = (UnityEngine_GameObject_o *)(*pcVar3)();
            return pUVar5;
          }
          return pUVar1->m_Items[(int)index];
        }
        break;
      }
      index = index + 1;
      if (pMVar6 == (MoreMountains_Tools_MMObjectPool_o *)0x0) break;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar5 = (UnityEngine_GameObject_o *)(*pcVar3)();
  return pUVar5;
}


// RVA 0x2056100


UnityEngine_GameObject_o *
MoreMountains_Tools_MMSimpleObjectPooler__AddOneObjectToThePool
          (MoreMountains_Tools_MMSimpleObjectPooler_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMObjectPool_o *pMVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  System_String_o *pSVar7;
  System_String_o *str2;
  int32_t aiStackX_8 [2];
  
  pUVar5 = (UnityEngine_Object_o *)this->GameObjectToPool;
  aiStackX_8[0] = 0;
  bVar4 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      pSVar7 = (System_String_o *)func_0x00018347d990(pUVar6,0);
      pSVar7 = System_String__Concat
                         (_Str_The_,pSVar7,
                          _Str__ObjectPooler_doesn_t_have_any_GameObjectToPool_defined_);
      pUVar5 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7,pUVar5);
      return (UnityEngine_GameObject_o *)0x0;
    }
  }
  else {
    pUVar6 = this->GameObjectToPool;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar6);
      pUVar6 = this->GameObjectToPool;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,false);
        pUVar6 = this->GameObjectToPool;
        pUVar5 = (UnityEngine_Object_o *)
                 UnityEngine_Object__Instantiate<object>
                           ((Il2CppObject *)pUVar6,
                            _Method_UnityEngine_Object_Instantiate<GameObject>__);
        pUVar6 = this->GameObjectToPool;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar6,bVar4);
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            scene = UnityEngine_GameObject__get_scene(pUVar6);
            UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                      ((UnityEngine_GameObject_o *)pUVar5,scene);
            if (this->super.NestWaitingPool != false) {
              if (pUVar5 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820563dd;
              __this_00 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar5);
              pUVar6 = this->super._waitingPool;
              if ((pUVar6 == (UnityEngine_GameObject_o *)0x0) ||
                 (p = UnityEngine_GameObject__get_transform(pUVar6),
                 __this_00 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820563dd;
              UnityEngine_Transform__set_parentInternal(__this_00,p);
            }
            if (this->GameObjectToPool != (UnityEngine_GameObject_o *)0x0) {
              pSVar7 = (System_String_o *)func_0x00018347d990();
              pMVar1 = this->super._objectPool;
              if ((pMVar1 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
                 (pSVar2 = (pMVar1->fields).PooledGameObjects,
                 pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                aiStackX_8[0] = (pSVar2->fields)._size;
                str2 = System_Int32__ToString((int32_t)aiStackX_8);
                pSVar7 = System_String__Concat(pSVar7,_Str__,str2);
                if (pUVar5 != (UnityEngine_Object_o *)0x0) {
                  UnityEngine_Object__set_name(pUVar5,pSVar7);
                  pMVar1 = this->super._objectPool;
                  if ((pMVar1 != (MoreMountains_Tools_MMObjectPool_o *)0x0) &&
                     (pSVar2 = (pMVar1->fields).PooledGameObjects,
                     pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                    FUN_1800036f0(pSVar2,pUVar5,
                                  _Method_System_Collections_Generic_List<GameObject>_Add__);
                    return (UnityEngine_GameObject_o *)pUVar5;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820563dd:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_GameObject_o *)(*pcVar3)();
  return pUVar6;
}


// RVA 0x2056720


void MoreMountains_Tools_MMSimpleObjectPooler___ctor
               (MoreMountains_Tools_MMSimpleObjectPooler_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->PoolSize = 0x14;
  this->PoolCanExpand = true;
  this->super.NestWaitingPool = true;
  return;
}


