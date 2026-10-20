// RVA 0x615610


void World_TimeManagement_ChangeSpriteToneBasedOnDayNight__Start
               (World_TimeManagement_ChangeSpriteToneBasedOnDayNight_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bdded1 == '\0') {
    il2cpp_init_metadata(&System_Action<float>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_TimeManagement_ChangeSpriteToneBasedOnDayNight_OnDayNightBlendChanged__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<float>__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdded1 = '\x01';
  }
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->DayNightBlendChanged;
  listener = (System_Action_T0__T1__T2__T3__o *)func_0x00018044fd60(System_Action<float>_TypeInfo);
  System_Action<double>___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,listener,false,1000,_Method_Helpers_Events_EventBinder_Bind<float>__
              );
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x615560


void World_TimeManagement_ChangeSpriteToneBasedOnDayNight__OnDestroy
               (World_Evolutions_Abilities_Attacks_AEICProjectile_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x615580


void World_TimeManagement_ChangeSpriteToneBasedOnDayNight__OnEnable
               (World_TimeManagement_ChangeSpriteToneBasedOnDayNight_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  longlong lVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Color_Fields aUStack_58 [2];
  undefined *puStack_30;
  
  if (cRam0000000184bdded2 == '\0') {
    puStack_30 = &UNK_18061559e;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    cRam0000000184bdded2 = '\x01';
  }
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    puStack_30 = &UNK_1806155c1;
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    puStack_30 = &UNK_1806155dd;
    lVar3 = FUN_18044d630(lVar3);
  }
  if (**(longlong **)(lVar3 + 0xb8) == 0) {
    puStack_30 = &UNK_180615606;
    /*NullRef*/ THROW();
    return;
  }
  fVar10 = *(float *)(**(longlong **)(lVar3 + 0xb8) + 0x30);
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (**(longlong **)(lVar3 + 0xb8) != 0) {
    if (*(char *)(**(longlong **)(lVar3 + 0xb8) + 0x60) == '\0') {
      __this_00 = this->_spriteRenderer;
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180615558;
      aUStack_58[0].r = 1.0;
      aUStack_58[0].g = 1.0;
      aUStack_58[0].b = 1.0;
      aUStack_58[0].a = 1.0;
    }
    else {
      pWVar2 = World_WorldStats__get_Instance();
      if (this->_overrideDefaults == false) {
        if (pWVar2 == (World_WorldStats_o *)0x0) goto code_r0x000180615558;
        fVar4 = (pWVar2->fields)._defaultDaytime.fields.r;
        fVar5 = (pWVar2->fields)._defaultDaytime.fields.g;
        fVar6 = (pWVar2->fields)._defaultDaytime.fields.b;
        fVar7 = (pWVar2->fields)._defaultDaytime.fields.a;
      }
      else {
        fVar4 = this->_daytimeColourTint.fields.r;
        fVar5 = this->_daytimeColourTint.fields.g;
        fVar6 = this->_daytimeColourTint.fields.b;
        fVar7 = this->_daytimeColourTint.fields.a;
      }
      if (this->_overrideDefaults == false) {
        if (pWVar2 == (World_WorldStats_o *)0x0) goto code_r0x000180615558;
        fVar8 = (pWVar2->fields)._defaultNighttime.fields.r;
        fVar9 = (pWVar2->fields)._defaultNighttime.fields.g;
        fVar11 = (pWVar2->fields)._defaultNighttime.fields.b;
        fVar12 = (pWVar2->fields)._defaultNighttime.fields.a;
      }
      else {
        fVar8 = this->_nighttimeColourTint.fields.r;
        fVar9 = this->_nighttimeColourTint.fields.g;
        fVar11 = this->_nighttimeColourTint.fields.b;
        fVar12 = this->_nighttimeColourTint.fields.a;
      }
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      else if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
      __this_00 = this->_spriteRenderer;
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180615558;
      aUStack_58[0].g = (fVar9 - fVar5) * fVar10 + fVar5;
      aUStack_58[0].r = (fVar8 - fVar4) * fVar10 + fVar4;
      aUStack_58[0].a = (fVar12 - fVar7) * fVar10 + fVar7;
      aUStack_58[0].b = (fVar11 - fVar6) * fVar10 + fVar6;
    }
    UnityEngine_SpriteRenderer__set_color
              (__this_00,(UnityEngine_Color_o *)aUStack_58);
    return;
  }
code_r0x000180615558:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6153a0


void World_TimeManagement_ChangeSpriteToneBasedOnDayNight__OnDayNightBlendChanged
               (World_TimeManagement_ChangeSpriteToneBasedOnDayNight_o *__this,float blendValue,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  World_WorldStats_o *pWVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Color_Fields aUStack_58 [5];
  
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (**(longlong **)(lVar2 + 0xb8) != 0) {
    if (*(char *)(**(longlong **)(lVar2 + 0xb8) + 0x60) == '\0') {
      __this_00 = this->_spriteRenderer;
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180615558;
      aUStack_58[0].r = 1.0;
      aUStack_58[0].g = 1.0;
      aUStack_58[0].b = 1.0;
      aUStack_58[0].a = 1.0;
    }
    else {
      pWVar3 = World_WorldStats__get_Instance();
      if (this->_overrideDefaults == false) {
        if (pWVar3 == (World_WorldStats_o *)0x0) goto code_r0x000180615558;
        fVar4 = (pWVar3->fields)._defaultDaytime.fields.r;
        fVar5 = (pWVar3->fields)._defaultDaytime.fields.g;
        fVar6 = (pWVar3->fields)._defaultDaytime.fields.b;
        fVar7 = (pWVar3->fields)._defaultDaytime.fields.a;
      }
      else {
        fVar4 = this->_daytimeColourTint.fields.r;
        fVar5 = this->_daytimeColourTint.fields.g;
        fVar6 = this->_daytimeColourTint.fields.b;
        fVar7 = this->_daytimeColourTint.fields.a;
      }
      if (this->_overrideDefaults == false) {
        if (pWVar3 == (World_WorldStats_o *)0x0) goto code_r0x000180615558;
        fVar8 = (pWVar3->fields)._defaultNighttime.fields.r;
        fVar9 = (pWVar3->fields)._defaultNighttime.fields.g;
        fVar10 = (pWVar3->fields)._defaultNighttime.fields.b;
        fVar11 = (pWVar3->fields)._defaultNighttime.fields.a;
      }
      else {
        fVar8 = this->_nighttimeColourTint.fields.r;
        fVar9 = this->_nighttimeColourTint.fields.g;
        fVar10 = this->_nighttimeColourTint.fields.b;
        fVar11 = this->_nighttimeColourTint.fields.a;
      }
      if (blendValue < 0.0) {
        blendValue = 0.0;
      }
      else if (1.0 < blendValue) {
        blendValue = 1.0;
      }
      __this_00 = this->_spriteRenderer;
      if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180615558;
      aUStack_58[0].g = (fVar9 - fVar5) * blendValue + fVar5;
      aUStack_58[0].r = (fVar8 - fVar4) * blendValue + fVar4;
      aUStack_58[0].a = (fVar11 - fVar7) * blendValue + fVar7;
      aUStack_58[0].b = (fVar10 - fVar6) * blendValue + fVar6;
    }
    UnityEngine_SpriteRenderer__set_color
              (__this_00,(UnityEngine_Color_o *)aUStack_58);
    return;
  }
code_r0x000180615558:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6156f0


void World_TimeManagement_ChangeSpriteToneBasedOnDayNight___ctor
               (World_TimeManagement_ChangeSpriteToneBasedOnDayNight_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


