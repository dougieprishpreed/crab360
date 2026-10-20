// RVA 0x624250


bool World_Items_ItemSpawner_<PrepareData>d__12__MoveNext
               (World_Items_ItemSpawner__PrepareData_d__12_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int32_t iVar5;
  int32_t rarity;
  World_Items_ItemSpawner_o *__this_00;
  code *pcVar6;
  UnityEngine_Vector2_Fields worldPos;
  UnityEngine_Vector2_Fields worldPos_00;
  UnityEngine_Vector2_Fields worldPos_01;
  UnityEngine_Vector2_Fields worldPos_02;
  UnityEngine_Vector2_Fields worldPos_03;
  bool bVar7;
  undefined1 uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  World_Items_HpFood_o *__this_01;
  UnityEngine_Object_o *pUVar11;
  System_Object_array *args;
  System_Type_o *pSVar12;
  longlong lVar13;
  Il2CppObject *pIVar14;
  UnityEngine_GameObject_o *pUVar15;
  System_String_o *pSVar16;
  UnityEngine_Object_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  undefined8 uVar17;
  int32_t aiStackX_8 [2];
  UnityEngine_Vector3_o aUStack_48 [4];
  
  iVar3 = this->__1__state;
  if (iVar3 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar3 != 1) {
    return false;
  }
  __this_00 = this->__4__this;
  this->__1__state = -1;
  if ((__this_00 == (World_Items_ItemSpawner_o *)0x0) ||
     (pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00),
     pUVar9 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018062471c;
  pUVar10 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_48,pUVar9);
  fVar1 = pUVar10->x;
  fVar2 = pUVar10->y;
  worldPos_03 = *pUVar10;
  worldPos_02 = *pUVar10;
  worldPos_01 = *pUVar10;
  worldPos_00 = *pUVar10;
  worldPos = *pUVar10;
  fVar4 = pUVar10[1].x;
  if ((__this_00->fields)._itemType == 3) {
    __this_01 = (World_Items_HpFood_o *)
                World_Items_FoodSpawningHelpers__CreateBossFruit
                          ((UnityEngine_Vector2_o)worldPos_03);
code_r0x00018062446e:
    if (__this_01 == (World_Items_HpFood_o *)0x0) goto code_r0x00018062471c;
    pUVar11 = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_01);
  }
  else {
    if ((__this_00->fields)._itemType == 0) {
      iVar5 = (__this_00->fields)._foodType;
      rarity = (__this_00->fields)._rarity;
      __this_01 = (World_Items_HpFood_o *)
                  World_Items_FoodSpawningHelpers__CreateBasicFood
                            ((UnityEngine_Vector2_o)worldPos_02,iVar5,rarity);
      goto code_r0x00018062446e;
    }
    if ((__this_00->fields)._itemType == 1) {
      iVar5 = (__this_00->fields)._foodType;
      __this_01 = World_Items_FoodSpawningHelpers__CreateHpFood
                            ((UnityEngine_Vector2_o)worldPos_01,iVar5);
      goto code_r0x00018062446e;
    }
    if ((__this_00->fields)._itemType == 2) {
      __this_01 = (World_Items_HpFood_o *)
                  World_Items_FoodSpawningHelpers__CreateMutagenPickup
                            ((UnityEngine_Vector2_o)worldPos_00);
      goto code_r0x00018062446e;
    }
    pUVar11 = (UnityEngine_Object_o *)0x0;
    if ((__this_00->fields)._itemType == 4) {
      __this_01 = (World_Items_HpFood_o *)
                  World_Items_FoodSpawningHelpers__CreateTutorialFood
                            ((UnityEngine_Vector2_o)worldPos);
      goto code_r0x00018062446e;
    }
  }
  bVar7 = UnityEngine_Object__op_Inequality(pUVar11,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    if (pUVar11 != (UnityEngine_Object_o *)0x0) {
      __this_02 = (UnityEngine_Object_o *)
                  System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)pUVar11);
      pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if ((pUVar15 != (UnityEngine_GameObject_o *)0x0) &&
         (pSVar16 = (System_String_o *)func_0x00018347d990(pUVar15,0),
         __this_02 != (UnityEngine_Object_o *)0x0)) {
        UnityEngine_Object__set_name(__this_02,pSVar16);
        __this_03 = UnityEngine_GameObject__get_transform
                              ((UnityEngine_GameObject_o *)pUVar11);
        pUVar9 = UnityEngine_Transform__get_parent(pUVar9);
        if (__this_03 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__SetParent(__this_03,pUVar9,true);
          pUVar9 = UnityEngine_GameObject__get_transform
                             ((UnityEngine_GameObject_o *)pUVar11);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetSiblingIndex
                      (pUVar9,(__this_00->fields)._transformSiblingIndex);
            World_ASpawner__DestroySpawner((World_ASpawner_o *)__this_00);
            return false;
          }
        }
      }
    }
code_r0x00018062471c:
    /*NullRef*/ THROW();
    return (bool)uVar8;
  }
  args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
  pSVar12 = System_Object__GetType((Il2CppObject *)__this_00);
  if (args == (System_Object_array *)0x0) {
code_r0x000180624768:
    /*NullRef*/ THROW();
    return (bool)uVar8;
  }
  if ((pSVar12 != (System_Type_o *)0x0) &&
     (lVar13 = func_0x00018044ee30(pSVar12,(((args->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar17 = func_0x00018044f6f0();
    FUN_18044fd80(uVar17,0);
    pcVar6 = (code *)swi(3);
    uVar8 = (*pcVar6)();
    return (bool)uVar8;
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = (Il2CppObject *)pSVar12;
    func_0x00018044ee10(args->m_Items,pSVar12);
    aiStackX_8[0] = (__this_00->fields)._itemType;
    pIVar14 = (Il2CppObject *)func_0x00018044ede0(World_Items_EItem_TypeInfo,aiStackX_8);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (lVar13 = func_0x00018044ee30(pIVar14,(((args->obj).klass)->_1).element_class), lVar13 == 0))
    {
      uVar17 = func_0x00018044f6f0();
      FUN_18044fd80(uVar17,0);
      pcVar6 = (code *)swi(3);
      uVar8 = (*pcVar6)();
      return (bool)uVar8;
    }
    if (1 < (uint)args->max_length) {
      args->m_Items[1] = pIVar14;
      func_0x00018044ee10(args->m_Items + 1);
      pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180624768;
      pIVar14 = (Il2CppObject *)func_0x00018347d990(pUVar15,0);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar13 = func_0x00018044ee30(pIVar14,(((args->obj).klass)->_1).element_class), lVar13 == 0
         )) {
        uVar17 = func_0x00018044f6f0();
        FUN_18044fd80(uVar17,0);
        pcVar6 = (code *)swi(3);
        uVar8 = (*pcVar6)();
        return (bool)uVar8;
      }
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = pIVar14;
        func_0x00018044ee10(args->m_Items + 2,pIVar14);
        aUStack_48[0].fields.x = fVar1;
        aUStack_48[0].fields.y = fVar2;
        aUStack_48[0].fields.z = fVar4;
        pIVar14 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,aUStack_48);
        if ((pIVar14 != (Il2CppObject *)0x0) &&
           (lVar13 = func_0x00018044ee30(pIVar14,(((args->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar17 = func_0x00018044f6f0();
          FUN_18044fd80(uVar17,0);
          pcVar6 = (code *)swi(3);
          uVar8 = (*pcVar6)();
          return (bool)uVar8;
        }
        if (3 < (uint)args->max_length) {
          args->m_Items[3] = pIVar14;
          func_0x00018044ee10(args->m_Items + 3,pIVar14);
          pSVar16 = System_String__Format
                              (_Str___0___Unable_to_spawn__1__for__2__at__3_,args)
          ;
          pUVar11 = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00);
          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar16,pUVar11);
          return false;
        }
      }
    }
  }
  /*IndexOutOfRange*/ THROW();
  return (bool)uVar8;
}


// RVA 0x624770


void World_Items_ItemSpawner_<PrepareData>d__12__System_Collections_IEnumerator_Reset
               (World_Items_ItemSpawner__PrepareData_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Items_ItemSpawner_<PrepareData>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


