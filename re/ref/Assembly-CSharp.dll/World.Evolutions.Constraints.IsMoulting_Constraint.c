// RVA 0x67c110


int32_t World_Evolutions_Constraints_IsMoulting_Constraint__get_ConstraintType
                  (System_Xml_Schema_Datatype_time_o *__this,MethodInfo *method)

{
  return 0x13;
}


// RVA 0x67beb0


bool World_Evolutions_Constraints_IsMoulting_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsMoulting_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ushort uVar8;
  undefined4 auStackX_20 [2];
  longlong *aplStack_18 [2];
  
  auStackX_20[0] = 0;
  aplStack_18[0] = (longlong *)0x0;
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (!bVar2) {
    return false;
  }
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    if (*(char *)(**(longlong **)(lVar5 + 0xb8) + 0x78) == '\0') {
      return false;
    }
    if ((character != (World_Characters_IVisualStatCharacter_o *)0x0) &&
       (plVar6 = (longlong *)
                 FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,character),
       plVar6 != (longlong *)0x0)) {
      lVar5 = *plVar6;
      if (*(ushort *)(lVar5 + 0x12e) != 0) {
        uVar8 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar7 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) + 7) *
                      0x10 + 0x138 + lVar5);
            goto code_r0x00018067bff9;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
      }
      puVar7 = (undefined8 *)FUN_18044cf50(plVar6,World_Evolutions_IEvolutionHandler_TypeInfo,7);
code_r0x00018067bff9:
      cVar3 = (*(code *)*puVar7)(plVar6,0x130,auStackX_20,puVar7[1]);
      if (cVar3 == '\0') {
        return false;
      }
      lVar5 = *plVar6;
      if (*(ushort *)(lVar5 + 0x12e) != 0) {
        uVar8 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar7 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) + 10) *
                      0x10 + 0x138 + lVar5);
            goto code_r0x00018067c069;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
      }
      puVar7 = (undefined8 *)FUN_18044cf50(plVar6,World_Evolutions_IEvolutionHandler_TypeInfo,10);
code_r0x00018067c069:
      (*(code *)*puVar7)(plVar6,0x130,aplStack_18,puVar7[1]);
      if (aplStack_18[0] != (longlong *)0x0) {
        plVar6 = (longlong *)0x0;
        if ((World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_c *)*aplStack_18[0] ==
            World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo) {
          plVar6 = aplStack_18[0];
        }
        if (plVar6 != (longlong *)0x0) {
          plVar6 = (longlong *)0x0;
          if ((World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_c *)*aplStack_18[0]
              == World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo) {
            plVar6 = aplStack_18[0];
          }
          return (bool)(char)plVar6[0x11];
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


