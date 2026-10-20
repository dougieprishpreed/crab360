// RVA 0x616320


void World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride__CopyFrom
               (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                        *other,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  UnityEngine_AnimationCurve_o *pUVar1;
  longlong lVar2;
  intptr_t iVar3;
  code *pcVar4;
  
  if ((other == (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                 *)0x0) ||
     (obj = this->_damageTextIntensityModifierCurve,
     obj == (UnityEngine_AnimationCurve_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar1 = (other->fields)._damageTextIntensityModifierCurve;
  if ((pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) &&
     (obj != (UnityEngine_AnimationCurve_o *)0x0)) {
    lVar2 = (obj->fields).m_Ptr;
    iVar3 = (pUVar1->fields).m_Ptr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf1470 == (code *)0x0) {
      pcRam0000000184bf1470 = (code *)FUN_18044fe30(&UNK_183abf270);
    }
                                            (*pcRam0000000184bf1470)(lVar2,iVar3);
    return;
  }
  FUN_18044fdc0(obj,pUVar1,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x6162e0


void World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o *pWVar1;
  UnityEngine_AnimationCurve_o *obj;
  UnityEngine_AnimationCurve_o *pUVar2;
  longlong lVar3;
  intptr_t iVar4;
  code *pcVar5;
  
  if ((((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
       (pWVar1 = (currentSnapshot->fields).DamageTextIntensityModifier,
       pWVar1 != (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                  *)0x0)) &&
      (__this != (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                  *)0x0)) &&
     (obj = (pWVar1->fields)._damageTextIntensityModifierCurve,
     obj != (UnityEngine_AnimationCurve_o *)0x0)) {
    pUVar2 = this->_damageTextIntensityModifierCurve;
    if ((pUVar2 != (UnityEngine_AnimationCurve_o *)0x0) &&
       (obj != (UnityEngine_AnimationCurve_o *)0x0)) {
      lVar3 = (obj->fields).m_Ptr;
      iVar4 = (pUVar2->fields).m_Ptr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf1470 == (code *)0x0) {
        pcRam0000000184bf1470 = (code *)FUN_18044fe30(&UNK_183abf270);
      }
                                              (*pcRam0000000184bf1470)(lVar3,iVar4);
      return;
    }
    FUN_18044fdc0(obj,pUVar2,0);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x616350


void World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  UnityEngine_Keyframe_o *pUVar1;
  UnityEngine_AnimationCurve_o *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  UnityEngine_Keyframe_Fields *pUVar7;
  UnityEngine_Keyframe_array *pUVar8;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *value;
  uint uVar9;
  float afStackX_20 [2];
  undefined8 uStack_38;
  int32_t iStack_30;
  int32_t iStack_2c;
  int32_t iStack_28;
  undefined8 uStack_24;
  
  uStack_38._0_4_ = 0;
  uStack_38._4_4_ = 0.0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24._0_4_ = 0;
  uStack_24._4_4_ = 0.0;
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append
              (stringBuilder,_Str_DamageTextIntensityModifierCurve__);
    pUVar2 = this->_damageTextIntensityModifierCurve;
    uVar9 = 0;
    while ((pUVar2 != (UnityEngine_AnimationCurve_o *)0x0 &&
           (pUVar8 = UnityEngine_AnimationCurve__get_keys(pUVar2),
           pUVar8 != (UnityEngine_Keyframe_array *)0x0))) {
      if ((int)pUVar8->max_length <= (int)uVar9) {
        System_Text_StringBuilder__AppendLine(stringBuilder);
        return;
      }
      pUVar2 = this->_damageTextIntensityModifierCurve;
      if ((pUVar2 == (UnityEngine_AnimationCurve_o *)0x0) ||
         (pUVar8 = UnityEngine_AnimationCurve__get_keys(pUVar2),
         pUVar8 == (UnityEngine_Keyframe_array *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      if ((uint)pUVar8->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pUVar1 = pUVar8->m_Items + (int)uVar9;
      uStack_38._0_4_ = (int32_t)(pUVar1->fields).m_Time;
      uStack_38._4_4_ = (pUVar1->fields).m_Value;
      uVar4 = (pUVar1->fields).m_InTangent;
      pUVar7 = &pUVar8->m_Items[(int)uVar9].fields;
      uVar5 = pUVar7->m_OutTangent;
      uVar6 = pUVar7->m_WeightedMode;
      uStack_24._0_4_ = (int32_t)pUVar7->m_InWeight;
      uStack_24._4_4_ = pUVar7->m_OutWeight;
      iStack_30 = uVar4;
      iStack_2c = uVar5;
      iStack_28 = uVar6;
      UnityEngine_Keyframe__get_time
                ((UnityEngine_TextCore_LowLevel_MarkPositionAdjustment_o)&uStack_38);
      arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68);
      afStackX_20[0] =
           UnityEngine_Keyframe__get_value
                     ((UnityEngine_PhysicsShape2D_o *)&uStack_38);
      arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_20);
      value = System_String__Format(_Str___0____1___,arg0,arg1);
      System_Text_StringBuilder__Append(stringBuilder,value);
      pUVar2 = this->_damageTextIntensityModifierCurve;
      uVar9 = uVar9 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6164e0


void World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_DamageTextIntensityModifier_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  this->_damageTextIntensityModifierCurve = pUVar1;
  func_0x00018044ee10(&__this->fields,pUVar1);
  return;
}


