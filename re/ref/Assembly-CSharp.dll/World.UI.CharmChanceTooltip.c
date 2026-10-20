// RVA 0x829930


void World_UI_CharmChanceTooltip__Show
               (World_UI_CharmChanceTooltip_o *__this,
               World_Evolutions_CharmChance_SpecialTooltipProvider_o
               *charmChanceSpecialTooltipProvider,MethodInfo *method)

{
  float fVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  World_Characters_PlayerCharmController_o *pWVar7;
  int iVar8;
  int32_t value;
  int32_t value_00;
  World_Characters_PlayerCharmController_o *__this_00;
  float fVar9;
  float fVar10;
  double dVar11;
  
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar6) {
    if (charmChanceSpecialTooltipProvider !=
        (World_Evolutions_CharmChance_SpecialTooltipProvider_o *)0x0) {
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
        pWVar7 = (World_Characters_PlayerCharmController_o *)
                 (*(pWVar2->klass->vtable)._102_get_CharmController.methodPtr)
                           (pWVar2,(pWVar2->klass->vtable)._102_get_CharmController.method);
        if (pWVar7 != (World_Characters_PlayerCharmController_o *)0x0) {
          __this_00 = (World_Characters_PlayerCharmController_o *)0x0;
          if (pWVar7->klass == World_Characters_PlayerCharmController_TypeInfo) {
            __this_00 = pWVar7;
          }
          if (__this_00 != (World_Characters_PlayerCharmController_o *)0x0) {
            fVar9 = World_Characters_PlayerCharmController__GetRegularEnemyCharmChance
                              (__this_00);
            fVar10 = World_Characters_PlayerCharmController__GetAlphaEnemyCharmChance
                               (__this_00);
            fVar1 = (charmChanceSpecialTooltipProvider->fields).
                    _CharmChanceMultiplier_k__BackingField;
            cVar5 = DAT_184bddc9f;
            dVar11 = (double)func_0x0001804e2e80((double)(fVar1 * fVar9 * 100.0));
            value = (int32_t)dVar11;
            if (value < 0x65) {
              if (value < 0) {
                value = 0;
              }
            }
            else {
              value = 100;
            }
            if (cVar5 == '\0') {
              il2cpp_init_metadata(&System_Math_TypeInfo);
              DAT_184bddc9f = '\x01';
            }
            dVar11 = (double)func_0x0001804e2e80((double)(fVar1 * fVar10 * 100.0));
            iVar8 = (int)dVar11;
            value_00 = 100;
            if ((iVar8 < 0x65) && (value_00 = iVar8, iVar8 < 0)) {
              value_00 = 0;
            }
            pUVar3 = this->_basicEnemyCharmChanceLocKeyHandler;
            if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
              LocalizedStringExt__SetVariable
                        ((pUVar3->fields).m_StringReference,_Str_BasicCharmChance,value);
              pUVar3 = this->_alphaEnemyCharmChanceLocKeyHandler;
              if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
                LocalizedStringExt__SetVariable
                          ((pUVar3->fields).m_StringReference,_Str_AlphaCharmChance,value_00);
                                                        (*(__this->klass->vtable)._11_DoShow.methodPtr)
                          (__this,(__this->klass->vtable)._11_DoShow.method);
                return;
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Debug__LogError
              (_Str__CharmChanceTooltip__Missing_CharmChance_SpecialTooltipProvi);
  }
                                          (*(__this->klass->vtable)._12_Hide.methodPtr)(__this,(__this->klass->vtable)._12_Hide.method);
  return;
}


