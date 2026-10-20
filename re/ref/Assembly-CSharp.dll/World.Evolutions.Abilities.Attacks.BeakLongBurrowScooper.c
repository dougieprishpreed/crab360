// RVA 0x6b3390


void World_Evolutions_Abilities_Attacks_BeakLongBurrowScooper__OnTriggerEnter2D
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowScooper_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  World_Items_FoodDropChancesData_o *pWVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_Fields currentPosition;
  bool bVar4;
  int32_t iVar5;
  World_Burrows_Burrow_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar6;
  int iVar7;
  UnityEngine_Vector2_Fields UStackX_10;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (other == (UnityEngine_Collider2D_o *)0x0) {
code_r0x0001806b35c7:
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (World_Burrows_Burrow_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)other,
                         _Method_UnityEngine_Component_GetComponent<Burrow>__);
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar4) {
    if (__this_00 == (World_Burrows_Burrow_o *)0x0) goto code_r0x0001806b35c7;
    bVar4 = World_Burrows_Burrow__get_IsAvailable(__this_00);
    if (bVar4) {
      World_Burrows_Burrow__EvictAndDecay(__this_00,true);
      pWVar1 = this->_dropTypesData;
      UStackX_10.x = 0.0;
      UStackX_10.y = 0.0;
      if (pWVar1 == (World_Items_FoodDropChancesData_o *)0x0) {
DAT_1806b35cd:
        /*NullRef*/ THROW();
        return;
      }
      iVar5 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(pWVar1);
      iVar5 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop
                        (iVar5,1);
      iVar7 = 0;
      if (0 < iVar5) {
        do {
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_1806b35cd;
          pUVar6 = (UnityEngine_Vector2_Fields *)
                   UnityEngine_Transform__get_position(aUStack_68,__this_01);
          currentPosition = *pUVar6;
          UVar3 = this->_dropRadius.fields;
          bVar4 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                            ((UnityEngine_Vector2_o)currentPosition,(UnityEngine_Vector2_o)UVar3,
                             (UnityEngine_Vector2_o *)&UStackX_10,true,
                             (System_Func_Vector2__bool__o *)0x0);
          UVar3 = UStackX_10;
          if (bVar4) {
            pWVar1 = this->_dropTypesData;
            World_Items_FoodSpawningHelpers__CreateRandomFood
                      (pWVar1,(UnityEngine_Vector2_o)UVar3,true);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
    }
  }
  return;
}


// RVA 0x6b35e0


void World_Evolutions_Abilities_Attacks_BeakLongBurrowScooper__SpawnFood
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowScooper_o *__this,
               MethodInfo *method)

{
  World_Items_FoodDropChancesData_o *pWVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_Fields currentPosition;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector2_Fields *pUVar6;
  int iVar7;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  pWVar1 = this->_dropTypesData;
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  if (pWVar1 != (World_Items_FoodDropChancesData_o *)0x0) {
    iVar5 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(pWVar1);
    iVar5 = World_Items_FoodSpawningHelpers__CalculateNumFoodItemsToDrop(iVar5,1);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806b378d;
        pUVar6 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__get_position(aUStack_68,__this_00);
        currentPosition = *pUVar6;
        UVar3 = this->_dropRadius.fields;
        bVar4 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                          ((UnityEngine_Vector2_o)currentPosition,(UnityEngine_Vector2_o)UVar3,
                           (UnityEngine_Vector2_o *)&UStackX_8,true,
                           (System_Func_Vector2__bool__o *)0x0);
        UVar3 = UStackX_8;
        if (bVar4) {
          pWVar1 = this->_dropTypesData;
          World_Items_FoodSpawningHelpers__CreateRandomFood
                    (pWVar1,(UnityEngine_Vector2_o)UVar3,true);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    return;
  }
code_r0x0001806b378d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b37a0


void World_Evolutions_Abilities_Attacks_BeakLongBurrowScooper___ctor
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowScooper_o *__this,
               MethodInfo *method)

{
  this->_dropRadius.fields.x = 0.5;
  this->_dropRadius.fields.y = 0.8;
  return;
}


