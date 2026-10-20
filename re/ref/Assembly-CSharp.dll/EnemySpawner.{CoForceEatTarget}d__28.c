// RVA 0x719ec0


bool World_Characters_Enemies_EnemySpawner_<CoForceEatTarget>d__28__MoveNext
               (World_Characters_Enemies_EnemySpawner__CoForceEatTarget_d__28_o *__this,
               MethodInfo *method)

{
  World_Characters_Enemies_EnemySpawner_o *__this_00;
  World_Items_EdibleItem_o *edibleItem;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  World_AI_AIDetectionController_o *pWVar5;
  System_Object_array *pSVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  System_Type_o *arg0;
  uint uVar10;
  float fVar11;
  undefined4 auStackX_8 [2];
  
  iVar4 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar4 == 0) {
    this->__1__state = -1;
    if ((__this_00 == (World_Characters_Enemies_EnemySpawner_o *)0x0) ||
       ((__this_00->fields)._enemyInstance == (World_Characters_Enemies_IEnemyCharacter_o *)0x0))
    goto code_r0x00018071a153;
    pWVar5 = (World_AI_AIDetectionController_o *)
             FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    this->_ownAiDetectionController_5__2 = pWVar5;
    func_0x00018044ee10();
    fVar11 = UnityEngine_Time__get_time();
    this->_safetyEndTime_5__3 = fVar11 + 2.0;
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar11 = UnityEngine_Time__get_time();
  if (fVar11 < this->_safetyEndTime_5__3) {
    pSVar6 = UnityEngine_Object__FindObjectsByType<object>
                       (0,0,_Method_UnityEngine_Object_FindObjectsByType<EdibleItem>__);
    if (pSVar6 != (System_Object_array *)0x0) {
      uVar10 = 0;
      do {
        if ((int)pSVar6->max_length <= (int)uVar10) {
          auStackX_8[0] = 0x3f000000;
          pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,auStackX_8);
          this->__2__current = pIVar9;
          func_0x00018044ee10(&this->__2__current,pIVar9);
          this->__1__state = 1;
          return true;
        }
        if ((uint)pSVar6->max_length <= uVar10) {
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar3;
        }
        edibleItem = (World_Items_EdibleItem_o *)pSVar6->m_Items[(int)uVar10];
        if (edibleItem == (World_Items_EdibleItem_o *)0x0) break;
        iVar4 = (*(edibleItem->klass->vtable)._21_get_EdibleType.methodPtr)(edibleItem);
        if ((iVar4 == 0) || (iVar4 == 1)) {
          pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)edibleItem);
          if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
             ((pSVar8 = (System_String_o *)func_0x00018347d990(pUVar7,0),
              __this_00 == (World_Characters_Enemies_EnemySpawner_o *)0x0 ||
              (pSVar8 == (System_String_o *)0x0)))) break;
          bVar2 = System_String__Equals
                            (pSVar8,(__this_00->fields)._foodTargetName,1);
          if (bVar2) {
            pWVar5 = this->_ownAiDetectionController_5__2;
            if (pWVar5 != (World_AI_AIDetectionController_o *)0x0) {
              World_AI_AIDetectionController__ForceFoodTarget(pWVar5,edibleItem);
              pWVar5 = this->_ownAiDetectionController_5__2;
              if (pWVar5 != (World_AI_AIDetectionController_o *)0x0) {
                (pWVar5->fields)._CanSwitchFoodTargets_k__BackingField = false;
                if ((__this_00->fields)._preventFleeingFromEnemiesWhileGoingForFood == false) {
                  return false;
                }
                pWVar5 = this->_ownAiDetectionController_5__2;
                if (pWVar5 != (World_AI_AIDetectionController_o *)0x0) {
                  World_AI_AIDetectionController__set_PreventFleeing(pWVar5,true);
                  return false;
                }
              }
            }
            break;
          }
        }
        uVar10 = uVar10 + 1;
      } while( true );
    }
  }
  else if (__this_00 != (World_Characters_Enemies_EnemySpawner_o *)0x0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this_00);
    pSVar8 = System_String__Format
                       (_Str___0___Unable_to_find_food_target_with_name_of__1___Skipping_,
                        (Il2CppObject *)arg0,(Il2CppObject *)(__this_00->fields)._foodTargetName);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
    return false;
  }
code_r0x00018071a153:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x71a160


void World_Characters_Enemies_EnemySpawner_<CoForceEatTarget>d__28__System_Collections_IEnumerator_Reset
               (World_Characters_Enemies_EnemySpawner__CoForceEatTarget_d__28_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Enemies_EnemySpawner_<CoForceEatTarget>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


