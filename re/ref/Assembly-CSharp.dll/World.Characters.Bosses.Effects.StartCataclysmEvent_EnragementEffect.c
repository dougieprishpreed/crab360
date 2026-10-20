// RVA 0x7179a0


void World_Characters_Bosses_Effects_StartCataclysmEvent_EnragementEffect__Trigger
               (World_Characters_Bosses_Effects_StartCataclysmEvent_EnragementEffect_o *__this,
               World_Characters_Bosses_BossEntity_o *bossEntity,MethodInfo *method)

{
  World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  longlong lVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_01;
  
  if (bossEntity != (World_Characters_Bosses_BossEntity_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponentInChildren<object>
                  ((UnityEngine_Component_o *)bossEntity,
                   _Method_UnityEngine_Component_GetComponentInChildren<FinalBossCataclysm>__);
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_FinalBossCataclysm);
      pSVar4 = (System_String_o *)
               func_0x00018044faf0(&Str___0___Missing__1__script_to_trigger_from_Enragement_event);
      pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1);
      uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
      System_Exception___ctor(__this_01,pSVar4);
      uVar5 = func_0x00018044faf0(&
                                  Method_World_Characters_Bosses_Effects_StartCataclysmEvent_EnragementEffect_Trigger__
                                 );
      FUN_18044fd80(__this_01,uVar5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (x != (UnityEngine_Object_o *)0x0) {
      if ((bool)cRam0000000184bde8ad == bVar2) {
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__);
        cRam0000000184bde8ad = '\x01';
      }
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__ + 0x20)
      ;
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      __this_00 = (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)
                  **(undefined8 **)(lVar3 + 0xb8);
      if (__this_00 != (World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager_o *)0x0) {
        if ((__this_00->fields)._isCataclysmActive == false) {
          (__this_00->fields)._ownerStatCharacter =
               (World_Characters_IStatCharacter_o *)x[0xb].klass;
          func_0x00018044ee10(&(__this_00->fields)._ownerStatCharacter);
          (__this_00->fields)._isCataclysmActive = true;
          (__this_00->fields)._timePassedSinceStartingCataclysm = 0.0;
          World_Characters_Bosses_FinalBoss_Krabken_CataclysmManager__SpawnMeteor
                    (__this_00);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


