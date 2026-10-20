// RVA 0x5f34c0


void World_Mushrooms_Effects_Amusing_Amusing_Logic___ctor
               (World_Mushrooms_Effects_Amusing_Amusing_Logic_o *__this,
               World_Mushrooms_Effects_Amusing_Amusing_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde47 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Amusing_Data__Amusing_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde47 = '\x01';
  }
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->super._Data_k__BackingField = data;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x5f3350


bool World_Mushrooms_Effects_Amusing_Amusing_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Amusing_Amusing_Logic_o *__this,
               World_Mushrooms_Effects_Amusing_Amusing_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Characters_PlayerCharmController_o *__this_00;
  World_Mushrooms_Effects_Amusing_Amusing_Data_o *pWVar2;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_02;
  code *pcVar3;
  undefined1 uVar4;
  System_String_o *text;
  
  if (cRam0000000184bdde48 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Amusing_Data__Amusing_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bdde48 = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._playerCharmController,
     __this_00 != (World_Characters_PlayerCharmController_o *)0x0)) {
    World_Characters_PlayerCharmController__set_AdditionalCharmLimit
              (__this_00,(__this_00->fields).__additionalCharmLimit + 1);
    if (GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel < 1) {
      return false;
    }
    pWVar2 = this->super._Data_k__BackingField;
    if ((pWVar2 != (World_Mushrooms_Effects_Amusing_Amusing_Data_o *)0x0) &&
       (__this_01 = (pWVar2->fields)._increasedStatLocText,
       __this_01 != (UnityEngine_Localization_LocalizedString_o *)0x0)) {
      text = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (__this_01);
      __this_02 = (pWVar1->fields).super._GenericFloatingTextInfo_k__BackingField;
      if (__this_02 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0) {
        MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                  (__this_02,text,true);
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


