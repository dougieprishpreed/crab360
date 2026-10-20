// RVA 0x60c3d0


bool World_POIs_EmptyNest_Poi_<CoCrackOverTime>d__43__MoveNext
               (World_POIs_EmptyNest_Poi__CoCrackOverTime_d__43_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float seconds;
  int iVar2;
  World_POIs_EmptyNest_Poi_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  AK_Wwise_Event_o *pAVar3;
  code *pcVar4;
  char cVar5;
  undefined1 uVar6;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_WaitForSeconds_o *__this_02;
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->_i_5__2 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    piVar1 = &this->_i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  __this_00 = this->__4__this;
  this->__1__state = -1;
  if (__this_00 != (World_POIs_EmptyNest_Poi_o *)0x0) {
    if (3 < this->_i_5__2) {
      (__this_00->fields)._crackEggCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields)._crackEggCoroutine,0);
      return false;
    }
    __this_01 = (__this_00->fields).super.super._animator;
    if (*(int *)&(World_POIs_EmptyNest_Poi_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_POIs_EmptyNest_Poi_TypeInfo);
    }
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetFloat
                (__this_01,World_POIs_EmptyNest_Poi_TypeInfo->static_fields->CRACK_LEVEL_ANIM_HASH,
                 (float)this->_i_5__2);
      pAVar3 = (__this_00->fields)._crackSfx;
      if (pAVar3 != (AK_Wwise_Event_o *)0x0) {
        cVar5 = (*(pAVar3->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar5 != '\0') {
          pAVar3 = (__this_00->fields)._crackSfx;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00);
          if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto DAT_18060c55e;
          AK_Wwise_Event__Post(pAVar3,gameObject);
        }
        seconds = (__this_00->fields)._timePerCrack;
        __this_02 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                  (__this_02,seconds);
        this->__2__current = (Il2CppObject *)__this_02;
        func_0x00018044ee10(&this->__2__current,__this_02);
        this->__1__state = 1;
        return true;
      }
    }
  }
DAT_18060c55e:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x60c570


void World_POIs_EmptyNest_Poi_<CoCrackOverTime>d__43__System_Collections_IEnumerator_Reset
               (World_POIs_EmptyNest_Poi__CoCrackOverTime_d__43_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_POIs_EmptyNest_Poi_<CoCrackOverTime>d__43_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


