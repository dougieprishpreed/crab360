// RVA 0x60c770


bool World_POIs_SpawnCharmedAlly_PoiChoiceData_<CreateEnemyAndCharm>d__4__MoveNext
               (World_POIs_SpawnCharmedAlly_PoiChoiceData__CreateEnemyAndCharm_d__4_o *__this,
               MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Characters_PlayerCharmController_o *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *__this_01;
  World_AI_AIDetectionController_o *enemy;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  this->__1__state = -1;
  if ((this->ally != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
     (__this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    enemy = (World_AI_AIDetectionController_o *)
            UnityEngine_GameObject__GetComponent<object>
                      (__this_01,
                       _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (__this_00 = (pWVar2->fields)._playerCharmController,
       __this_00 != (World_Characters_PlayerCharmController_o *)0x0)) {
      World_Characters_ACharmController__TryCharmIgnoringChances
                ((World_Characters_ACharmController_o *)__this_00,enemy,true,true)
      ;
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x60c8c0


void World_POIs_SpawnCharmedAlly_PoiChoiceData_<CreateEnemyAndCharm>d__4__System_Collections_IEnumerator_Reset
               (World_POIs_SpawnCharmedAlly_PoiChoiceData__CreateEnemyAndCharm_d__4_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_POIs_SpawnCharmedAlly_PoiChoiceData_<CreateEnemyAndCharm>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


