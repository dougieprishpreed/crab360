// RVA 0x5c29d0


System_String_o *
GameObjectExtensions__GetSceneFullPath(UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  System_Text_StringBuilder_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this;
  System_String_o *pSVar4;
  System_String_o *value;
  longlong lVar5;
  
  if (gameObject == (UnityEngine_GameObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  __this = UnityEngine_GameObject__get_transform(gameObject);
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if (*(int *)&(GameObjectExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameObjectExtensions_TypeInfo);
  }
  pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
  if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Clear(pSVar1);
    if (__this != (UnityEngine_Transform_o *)0x0) {
      pSVar4 = (System_String_o *)func_0x00018347d990(__this);
      while( true ) {
        __this = UnityEngine_Transform__get_parent(__this);
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
        if (!bVar3) break;
        if (*(int *)&(GameObjectExtensions_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(GameObjectExtensions_TypeInfo);
        }
        if (__this == (UnityEngine_Transform_o *)0x0) goto LAB_1805c2c54;
        pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
        value = (System_String_o *)func_0x00018347d990(__this);
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805c2c54;
        System_Text_StringBuilder__Insert(pSVar1,0,value);
        pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
        lVar5 = func_0x00018347d990(__this,0);
        if ((lVar5 == 0) || (pSVar1 == (System_Text_StringBuilder_o *)0x0)) goto LAB_1805c2c54;
        System_Text_StringBuilder__Insert(pSVar1,*(int32_t *)(lVar5 + 0x10),0x2f);
      }
      if (*(int *)&(GameObjectExtensions_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(GameObjectExtensions_TypeInfo);
      }
      pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
      if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
        System_Text_StringBuilder__Append(pSVar1,pSVar4);
        pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
        if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
                                                  pSVar4 = (System_String_o *)
                   (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                             (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
          return pSVar4;
        }
      }
    }
  }
LAB_1805c2c54:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x5c2a40


System_String_o *
GameObjectExtensions__GetSceneFullPath(UnityEngine_Transform_o *transform,MethodInfo *method)

{
  System_Text_StringBuilder_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *value;
  longlong lVar5;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)transform,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar3) {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if (*(int *)&(GameObjectExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameObjectExtensions_TypeInfo);
  }
  pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
  if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Clear(pSVar1);
    if (transform != (UnityEngine_Transform_o *)0x0) {
      pSVar4 = (System_String_o *)func_0x00018347d990(transform);
      while( true ) {
        transform = UnityEngine_Transform__get_parent(transform);
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)transform,(UnityEngine_Object_o *)0x0);
        if (!bVar3) break;
        if (*(int *)&(GameObjectExtensions_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(GameObjectExtensions_TypeInfo);
        }
        if (transform == (UnityEngine_Transform_o *)0x0) goto LAB_1805c2c54;
        pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
        value = (System_String_o *)func_0x00018347d990(transform);
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805c2c54;
        System_Text_StringBuilder__Insert(pSVar1,0,value);
        pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
        lVar5 = func_0x00018347d990(transform,0);
        if ((lVar5 == 0) || (pSVar1 == (System_Text_StringBuilder_o *)0x0)) goto LAB_1805c2c54;
        System_Text_StringBuilder__Insert(pSVar1,*(int32_t *)(lVar5 + 0x10),0x2f);
      }
      if (*(int *)&(GameObjectExtensions_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(GameObjectExtensions_TypeInfo);
      }
      pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
      if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
        System_Text_StringBuilder__Append(pSVar1,pSVar4);
        pSVar1 = GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder;
        if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
                                                  pSVar4 = (System_String_o *)
                   (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                             (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
          return pSVar4;
        }
      }
    }
  }
LAB_1805c2c54:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x5c2c60


bool GameObjectExtensions__TryGetIAttackableEntity
               (UnityEngine_GameObject_o *gameObject,
               World_Characters_IAttackableEntity_o **attackableEntity,MethodInfo *method)

{
  bool bVar1;
  Il2CppObject *pIVar2;
  World_Characters_IAttackableEntity_o *pWVar3;
  
  if (cRam0000000184bddb4c == '\0') {
    il2cpp_init_metadata(&World_Characters_IOwnedByAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__);
    il2cpp_init_metadata(&
                  Method_NonAllocExtensions_GetComponentInParentNonAlloc<IOwnedByAttackableEntity>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bddb4c = '\x01';
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)gameObject,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    pIVar2 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       (gameObject,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                       );
    *attackableEntity = (World_Characters_IAttackableEntity_o *)pIVar2;
    func_0x00018044ee10(attackableEntity,pIVar2);
    if (*attackableEntity == (World_Characters_IAttackableEntity_o *)0x0) {
      pIVar2 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                         (gameObject,true,
                          _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IOwnedByAttackableEntity>__
                         );
      if (pIVar2 != (Il2CppObject *)0x0) {
        pWVar3 = (World_Characters_IAttackableEntity_o *)
                 FUN_180003600(0,World_Characters_IOwnedByAttackableEntity_TypeInfo,pIVar2);
        *attackableEntity = pWVar3;
        func_0x00018044ee10(attackableEntity,pWVar3);
      }
      return *attackableEntity != (World_Characters_IAttackableEntity_o *)0x0;
    }
    return true;
  }
  *attackableEntity = (World_Characters_IAttackableEntity_o *)0x0;
  func_0x00018044ee10(attackableEntity,0);
  return false;
}


// RVA 0x5c2d70


void GameObjectExtensions___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  GameObjectExtensions_StaticFields *pGVar3;
  System_Text_StringBuilder_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  GameObjectExtensions_TypeInfo->static_fields->m_StringBuilder = __this;
  pGVar3 = GameObjectExtensions_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pGVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pGVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


