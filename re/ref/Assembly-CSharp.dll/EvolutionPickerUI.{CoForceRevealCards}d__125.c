// RVA 0x66cd50


bool World_Evolutions_UI_EvolutionPickerUI_<CoForceRevealCards>d__125__MoveNext
               (World_Evolutions_UI_EvolutionPickerUI__CoForceRevealCards_d__125_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_00;
  System_Collections_Generic_List_EvolutionChoiceCardUI__o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_WaitForSecondsRealtime_o *pUVar5;
  System_Object_array *args;
  System_Type_o *pSVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *message;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *__this_01;
  undefined8 uVar9;
  int index;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [4];
  
  uVar1 = this->__1__state;
  if (5 < uVar1) {
    return false;
  }
  __this_00 = this->__4__this;
  switch(uVar1) {
  case 0:
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
      if ((__this_00->fields)._evolutionMode == 0) {
        pUVar5 = (UnityEngine_WaitForSecondsRealtime_o *)
                 func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
        UnityEngine_WaitForSecondsRealtime___ctor(pUVar5,0.452);
        this->__2__current = (Il2CppObject *)pUVar5;
        func_0x00018044ee10(&this->__2__current,pUVar5);
        this->__1__state = 1;
        return true;
      }
      pUVar5 = (UnityEngine_WaitForSecondsRealtime_o *)
               func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar5,1.2);
      this->__2__current = (Il2CppObject *)pUVar5;
      func_0x00018044ee10(&this->__2__current,pUVar5);
      this->__1__state = 5;
      return true;
    }
    break;
  case 1:
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
      World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,0)
      ;
      pUVar5 = (UnityEngine_WaitForSecondsRealtime_o *)
               func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar5,0.89);
      this->__2__current = (Il2CppObject *)pUVar5;
      func_0x00018044ee10(&this->__2__current,pUVar5);
      this->__1__state = 2;
      return true;
    }
    break;
  case 2:
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
      World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,1)
      ;
      pUVar5 = (UnityEngine_WaitForSecondsRealtime_o *)
               func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar5,1.78);
      this->__2__current = (Il2CppObject *)pUVar5;
      func_0x00018044ee10(&this->__2__current,pUVar5);
      this->__1__state = 3;
      return true;
    }
    break;
  case 3:
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) {
      World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,2)
      ;
      pUVar5 = (UnityEngine_WaitForSecondsRealtime_o *)
               func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(pUVar5,2.67);
      this->__2__current = (Il2CppObject *)pUVar5;
      func_0x00018044ee10(&this->__2__current,pUVar5);
      this->__1__state = 4;
      return true;
    }
    break;
  case 4:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) break;
    goto code_r0x00018066cfeb;
  case 5:
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0) break;
    World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,0);
    World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,1);
    World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,2);
code_r0x00018066cfeb:
    index = 0;
    World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,3);
    World_Evolutions_UI_EvolutionPickerUI__ForceRevealCardsOfRarity(__this_00,4);
    if ((__this_00->fields)._numCardsStillToReveal < 1) {
      return false;
    }
    args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
    pSVar6 = System_Object__GetType((Il2CppObject *)__this_00);
    if (args == (System_Object_array *)0x0) {
code_r0x00018066d20f:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if ((pSVar6 != (System_Type_o *)0x0) &&
       (lVar7 = func_0x00018044ee30(pSVar6,(((args->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar9 = func_0x00018044f6f0();
      FUN_18044fd80(uVar9,0);
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    if ((int)args->max_length != 0) {
      args->m_Items[0] = (Il2CppObject *)pSVar6;
      func_0x00018044ee10(args->m_Items,pSVar6);
      if ((_Str_CoForceRevealCards != (Il2CppObject *)0x0) &&
         (lVar7 = func_0x00018044ee30(_Str_CoForceRevealCards,
                                      (((args->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar9 = func_0x00018044f6f0();
        FUN_18044fd80(uVar9,0);
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return (bool)uVar4;
      }
      pIVar8 = _Str_CoForceRevealCards;
      if (1 < (uint)args->max_length) {
        args->m_Items[1] = _Str_CoForceRevealCards;
        func_0x00018044ee10(args->m_Items + 1,pIVar8);
        aiStackX_8[0] = (__this_00->fields)._numCardsStillToReveal;
        pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar7 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class), lVar7 == 0)
           ) {
          uVar9 = func_0x00018044f6f0();
          FUN_18044fd80(uVar9,0);
          pcVar3 = (code *)swi(3);
          uVar4 = (*pcVar3)();
          return (bool)uVar4;
        }
        if (2 < (uint)args->max_length) {
          args->m_Items[2] = pIVar8;
          func_0x00018044ee10(args->m_Items + 2,pIVar8);
          pSVar2 = (__this_00->fields)._availableCards;
          if (pSVar2 == (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0)
          goto code_r0x00018066d20f;
          aiStackX_18[0] = (pSVar2->fields)._size;
          pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar7 = func_0x00018044ee30(pIVar8,(((args->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar9 = func_0x00018044f6f0();
            FUN_18044fd80(uVar9,0);
            pcVar3 = (code *)swi(3);
            uVar4 = (*pcVar3)();
            return (bool)uVar4;
          }
          if (3 < (uint)args->max_length) {
            args->m_Items[3] = pIVar8;
            func_0x00018044ee10(args->m_Items + 3,pIVar8);
            message = System_String__Format
                                (_Str___0___Had_to_run__1____to_reveal__2_____3__cards,args);
            UnityEngine_Debug__LogError((Il2CppObject *)message);
            while (pSVar2 = (__this_00->fields)._availableCards,
                  pSVar2 != (System_Collections_Generic_List_EvolutionChoiceCardUI__o *)0x0) {
              if ((pSVar2->fields)._size <= index) {
                World_Evolutions_UI_EvolutionPickerUI__FinishedRevealingCards
                          (__this_00);
                return false;
              }
              __this_01 = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                     _Method_System_Collections_Generic_List<EvolutionChoiceCardUI>_get_Item__
                                    );
              if (__this_01 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) break;
              if ((__this_01->fields).super._IsRevealed_k__BackingField == false) {
                World_Evolutions_UI_EvolutionChoiceCardUI__Reveal(__this_01,false)
                ;
              }
              index = index + 1;
            }
            break;
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x66d280


void World_Evolutions_UI_EvolutionPickerUI_<CoForceRevealCards>d__125__System_Collections_IEnumerator_Reset
               (World_Evolutions_UI_EvolutionPickerUI__CoForceRevealCards_d__125_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_UI_EvolutionPickerUI_<CoForceRevealCards>d__125_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


