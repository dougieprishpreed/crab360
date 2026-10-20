// RVA 0x5bde70


bool Twitch_EnemyNameAssigner__get_CanAssignOnThisEnemy
               (Twitch_EnemyNameAssigner_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  lVar3 = _Method_AMonoBehaviourSingleton<NamedEnemiesManager>_get_IsSpawned__;
  lVar3 = *(longlong *)(lVar3 + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x18) + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (lVar3 != 0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (lVar3 == 0) {
      /*NullRef*/ THROW();
      return (bool)uVar2;
    }
    return *(longlong *)(lVar3 + 0x10) != 0;
  }
  return false;
}


// RVA 0x596980


bool Twitch_EnemyNameAssigner__get_IsNamed
               (BezierSolution_BendMeshAlongBezier_o *__this,MethodInfo *method)

{
  return this->m_invertDirection;
}


// RVA 0x5bded0


void Twitch_EnemyNameAssigner__set_IsNamed
               (Sirenix_OdinInspector_ButtonGroupAttribute_o *__this,bool value,MethodInfo *method)

{
  this->_HasDefinedButtonIconAlignment_k__BackingField = value;
  return;
}


// RVA 0x5bdea0


System_String_o *
Twitch_EnemyNameAssigner__get_Name(Twitch_EnemyNameAssigner_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pTVar1 = this->_namedEnemyText;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                            pSVar3 = (System_String_o *)
             (*(pTVar1->klass->vtable)._65_get_text.methodPtr)
                       (pTVar1,(pTVar1->klass->vtable)._65_get_text.method);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x5bdaa0


void Twitch_EnemyNameAssigner__OnEnable(Twitch_EnemyNameAssigner_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  Twitch_NamedEnemiesManager_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar2;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  System_Collections_Generic_Dictionary_string__float__o *__this_02;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  int32_t index;
  longlong lVar6;
  UnityEngine_GameObject_o *__this_03;
  bool bVar7;
  MethodInfo *in_R9;
  float fVar8;
  float fVar9;
  System_String_o *apSStackX_18 [2];
  
  bVar7 = false;
  apSStackX_18[0] = (System_String_o *)0x0;
  bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<NamedEnemiesManager>_get_IsSpawned__);
  if ((bVar5) &&
     (bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<NamedEnemiesManager>_get_IsSpawned__),
     bVar5)) {
    pWVar1 = this->_aiDetectionController;
    if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001805bddc0;
    bVar5 = World_AI_AIDetectionController__get_IsBoss(pWVar1);
    if (bVar5) {
      fVar9 = this->_bossEnemyChanceToAppear;
    }
    else {
      pWVar1 = this->_aiDetectionController;
      if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001805bddc0;
      bVar5 = World_AI_AIDetectionController__get_IsAlpha(pWVar1);
      if (bVar5) {
        fVar9 = this->_alphaEnemyChanceToAppear;
      }
      else {
        fVar9 = this->_basicEnemyChanceToAppear;
      }
    }
    fVar8 = UnityEngine_Random__Range(0.0,1.0);
    if (fVar8 <= fVar9) {
      lVar6 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<NamedEnemiesManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630();
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630();
      }
      __this_00 = (Twitch_NamedEnemiesManager_o *)**(undefined8 **)(lVar6 + 0xb8);
      if (__this_00 == (Twitch_NamedEnemiesManager_o *)0x0) goto code_r0x0001805bddc0;
      fVar9 = UnityEngine_Time__get_time();
      bVar5 = Twitch_NamedEnemiesManager__get_IsEnabled(__this_00);
      if (bVar5) {
        pSVar2 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                 _availableNamedEnemiesToConsider;
        if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) goto code_r0x0001805bddc0;
        if (((pSVar2->fields)._size != 0) &&
           ((__this_00->fields)._timeNextNamedEnemyCanAppear <= fVar9)) {
          pSVar2 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                   _availableNamedEnemiesToConsider;
          if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) goto code_r0x0001805bddc0;
          index = UnityEngine_Random__Range(0,(pSVar2->fields)._size);
          pSVar2 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                   _availableNamedEnemiesToConsider;
          if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) goto code_r0x0001805bddc0;
          apSStackX_18[0] =
               (System_String_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<string>_get_Item__);
          func_0x00018044ee10(apSStackX_18,apSStackX_18[0]);
          __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                      Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                      _availableNamedEnemiesToConsider;
          if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0)
          goto code_r0x0001805bddc0;
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_01,index,_Method_System_Collections_Generic_List<string>_RemoveAt__);
          __this_02 = (__this_00->fields)._lastTimeUsingNamedEnemy;
          if (__this_02 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
          goto code_r0x0001805bddc0;
          in_R9 = _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__;
          System_Collections_Generic_Dictionary<object__float>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                     (Il2CppObject *)apSStackX_18[0],fVar9,
                     (MethodInfo_1876C40 *)
                     _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
          Twitch_NamedEnemiesManager__ResetNextTimeToAppear(__this_00);
          bVar7 = true;
          goto code_r0x0001805bdd65;
        }
      }
      apSStackX_18[0] = (System_String_o *)0x0;
      func_0x00018044ee10(apSStackX_18);
    }
  }
code_r0x0001805bdd65:
  if (__this != (Twitch_EnemyNameAssigner_o *)0x0) {
    this->_IsNamed_k__BackingField = bVar7;
    if (bVar7 != false) {
      pTVar3 = this->_namedEnemyText;
      if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x0001805bddc0;
      TMPro_TMP_Text__SetText((TMPro_TMP_Text_o *)pTVar3,apSStackX_18[0],false,in_R9);
    }
    pTVar3 = this->_namedEnemyText;
    if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (__this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar3),
       __this_03 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (__this_03,this->_IsNamed_k__BackingField);
      return;
    }
  }
code_r0x0001805bddc0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bddd0


bool Twitch_EnemyNameAssigner__TryRollChanceToAppear
               (Twitch_EnemyNameAssigner_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    bVar3 = World_AI_AIDetectionController__get_IsBoss(pWVar1);
    if (bVar3) {
      fVar5 = this->_bossEnemyChanceToAppear;
    }
    else {
      pWVar1 = this->_aiDetectionController;
      if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001805bde3d;
      bVar3 = World_AI_AIDetectionController__get_IsAlpha(pWVar1);
      if (bVar3) {
        fVar5 = this->_alphaEnemyChanceToAppear;
      }
      else {
        fVar5 = this->_basicEnemyChanceToAppear;
      }
    }
    fVar4 = UnityEngine_Random__Range(0.0,1.0);
    return fVar4 <= fVar5;
  }
code_r0x0001805bde3d:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x5bde50


void Twitch_EnemyNameAssigner___ctor(Twitch_EnemyNameAssigner_o *__this,MethodInfo *method)

{
  this->_basicEnemyChanceToAppear = 0.6;
  this->_alphaEnemyChanceToAppear = 0.3;
  this->_bossEnemyChanceToAppear = 0.1;
  return;
}


