// RVA 0x5f1f80


UnityEngine_InputForUI_EventModifiers_o
Unlockables_Achievements_AchievementUnlockableInfoEntry__get_Category
          (UnityEngine_InputForUI_KeyEvent_o *__this,MethodInfo *method)

{
  return (UnityEngine_InputForUI_EventModifiers_Fields)
         (UnityEngine_InputForUI_EventModifiers_Fields)__this[1].fields._eventSource_k__BackingField
  ;
}


// RVA 0x7b2d60


bool Unlockables_Achievements_AchievementUnlockableInfoEntry__get_HasAdditionalInfo
               (NavMeshPlus_Components_NavMeshLink_o *__this,MethodInfo *method)

{
  return this->m_Bidirectional;
}


// RVA 0x7b2d10


UnityEngine_Localization_LocalizedString_o *
Unlockables_Achievements_AchievementUnlockableInfoEntry__get_AdditionalInfoLocKey
          (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  if (this->_hasAdditionalInfo != false) {
    return this->_additionalInfoLocKey;
  }
  return (UnityEngine_Localization_LocalizedString_o *)0x0;
}


// RVA 0x5dc960


bool Unlockables_Achievements_AchievementUnlockableInfoEntry__get_IsPlatformAchievement
               (BezierSolution_BendMeshAlongBezier_o *__this,MethodInfo *method)

{
  return this->m_autoRefresh;
}


// RVA 0x64c160


int32_t Unlockables_Achievements_AchievementUnlockableInfoEntry__get_PlatformAchievementType
                  (UnityEngine_Android_AndroidConfiguration_o *__this,MethodInfo *method)

{
  return this->_uiMode_k__BackingField;
}


// RVA 0x7b2d70


System_String_o *
Unlockables_Achievements_AchievementUnlockableInfoEntry__get_PlatformAchievementName
          (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  if (this->_isPlatformAchievement != false) {
    return this->_platformAchievementName;
  }
  return (System_String_o *)0x0;
}


// RVA 0x7b2d80


System_String_o *
Unlockables_Achievements_AchievementUnlockableInfoEntry__get_PlatformStatName
          (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method)

{
  if (this->_platformAchievementType == 2) {
    return this->_platformStatName;
  }
  return (System_String_o *)0x0;
}


// RVA 0x5dc950


int32_t Unlockables_Achievements_AchievementUnlockableInfoEntry__get_EpicGamesServiceXpAwarded
                  (UnityEngine_U2D_SpriteShapeGenerator_o *__this,MethodInfo *method)

{
  return this->m_CornerSpriteInfos.fields.m_Length;
}


// RVA 0x7b2d50


bool Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInRegularMode
               (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method
               )

{
  return (bool)((byte)this->_unlockMode & 1);
}


// RVA 0x7b2d40


bool Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInExplorationMode
               (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method
               )

{
  return (this->_unlockMode & 2) != 0;
}


// RVA 0x7b2d20


bool Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInChallengesMode
               (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method
               )

{
  return (this->_unlockMode & 4) != 0;
}


// RVA 0x7b2d30


bool Unlockables_Achievements_AchievementUnlockableInfoEntry__get_CanBeUnlockedInEndlesssMode
               (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method
               )

{
  return (this->_unlockMode & 8) != 0;
}


// RVA 0x7b2c20


void Unlockables_Achievements_AchievementUnlockableInfoEntry___ctor
               (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method
               )

{
  UnityEngine_Localization_LocalizedString_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (UnityEngine_Localization_LocalizedString_o *)
              func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
  UnityEngine_Localization_LocalizedString___ctor(__this_00);
  ppUVar1 = &this->_additionalInfoLocKey;
  this->_additionalInfoLocKey = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7b2bf0


bool Unlockables_Achievements_AchievementUnlockableInfoEntry__IsAbleToBeAPlatformStatBasedAchievement
               (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *__this,MethodInfo *method
               )

{
  bool bVar1;
  int3 extraout_var;
  
  bVar1 = Unlockables_AUnlockableInfoEntry__get_IsDirectProgressBased
                    ((Unlockables_AUnlockableInfoEntry_o *)__this);
  if (!bVar1) {
    return bVar1;
  }
  bVar1 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded
                    ((System_Xml_XmlRegisteredNonCachedStream_o *)__this);
  return CONCAT31(extraout_var,bVar1) != 0 && -1 < extraout_var;
}


