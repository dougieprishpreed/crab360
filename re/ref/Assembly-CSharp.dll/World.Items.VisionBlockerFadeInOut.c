// RVA 0x624a80


void World_Items_VisionBlockerFadeInOut__OnDisable
               (World_Items_VisionBlockerFadeInOut_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_Collider2D__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  pSVar2 = this->_hiddenEnemiesAndFood;
  this->_currentFlags = 0;
  if (pSVar2 != (System_Collections_Generic_HashSet_Collider2D__o *)0x0) {
    if (0 < (pSVar2->fields)._lastIndex) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._slots,0,(pSVar2->fields)._lastIndex);
      pSVar3 = (pSVar2->fields)._buckets;
      if (pSVar3 == (System_Int32_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,(int32_t)pSVar3->max_length);
      (pSVar2->fields)._freeList = -1;
      (pSVar2->fields)._count = 0;
      (pSVar2->fields)._lastIndex = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x624ad0


void World_Items_VisionBlockerFadeInOut__OnTriggerEnter2D
               (World_Items_VisionBlockerFadeInOut_o *__this,
               UnityEngine_Collider2D_o *behindObjectCollider,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  
  x = (UnityEngine_Object_o *)
      NonAllocExtensions__GetComponentInParentNonAlloc<object>
                ((UnityEngine_Component_o *)behindObjectCollider,true,
                 _Method_NonAllocExtensions_GetComponentInParentNonAlloc<PlayerCharacter>__);
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    piVar1 = &this->_currentFlags;
    *piVar1 = *piVar1 | 1;
  }
  else {
    __this_00 = (System_Collections_Generic_HashSet_object__o *)
                this->_hiddenEnemiesAndFood;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)behindObjectCollider,
                       _Method_System_Collections_Generic_HashSet<Collider2D>_Add__);
    if (!bVar3) {
      return;
    }
    piVar1 = &this->_currentFlags;
    *piVar1 = *piVar1 | 2;
  }
  World_Items_VisionBlockerFadeInOut__AdjustOpacity(__this);
  return;
}


// RVA 0x624ba0


void World_Items_VisionBlockerFadeInOut__OnTriggerExit2D
               (World_Items_VisionBlockerFadeInOut_o *__this,
               UnityEngine_Collider2D_o *behindObjectCollider,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_Collider2D__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  
  x = (UnityEngine_Object_o *)
      NonAllocExtensions__GetComponentInParentNonAlloc<object>
                ((UnityEngine_Component_o *)behindObjectCollider,true,
                 _Method_NonAllocExtensions_GetComponentInParentNonAlloc<PlayerCharacter>__);
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    piVar1 = &this->_currentFlags;
    *piVar1 = *piVar1 & 0xfffffffe;
code_r0x000180624c64:
    World_Items_VisionBlockerFadeInOut__AdjustOpacity(__this);
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_hiddenEnemiesAndFood
  ;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar4 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)behindObjectCollider,
                       _Method_System_Collections_Generic_HashSet<Collider2D>_Remove__);
    if (!bVar4) {
      return;
    }
    pSVar2 = this->_hiddenEnemiesAndFood;
    if (pSVar2 != (System_Collections_Generic_HashSet_Collider2D__o *)0x0) {
      if (0 < (pSVar2->fields)._count) {
        return;
      }
      piVar1 = &this->_currentFlags;
      *piVar1 = *piVar1 & 0xfffffffd;
      goto code_r0x000180624c64;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x624970


void World_Items_VisionBlockerFadeInOut__AdjustOpacity
               (World_Items_VisionBlockerFadeInOut_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SpriteRenderer__o *pSVar1;
  code *pcVar2;
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Color_o *pUVar3;
  int index;
  float fVar4;
  UnityEngine_Color_o UStack_38;
  UnityEngine_Color_o aUStack_28 [2];
  
  if ((this->_currentFlags & 1) == 0) {
    if ((this->_currentFlags & 2) == 0) {
      fVar4 = 1.0;
    }
    else {
      fVar4 = this->_enemyOrFoodBehindOpacity;
    }
  }
  else {
    fVar4 = this->_playerBehindOpacity;
  }
  index = 0;
  pSVar1 = this->_spriteRenderers;
  while (pSVar1 != (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_spriteRenderers;
    if ((pSVar1 == (System_Collections_Generic_List_SpriteRenderer__o *)0x0) ||
       (__this_00 = (UnityEngine_SpriteRenderer_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar1,index,
                               _Method_System_Collections_Generic_List<SpriteRenderer>_get_Item__),
       __this_00 == (UnityEngine_SpriteRenderer_o *)0x0)) break;
    pUVar3 = UnityEngine_SpriteRenderer__get_color(aUStack_28,__this_00);
    UStack_38.fields.r = (pUVar3->fields).r;
    UStack_38.fields.g = (pUVar3->fields).g;
    UStack_38.fields.b = (pUVar3->fields).b;
    UStack_38.fields.a = fVar4;
    UnityEngine_SpriteRenderer__set_color(__this_00,&UStack_38);
    index = index + 1;
    pSVar1 = this->_spriteRenderers;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x624c90


void World_Items_VisionBlockerFadeInOut___ctor
               (World_Items_VisionBlockerFadeInOut_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SpriteRenderer__o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_SpriteRenderer__o *)
              func_0x00018044fd60(System_Collections_Generic_List<SpriteRenderer>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<SpriteRenderer>__ctor__);
  this->_spriteRenderers = __this_00;
  func_0x00018044ee10(&this->_spriteRenderers,__this_00);
  this->_playerBehindOpacity = 0.3;
  this->_enemyOrFoodBehindOpacity = 0.6;
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<Collider2D>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<Collider2D>__ctor__);
  this->_hiddenEnemiesAndFood =
       (System_Collections_Generic_HashSet_Collider2D__o *)__this_01;
  func_0x00018044ee10(&this->_hiddenEnemiesAndFood,__this_01);
  return;
}


