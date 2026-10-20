// RVA 0x693610


float World_Evolutions_Abilities_Dashes_SlideDashAbility__GetDashDistance
                (World_Evolutions_Abilities_Dashes_SlideDashAbility_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  float fVar3;
  
  if (this->super.super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    lVar2 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x38) == 4) {
        return this->DashOnSnowDistance;
      }
      return this->super.DashDistance;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x693680


void World_Evolutions_Abilities_Dashes_SlideDashAbility___ctor
               (World_Evolutions_Abilities_Dashes_SlideDashAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->DashOnSnowDistance = 6.0;
  this->super.DashMode = 1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->forwardVector).fields.y;
  fVar1 = (pUVar2->forwardVector).fields.z;
  this->super.DashDirection.fields.x = (pUVar2->forwardVector).fields.x;
  this->super.DashDirection.fields.y = fVar4;
  this->super.DashDirection.fields.z = fVar1;
  this->super.DashDistance = 6.0;
  this->super.DashDuration = 0.2;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
      if (1 < (uint)keys->max_length) {
        fVar1 = UStack_48.m_InWeight;
        fVar4 = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar5 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = fVar1;
        keys->m_Items[1].fields.m_OutWeight = fVar4;
        UStack_28._0_8_ = uVar5;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->super.DashCurve = __this_00;
        func_0x00018044ee10(&this->super.DashCurve);
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->super._dashAngle.fields.x = (pUVar2->zeroVector).fields.x;
        this->super._dashAngle.fields.y = fVar4;
        this->super._dashAngle.fields.z = fVar1;
        if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        MoreMountains_TopDownEngine_CharacterAbility___ctor
                  ((Unity_Cinemachine_CinemachineConfiner_o *)__this);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


