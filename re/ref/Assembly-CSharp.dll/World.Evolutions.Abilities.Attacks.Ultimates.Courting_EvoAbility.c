// RVA 0x6bc2e0


int32_t World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 300;
}


// RVA 0x6bb2d0


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  World_Characters_IAttackableEntity_array *__this_01;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int32_t iVar8;
  System_ArgumentNullException_o *__this_02;
  undefined8 uVar9;
  System_IndexOutOfRangeException_o *pSVar10;
  System_String_o *pSVar11;
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [16];
  World_Characters_IAttackableEntity_o **ppWVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  if (cRam0000000184bde5cc == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Clear__);
    cRam0000000184bde5cc = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnDestroy__
            );
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pSVar4 = this->_attackableEntities;
    if (pSVar4 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (iVar3 < 1) {
        return;
      }
      __this_01 = (pSVar4->fields)._items;
      if (__this_01 == (World_Characters_IAttackableEntity_array *)0x0) {
        uVar9 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo,0,iVar3,0);
        __this_02 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar9);
        pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_array);
        System_ArgumentNullException___ctor(__this_02,pSVar11);
        uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
        FUN_18044fd80(__this_02,uVar9);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (iVar3 < 0) {
        uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo,0,iVar3,0);
        pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
        pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_length_<_0);
        System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
        uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
        FUN_18044fd80(pSVar10,uVar9);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      iVar7 = FUN_18047e630();
      if (iVar7 < 1) {
        iVar8 = System_Array__System_Collections_ICollection_get_Count
                          ((System_Array_o *)__this_01);
        if (iVar8 - iVar3 < -iVar7) {
          uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
          pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
          pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index___length_>_size);
          System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
          uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
          FUN_18044fd80(pSVar10,uVar9);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        iVar6 = func_0x0001804af750((__this_01->obj).klass);
        uVar16 = (ulonglong)(iVar6 * iVar3);
        ppWVar15 = (World_Characters_IAttackableEntity_o **)
                   ((longlong)__this_01->m_Items + (longlong)iVar6 * (longlong)-iVar7);
        switch(uVar16) {
        case 0:
          return;
        case 8:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 8)) = 0;
          return;
        case 9:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 9)) = 0;
          *(undefined1 *)((longlong)ppWVar15 + (uVar16 - 1)) = 0;
          return;
        case 10:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 10)) = 0;
          *(undefined2 *)((longlong)ppWVar15 + (uVar16 - 2)) = 0;
          return;
        case 0xb:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 0xb)) = 0;
          *(undefined2 *)((longlong)ppWVar15 + (uVar16 - 3)) = 0;
          *(undefined1 *)((longlong)ppWVar15 + (uVar16 - 1)) = 0;
          return;
        case 0xc:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 0xc)) = 0;
        case 4:
          *(undefined4 *)((longlong)ppWVar15 + (uVar16 - 4)) = 0;
          return;
        case 0xd:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 0xd)) = 0;
        case 5:
          *(undefined4 *)((longlong)ppWVar15 + (uVar16 - 5)) = 0;
          *(undefined1 *)((longlong)ppWVar15 + (uVar16 - 1)) = 0;
          return;
        case 0xe:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 0xe)) = 0;
        case 6:
          *(undefined4 *)((longlong)ppWVar15 + (uVar16 - 6)) = 0;
        case 2:
          *(undefined2 *)((longlong)ppWVar15 + (uVar16 - 2)) = 0;
          return;
        case 0xf:
          *(undefined8 *)((longlong)ppWVar15 + (uVar16 - 0xf)) = 0;
        case 7:
          *(undefined4 *)((longlong)ppWVar15 + (uVar16 - 7)) = 0;
        case 3:
          *(undefined2 *)((longlong)ppWVar15 + (uVar16 - 3)) = 0;
        case 1:
          *(undefined1 *)((longlong)ppWVar15 + (uVar16 - 1)) = 0;
          return;
        }
        auVar19._0_16_ = ZEXT816(0);
        if (uVar16 < 0x21) {
          *(undefined1 (*) [16])ppWVar15 = auVar19._0_16_;
          *(undefined1 (*) [16])((longlong)ppWVar15 + (uVar16 - 0x10)) = auVar19._0_16_;
          return;
        }
        if (_DAT_184bd99f8 < 3) {
          if ((uVar16 <= _DAT_184bd9a00) || ((DAT_184bfaf34 & 2) == 0)) {
            lVar18 = ((ulonglong)ppWVar15 & 0xf) - 0x10;
            pauVar14 = (undefined1 (*) [16])((longlong)ppWVar15 - lVar18);
            uVar16 = uVar16 + lVar18;
            if (0x80 < uVar16) {
              do {
                *pauVar14 = auVar19._0_16_;
                pauVar14[1] = auVar19._0_16_;
                pauVar14[2] = auVar19._0_16_;
                pauVar14[3] = auVar19._0_16_;
                pauVar14[4] = auVar19._0_16_;
                pauVar14[5] = auVar19._0_16_;
                pauVar14[6] = auVar19._0_16_;
                pauVar14[7] = auVar19._0_16_;
                pauVar14 = pauVar14 + 8;
                uVar16 = uVar16 - 0x80;
              } while (0x7f < uVar16);
            }
                                                    (*(code *)((ulonglong)*(uint *)(&UNK_184549338 + (uVar16 + 0xf >> 4) * 4) + 0x180000000)
            )(pauVar14,-lVar18);
            return;
          }
        }
        else if (((uVar16 <= _DAT_184bd9a00) || (_DAT_184bd9a08 < uVar16)) ||
                ((DAT_184bfaf34 & 2) == 0)) {
          auVar19._16_16_ = auVar19._0_16_;
          lVar18 = ((ulonglong)ppWVar15 & 0x1f) - 0x20;
          pauVar12 = (undefined1 (*) [32])((longlong)ppWVar15 - lVar18);
          uVar16 = uVar16 + lVar18;
          if (0x100 < uVar16) {
            if (_DAT_184bd9a08 < uVar16) {
              do {
                uVar17 = uVar16;
                pauVar13 = pauVar12;
                auVar2 = vmovntdq_avx(auVar19);
                *pauVar13 = auVar2;
                auVar2 = vmovntdq_avx(auVar19);
                pauVar13[1] = auVar2;
                auVar2 = vmovntdq_avx(auVar19);
                pauVar13[2] = auVar2;
                auVar2 = vmovntdq_avx(auVar19);
                pauVar13[3] = auVar2;
                auVar2 = vmovntdq_avx(auVar19);
                pauVar13[4] = auVar2;
                auVar2 = vmovntdq_avx(auVar19);
                pauVar13[5] = auVar2;
                auVar2 = vmovntdq_avx(auVar19);
                pauVar13[6] = auVar2;
                auVar2 = vmovntdq_avx(auVar19);
                pauVar13[7] = auVar2;
                pauVar12 = pauVar13 + 8;
                uVar16 = uVar17 - 0x100;
              } while (0xff < uVar17 - 0x100);
              uVar16 = uVar17 - 0xe1 & 0xffffffffffffffe0;
              switch(uVar17) {
              case 0x1e1:
              case 0x1e2:
              case 0x1e3:
              case 0x1e4:
              case 0x1e5:
              case 0x1e6:
              case 0x1e7:
              case 0x1e8:
              case 0x1e9:
              case 0x1ea:
              case 0x1eb:
              case 0x1ec:
              case 0x1ed:
              case 0x1ee:
              case 0x1ef:
              case 0x1f0:
              case 0x1f1:
              case 0x1f2:
              case 499:
              case 500:
              case 0x1f5:
              case 0x1f6:
              case 0x1f7:
              case 0x1f8:
              case 0x1f9:
              case 0x1fa:
              case 0x1fb:
              case 0x1fc:
              case 0x1fd:
              case 0x1fe:
              case 0x1ff:
                auVar2 = vmovntdq_avx(auVar19);
                *(undefined1 (*) [32])(*pauVar13 + uVar16) = auVar2;
              case 0x1c1:
              case 0x1c2:
              case 0x1c3:
              case 0x1c4:
              case 0x1c5:
              case 0x1c6:
              case 0x1c7:
              case 0x1c8:
              case 0x1c9:
              case 0x1ca:
              case 0x1cb:
              case 0x1cc:
              case 0x1cd:
              case 0x1ce:
              case 0x1cf:
              case 0x1d0:
              case 0x1d1:
              case 0x1d2:
              case 0x1d3:
              case 0x1d4:
              case 0x1d5:
              case 0x1d6:
              case 0x1d7:
              case 0x1d8:
              case 0x1d9:
              case 0x1da:
              case 0x1db:
              case 0x1dc:
              case 0x1dd:
              case 0x1de:
              case 0x1df:
              case 0x1e0:
                auVar2 = vmovntdq_avx(auVar19);
                *(undefined1 (*) [32])(pauVar13[1] + uVar16) = auVar2;
              case 0x1a1:
              case 0x1a2:
              case 0x1a3:
              case 0x1a4:
              case 0x1a5:
              case 0x1a6:
              case 0x1a7:
              case 0x1a8:
              case 0x1a9:
              case 0x1aa:
              case 0x1ab:
              case 0x1ac:
              case 0x1ad:
              case 0x1ae:
              case 0x1af:
              case 0x1b0:
              case 0x1b1:
              case 0x1b2:
              case 0x1b3:
              case 0x1b4:
              case 0x1b5:
              case 0x1b6:
              case 0x1b7:
              case 0x1b8:
              case 0x1b9:
              case 0x1ba:
              case 0x1bb:
              case 0x1bc:
              case 0x1bd:
              case 0x1be:
              case 0x1bf:
              case 0x1c0:
                auVar2 = vmovntdq_avx(auVar19);
                *(undefined1 (*) [32])(pauVar13[2] + uVar16) = auVar2;
              case 0x181:
              case 0x182:
              case 0x183:
              case 0x184:
              case 0x185:
              case 0x186:
              case 0x187:
              case 0x188:
              case 0x189:
              case 0x18a:
              case 0x18b:
              case 0x18c:
              case 0x18d:
              case 0x18e:
              case 399:
              case 400:
              case 0x191:
              case 0x192:
              case 0x193:
              case 0x194:
              case 0x195:
              case 0x196:
              case 0x197:
              case 0x198:
              case 0x199:
              case 0x19a:
              case 0x19b:
              case 0x19c:
              case 0x19d:
              case 0x19e:
              case 0x19f:
              case 0x1a0:
                auVar2 = vmovntdq_avx(auVar19);
                *(undefined1 (*) [32])(pauVar13[3] + uVar16) = auVar2;
              case 0x161:
              case 0x162:
              case 0x163:
              case 0x164:
              case 0x165:
              case 0x166:
              case 0x167:
              case 0x168:
              case 0x169:
              case 0x16a:
              case 0x16b:
              case 0x16c:
              case 0x16d:
              case 0x16e:
              case 0x16f:
              case 0x170:
              case 0x171:
              case 0x172:
              case 0x173:
              case 0x174:
              case 0x175:
              case 0x176:
              case 0x177:
              case 0x178:
              case 0x179:
              case 0x17a:
              case 0x17b:
              case 0x17c:
              case 0x17d:
              case 0x17e:
              case 0x17f:
              case 0x180:
                auVar2 = vmovntdq_avx(auVar19);
                *(undefined1 (*) [32])(pauVar13[4] + uVar16) = auVar2;
              case 0x141:
              case 0x142:
              case 0x143:
              case 0x144:
              case 0x145:
              case 0x146:
              case 0x147:
              case 0x148:
              case 0x149:
              case 0x14a:
              case 0x14b:
              case 0x14c:
              case 0x14d:
              case 0x14e:
              case 0x14f:
              case 0x150:
              case 0x151:
              case 0x152:
              case 0x153:
              case 0x154:
              case 0x155:
              case 0x156:
              case 0x157:
              case 0x158:
              case 0x159:
              case 0x15a:
              case 0x15b:
              case 0x15c:
              case 0x15d:
              case 0x15e:
              case 0x15f:
              case 0x160:
                auVar2 = vmovntdq_avx(auVar19);
                *(undefined1 (*) [32])(pauVar13[5] + uVar16) = auVar2;
              case 0x121:
              case 0x122:
              case 0x123:
              case 0x124:
              case 0x125:
              case 0x126:
              case 0x127:
              case 0x128:
              case 0x129:
              case 0x12a:
              case 299:
              case 300:
              case 0x12d:
              case 0x12e:
              case 0x12f:
              case 0x130:
              case 0x131:
              case 0x132:
              case 0x133:
              case 0x134:
              case 0x135:
              case 0x136:
              case 0x137:
              case 0x138:
              case 0x139:
              case 0x13a:
              case 0x13b:
              case 0x13c:
              case 0x13d:
              case 0x13e:
              case 0x13f:
              case 0x140:
                auVar2 = vmovntdq_avx(auVar19);
                *(undefined1 (*) [32])(pauVar13[6] + uVar16) = auVar2;
              default:
                *(undefined1 (*) [32])(pauVar13[-1] + uVar17) = auVar19;
              case 0x100:
                *(undefined1 (*) [32])ppWVar15 = auVar19;
                return;
              }
            }
            do {
              *pauVar12 = auVar19;
              pauVar12[1] = auVar19;
              pauVar12[2] = auVar19;
              pauVar12[3] = auVar19;
              pauVar12[4] = auVar19;
              pauVar12[5] = auVar19;
              pauVar12[6] = auVar19;
              pauVar12[7] = auVar19;
              pauVar12 = pauVar12 + 8;
              uVar16 = uVar16 - 0x100;
            } while (0xff < uVar16);
          }
                                                  (*(code *)((ulonglong)*(uint *)(&UNK_1845492f0 + (uVar16 + 0x1f >> 5) * 4) + 0x180000000))
                    (0,-lVar18);
          return;
        }
        for (; uVar16 != 0; uVar16 = uVar16 - 1) {
          *(undefined1 *)ppWVar15 = 0;
          ppWVar15 = (World_Characters_IAttackableEntity_o **)((longlong)ppWVar15 + 1);
        }
        return;
      }
      uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
      pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index_<_lower_bound);
      System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
      uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
      FUN_18044fd80(pSVar10,uVar9);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bb0a0


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnCooldownChanged
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  Il2CppObject *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Characters_PlayerCharmController_o *pWVar5;
  World_AI_AIDetectionController_o *x;
  code *pcVar6;
  bool bVar7;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar8;
  longlong *plVar9;
  float extraout_XMM0_Da;
  float fVar10;
  
  if (cRam0000000184bde5cd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnCooldownChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Courting_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Courting_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
    cRam0000000184bde5cd = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnCooldownChanged
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnCooldownChanged__
            );
  pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    pIVar3 = this->super.super.super._evolutionAbilityData;
    this->_cooldownToNextCharm = (pWVar2->fields).AttackCooldown;
    if (pIVar3 != (Il2CppObject *)0x0) {
      WVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar3[7].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Courting_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pEVar4 = this->super.super.super._evolutionHandler;
      if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
         ((pEVar4->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0)) {
        plVar9 = (longlong *)FUN_180003600(1);
        if (plVar9 != (longlong *)0x0) {
          bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
          if ((bVar1 <= *(byte *)(*plVar9 + 0x130)) &&
             (*(World_Stats_PlayerStats_c **)
               (*(longlong *)(*plVar9 + 200) + -8 + (ulonglong)bVar1 * 8) ==
              World_Stats_PlayerStats_TypeInfo)) {
            if ((MoreMountains_InventoryEngine_Inventory_o *)plVar9[0xe] ==
                (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x0001806bb2ca;
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      ((MoreMountains_InventoryEngine_Inventory_o *)plVar9[0xe],
                       _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            fVar10 = (float)FUN_180003600(10);
            fVar10 = fVar10 * extraout_XMM0_Da * (float)WVar8.fields.Value;
            if (fVar10 <= 0.1) {
              fVar10 = 0.1;
            }
            this->_cooldownBetweenCommands = fVar10;
          }
        }
        pWVar5 = this->_charmController;
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          pWVar5 = this->_charmController;
          if (pWVar5 == (World_Characters_PlayerCharmController_o *)0x0) goto code_r0x0001806bb2ca;
          x = (pWVar5->fields).__courtedAlly;
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (bVar7) {
            pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
            if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
            goto code_r0x0001806bb2ca;
            (pWVar2->fields).AttackCooldown = this->_cooldownBetweenCommands;
          }
        }
        return;
      }
    }
  }
code_r0x0001806bb2ca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bb410


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  World_Characters_PlayerCharmController_o *__this_00;
  World_Characters_EffectArea_o *pWVar7;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar8;
  UnityEngine_SpriteRenderer_o *__this_02;
  code *pcVar9;
  System_Action_T0__T1__T2__T3__o *pSVar10;
  longlong lVar11;
  undefined8 uVar12;
  AttackAudioDriver_o *pAVar13;
  
  if (cRam0000000184bde5ce == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&System_Action<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AttackAudioDriver>__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnAfterAttack__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnBeforeAttack__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnEnemyDespawned__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnHitSomething__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    cRam0000000184bde5ce = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    this->_charmController = (pWVar1->fields)._playerCharmController;
    func_0x00018044ee10(&this->_charmController);
    pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if (((pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
        (pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField,
        pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) &&
       (pWVar4 = (pWVar3->fields)._attackManager,
       pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
      pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar4->fields).OnBeforeAttack;
      pHVar6 = this->_eventBinder;
      pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar6,pHVar5,pSVar10,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
        pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
        if (((pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
            (pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField,
            pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) &&
           (pWVar4 = (pWVar3->fields)._attackManager,
           pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
          pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar4->fields).OnAfterAttack;
          pHVar6 = this->_eventBinder;
          pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar6,pHVar5,pSVar10,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
            pHVar6 = this->_eventBinder;
            lVar11 = *(longlong *)
                      (_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            if (**(longlong **)(lVar11 + 0xb8) != 0) {
              pHVar5 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)
                        (**(longlong **)(lVar11 + 0xb8) + 0x40);
              pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(System_Action<IEnemyCharacter>_TypeInfo);
              System_Action<object>___ctor();
              if (pHVar6 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (pHVar6,pHVar5,pSVar10,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<IEnemyCharacter>__);
                pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
                uVar12 = func_0x00018044fd60(UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
                System_Action<object>___ctor();
                if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                  (*(pWVar2->klass->vtable)._65_ListenForHitAnything.methodPtr)(pWVar2,uVar12);
                  pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
                  if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                    pAVar13 = (AttackAudioDriver_o *)
                              UnityEngine_Component__GetComponent<object>
                                        ((UnityEngine_Component_o *)pWVar2,
                                         _Method_UnityEngine_Component_GetComponent<AttackAudioDriver>__
                                        );
                    this->_attackAudioDriver = pAVar13;
                    func_0x00018044ee10(&this->_attackAudioDriver);
                    World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__RefreshAttackAudioDriverSfx
                              (__this);
                    __this_00 = this->_charmController;
                    if (__this_00 != (World_Characters_PlayerCharmController_o *)0x0) {
                      World_Characters_PlayerCharmController__set_CourtedAlly
                                (__this_00,(World_AI_AIDetectionController_o *)0x0,(MethodInfo *)0x0
                                );
                      pWVar7 = this->_effectArea;
                      if (pWVar7 != (World_Characters_EffectArea_o *)0x0) {
                        if (cRam0000000184bde80d == '\0') {
                          il2cpp_init_metadata(&
                                        Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Add__
                                        ,__this,0);
                          cRam0000000184bde80d = '\x01';
                        }
                        if (__this == (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o
                                       *)0x0) {
                          return;
                        }
                        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                                    (pWVar7->fields)._activeAreaOfEffectUsers;
                        if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
                          System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                                    (__this_01,(Il2CppObject *)__this,
                                     _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Add__
                                    );
                          if (cRam0000000184bde80f == '\0') {
                            il2cpp_init_metadata(&
                                          Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_get_Count__
                                         );
                            cRam0000000184bde80f = '\x01';
                          }
                          pSVar8 = (pWVar7->fields)._activeAreaOfEffectUsers;
                          if ((pSVar8 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)
                                         0x0) &&
                             (__this_02 = (pWVar7->fields)._spriteRenderer,
                             __this_02 != (UnityEngine_SpriteRenderer_o *)0x0)) {
                            UnityEngine_Renderer__set_enabled
                                      ((UnityEngine_Renderer_o *)__this_02,
                                       0 < (pSVar8->fields)._count);
                            return;
                          }
                        }
                        /*NullRef*/ THROW();
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bb800


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Characters_EffectArea_o *pWVar2;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar3;
  UnityEngine_SpriteRenderer_o *__this_02;
  code *pcVar4;
  char cVar5;
  undefined8 uVar6;
  
  if (cRam0000000184bde5cf == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnHitSomething__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    cRam0000000184bde5cf = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
       ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0)) {
      cVar5 = FUN_180003600(0);
      if (cVar5 != '\0') {
        pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
        uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
        System_Action<object>___ctor();
        if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
        goto code_r0x0001806bb95e;
        (*(pWVar1->klass->vtable)._66_UnlistenForHitAnything.methodPtr)
                  (pWVar1,uVar6,(pWVar1->klass->vtable)._66_UnlistenForHitAnything.method);
      }
      World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__RefreshAttackAudioDriverSfx
                (__this);
      World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__UnregisterCharmedEnemy
                (__this);
      this->_attackAudioDriver = (AttackAudioDriver_o *)0x0;
      func_0x00018044ee10(&this->_attackAudioDriver,0);
      this->_entityAttackedInCurrentAttack = (World_Characters_IAttackableEntity_o *)0x0;
      func_0x00018044ee10(&this->_entityAttackedInCurrentAttack,0);
      pWVar2 = this->_effectArea;
      if (pWVar2 != (World_Characters_EffectArea_o *)0x0) {
        if (cRam0000000184bde80e == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__,
                        __this,0);
          cRam0000000184bde80e = '\x01';
        }
        if (__this == (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *)0x0) {
          return;
        }
        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                    (pWVar2->fields)._activeAreaOfEffectUsers;
        if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
          System_Collections_Generic_HashSet<object>__Remove
                    (__this_01,(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__);
          if (cRam0000000184bde80f == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_get_Count__)
            ;
            cRam0000000184bde80f = '\x01';
          }
          pSVar3 = (pWVar2->fields)._activeAreaOfEffectUsers;
          if ((pSVar3 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
             (__this_02 = (pWVar2->fields)._spriteRenderer,
             __this_02 != (UnityEngine_SpriteRenderer_o *)0x0)) {
            UnityEngine_Renderer__set_enabled
                      ((UnityEngine_Renderer_o *)__this_02,0 < (pSVar3->fields)._count);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001806bb95e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bbc40


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__RefreshAttackAudioDriverSfx
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MethodInfo *method)

{
  AttackAudioDriver_o *pAVar1;
  World_Characters_PlayerCharmController_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  pAVar1 = this->_attackAudioDriver;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pAVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  __this_00 = this->_charmController;
  if (__this_00 != (World_Characters_PlayerCharmController_o *)0x0) {
    bVar3 = World_Characters_PlayerCharmController__get_HasCourtedAlly(__this_00);
    pAVar1 = this->_attackAudioDriver;
    if (pAVar1 != (AttackAudioDriver_o *)0x0) {
      (pAVar1->fields)._attackConnectedEvent = (&this->_charmEnemySfx)[bVar3];
      func_0x00018044ee10(&(pAVar1->fields)._attackConnectedEvent);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bb3f0


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnHitSomething
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               UnityEngine_GameObject_o *objectHit,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharmController_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  World_AI_AIDetectionController_o *attackableEntity;
  World_Characters_Bosses_BossEntity_o *boss;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  longlong lVar6;
  World_AI_AIDetectionController_o *pWVar7;
  
  if (this->_entityAttackedInCurrentAttack != (World_Characters_IAttackableEntity_o *)0x0
     ) {
    return;
  }
  attackableEntity =
       (World_AI_AIDetectionController_o *)
       NonAllocExtensions__GetComponentInParentNonAlloc<object>
                 (objectHit,true,
                  _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__);
  if (attackableEntity == (World_AI_AIDetectionController_o *)0x0) {
    return;
  }
  pWVar2 = this->_charmController;
  if (pWVar2 != (World_Characters_PlayerCharmController_o *)0x0) {
    bVar4 = World_Characters_PlayerCharmController__get_HasCourtedAlly(pWVar2);
    if (bVar4) {
      cVar5 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
      if (cVar5 != '\0') {
        return;
      }
      pWVar2 = this->_charmController;
      if (pWVar2 != (World_Characters_PlayerCharmController_o *)0x0) {
        if (attackableEntity == (pWVar2->fields).__courtedAlly) {
          return;
        }
        pWVar7 = (pWVar2->fields).__courtedAlly;
        if (pWVar7 != (World_AI_AIDetectionController_o *)0x0) {
          bVar4 = World_AI_AIDetectionController__get_CanAttack(pWVar7);
          if (!bVar4) {
            return;
          }
          lVar6 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
          if (lVar6 != 0) {
            cVar5 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo);
            if (cVar5 == '\0') {
              return;
            }
            lVar6 = FUN_1805a2f60(0);
            if ((lVar6 != 0) &&
               (*(World_Characters_PlayerCharmController_o **)(lVar6 + 0x298) !=
                (World_Characters_PlayerCharmController_o *)0x0)) {
              World_Characters_PlayerCharmController__ForceCourtedAllyToAttackCharacterUntilDeath
                        (*(World_Characters_PlayerCharmController_o **)(lVar6 + 0x298),
                         (World_Characters_IAttackableEntity_o *)attackableEntity)
              ;
              goto LAB_1806bbc01;
            }
          }
        }
      }
    }
    else {
      bVar1 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
      if (((((Il2CppClass *)attackableEntity->klass)->_2).naturalAligment < bVar1) ||
         ((((Il2CppClass *)attackableEntity->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      pWVar7 = (World_AI_AIDetectionController_o *)0x0;
      if (bVar4) {
        pWVar7 = attackableEntity;
      }
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar7,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        return;
      }
      if (pWVar7 != (World_AI_AIDetectionController_o *)0x0) {
        bVar4 = World_AI_AIDetectionController__get_IsCharmedByPlayer(pWVar7);
        if (bVar4) {
          return;
        }
        bVar4 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar7);
        if (bVar4) {
          boss = (World_Characters_Bosses_BossEntity_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pWVar7,
                            _Method_UnityEngine_Component_GetComponent<BossEntity>__);
          if (boss == (World_Characters_Bosses_BossEntity_o *)0x0) goto LAB_1806bbc32;
          if ((boss->fields)._IsWildBoss_k__BackingField == false) {
            __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__)
            ;
            if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto LAB_1806bbc32;
            bVar4 = World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                              (__this_00,boss);
            if (bVar4) {
              return;
            }
          }
        }
        World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__TryCharm
                  (__this,pWVar7);
LAB_1806bbc01:
        this->_entityAttackedInCurrentAttack =
             (World_Characters_IAttackableEntity_o *)attackableEntity;
        func_0x00018044ee10(&this->_entityAttackedInCurrentAttack,attackableEntity);
        return;
      }
    }
  }
LAB_1806bbc32:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bb370


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnEnemyDespawned
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemy,MethodInfo *method)

{
  World_Characters_PlayerCharmController_o *pWVar1;
  code *pcVar2;
  World_AI_AIDetectionController_o *pWVar3;
  
  if (enemy != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pWVar3 = (World_AI_AIDetectionController_o *)
             FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,enemy);
    pWVar1 = this->_charmController;
    if (pWVar1 == (World_Characters_PlayerCharmController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if (pWVar3 == (pWVar1->fields).__courtedAlly) {
      World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__UnregisterCharmedEnemy
                (__this);
    }
  }
  return;
}


// RVA 0x6ba8b0


bool World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__InstructToAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  World_Characters_PlayerCharmController_o *pWVar1;
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  longlong lVar6;
  
  pWVar1 = this->_charmController;
  if (pWVar1 != (World_Characters_PlayerCharmController_o *)0x0) {
    if ((World_AI_AIDetectionController_o *)attackableEntity == (pWVar1->fields).__courtedAlly) {
      return false;
    }
    __this_00 = (pWVar1->fields).__courtedAlly;
    if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
      bVar3 = World_AI_AIDetectionController__get_CanAttack(__this_00);
      if (!bVar3) {
        return false;
      }
      if ((attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) &&
         (lVar6 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity),
         lVar6 != 0)) {
        cVar4 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo);
        if (cVar4 == '\0') {
          return false;
        }
        lVar6 = FUN_1805a2f60(0);
        if ((lVar6 != 0) &&
           (*(World_Characters_PlayerCharmController_o **)(lVar6 + 0x298) !=
            (World_Characters_PlayerCharmController_o *)0x0)) {
          World_Characters_PlayerCharmController__ForceCourtedAllyToAttackCharacterUntilDeath
                    (*(World_Characters_PlayerCharmController_o **)(lVar6 + 0x298),attackableEntity);
          return true;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x6bbce0


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__TryCharm
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               World_AI_AIDetectionController_o *aiController,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Characters_PlayerCharmController_o *pWVar2;
  World_AI_AIDetectionController_o *pWVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  Il2CppObject *pIVar5;
  Helpers_Events_Event_EAttackSlot__Sprite__o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar6;
  code *pcVar7;
  bool bVar8;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar10;
  
  if (DAT_184bde5d3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_LinkedAttackSlot__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnCharmedEnemyDied__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__Sprite>_Invoke__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    DAT_184bde5d3 = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar2 = (pWVar1->fields)._playerCharmController,
     pWVar2 != (World_Characters_PlayerCharmController_o *)0x0)) {
    bVar8 = World_Characters_ACharmController__TryCharmIgnoringChances
                      ((World_Characters_ACharmController_o *)pWVar2,aiController,true,false);
    if (!bVar8) {
      return;
    }
    World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__UnregisterCharmedEnemy
              (__this);
    pWVar2 = this->_charmController;
    if (pWVar2 != (World_Characters_PlayerCharmController_o *)0x0) {
      World_Characters_PlayerCharmController__set_CourtedAlly(pWVar2,aiController)
      ;
      pWVar2 = this->_charmController;
      if (((pWVar2 != (World_Characters_PlayerCharmController_o *)0x0) &&
          (pWVar3 = (pWVar2->fields).__courtedAlly,
          pWVar3 != (World_AI_AIDetectionController_o *)0x0)) &&
         (pMVar4 = (pWVar3->fields)._health, pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0))
      {
        pMVar9 = (pMVar4->fields).OnDeath;
        b = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        System_Threading_ParameterizedThreadStart___ctor();
        pMVar9 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)pMVar9,b);
        if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          (pMVar4->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        }
        else {
          pMVar10 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
          if (pMVar9->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
            pMVar10 = pMVar9;
          }
          if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
            FUN_18044ee50(pMVar9);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          (pMVar4->fields).OnDeath = pMVar10;
          pMVar10 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
          if (pMVar9->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
            pMVar10 = pMVar9;
          }
          if (pMVar10 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
            FUN_18044ee50(pMVar9,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar4->fields).OnDeath);
        World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__RefreshAttackAudioDriverSfx
                  (__this);
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        pIVar5 = this->super.super.super._evolutionAbilityData;
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (__this_00 = World_WorldEvents_TypeInfo->static_fields->OnChangeAttackIconRequested,
           __this_00 != (Helpers_Events_Event_EAttackSlot__Sprite__o *)0x0)) {
          Helpers_Events_Event<Int32Enum__object>__Invoke
                    ((Helpers_Events_Event_T0__T1__o *)__this_00,
                     this->super.super.__currentLinkedAttackSlot,
                     (Il2CppObject *)pIVar5[6].monitor,
                     _Method_Helpers_Events_Event<EAttackSlot__Sprite>_Invoke__);
          pWVar6 = this->super.super._CurrentLinkedWeapon_k__BackingField;
          if (pWVar6 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
            (pWVar6->fields).AttackCooldown = this->_cooldownBetweenCommands;
            pWVar6 = this->super.super._CurrentLinkedWeapon_k__BackingField;
            if (pWVar6 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
              World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown
                        (pWVar6);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bbf80


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__UnregisterCharmedEnemy
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharmController_o *pWVar1;
  World_AI_AIDetectionController_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  World_Characters_Enemies_EnemyCharmController_o *__this_01;
  Helpers_Events_Event_EAttackSlot__Sprite__o *__this_02;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  
  if (DAT_184bde5d4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_LinkedAttackSlot__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnCharmedEnemyDied__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__Sprite>_Invoke__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    DAT_184bde5d4 = '\x01';
  }
  pWVar1 = this->_charmController;
  if (pWVar1 != (World_Characters_PlayerCharmController_o *)0x0) {
    __this_00 = (pWVar1->fields).__courtedAlly;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      return;
    }
    if ((__this_00 != (World_AI_AIDetectionController_o *)0x0) &&
       (pMVar2 = (__this_00->fields)._health, pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0)
       ) {
      pMVar6 = (pMVar2->fields).OnDeath;
      value = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar2->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      }
      else {
        pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar7 = pMVar6;
        }
        if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        (pMVar2->fields).OnDeath = pMVar7;
        pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar7 = pMVar6;
        }
        if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar2->fields).OnDeath);
      pWVar1 = this->_charmController;
      if (pWVar1 != (World_Characters_PlayerCharmController_o *)0x0) {
        World_Characters_PlayerCharmController__set_CourtedAlly
                  (pWVar1,(World_AI_AIDetectionController_o *)0x0);
        bVar5 = World_AI_AIDetectionController__get_IsCharmed(__this_00);
        if (bVar5) {
          __this_01 = (__this_00->fields)._enemyCharmController;
          if (__this_01 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
          goto LAB_1806bc1d7;
          World_Characters_Enemies_EnemyCharmController__ForceCharmedByCharacter
                    (__this_01,(World_Characters_IStatCharacter_o *)0x0);
        }
        World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__RefreshAttackAudioDriverSfx
                  (__this);
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_02 = World_WorldEvents_TypeInfo->static_fields->OnChangeAttackIconRequested;
        if (__this_02 != (Helpers_Events_Event_EAttackSlot__Sprite__o *)0x0) {
          Helpers_Events_Event<Int32Enum__object>__Invoke
                    ((Helpers_Events_Event_T0__T1__o *)__this_02,
                     this->super.super.__currentLinkedAttackSlot,(Il2CppObject *)0x0,
                     _Method_Helpers_Events_Event<EAttackSlot__Sprite>_Invoke__);
          pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
          if (!bVar5) {
            return;
          }
          pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
          if (pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
            (pWVar3->fields).AttackCooldown = this->_cooldownToNextCharm;
            pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
            if (pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
              World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown
                        (pWVar3);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806bc1d7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bb090


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnCharmedEnemyDied
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  World_Characters_PlayerCharmController_o *pWVar1;
  World_AI_AIDetectionController_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  World_Characters_Enemies_EnemyCharmController_o *__this_01;
  Helpers_Events_Event_EAttackSlot__Sprite__o *__this_02;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  
  if (DAT_184bde5d4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_LinkedAttackSlot__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_OnCharmedEnemyDied__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__Sprite>_Invoke__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    DAT_184bde5d4 = '\x01';
  }
  pWVar1 = this->_charmController;
  if (pWVar1 != (World_Characters_PlayerCharmController_o *)0x0) {
    __this_00 = (pWVar1->fields).__courtedAlly;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      return;
    }
    if ((__this_00 != (World_AI_AIDetectionController_o *)0x0) &&
       (pMVar2 = (__this_00->fields)._health, pMVar2 != (MoreMountains_TopDownEngine_Health_o *)0x0)
       ) {
      pMVar6 = (pMVar2->fields).OnDeath;
      value = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar2->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      }
      else {
        pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar7 = pMVar6;
        }
        if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        (pMVar2->fields).OnDeath = pMVar7;
        pMVar7 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
        if (pMVar6->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pMVar7 = pMVar6;
        }
        if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar2->fields).OnDeath);
      pWVar1 = this->_charmController;
      if (pWVar1 != (World_Characters_PlayerCharmController_o *)0x0) {
        World_Characters_PlayerCharmController__set_CourtedAlly
                  (pWVar1,(World_AI_AIDetectionController_o *)0x0);
        bVar5 = World_AI_AIDetectionController__get_IsCharmed(__this_00);
        if (bVar5) {
          __this_01 = (__this_00->fields)._enemyCharmController;
          if (__this_01 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
          goto LAB_1806bc1d7;
          World_Characters_Enemies_EnemyCharmController__ForceCharmedByCharacter
                    (__this_01,(World_Characters_IStatCharacter_o *)0x0);
        }
        World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__RefreshAttackAudioDriverSfx
                  (__this);
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_02 = World_WorldEvents_TypeInfo->static_fields->OnChangeAttackIconRequested;
        if (__this_02 != (Helpers_Events_Event_EAttackSlot__Sprite__o *)0x0) {
          Helpers_Events_Event<Int32Enum__object>__Invoke
                    ((Helpers_Events_Event_T0__T1__o *)__this_02,
                     this->super.super.__currentLinkedAttackSlot,(Il2CppObject *)0x0,
                     _Method_Helpers_Events_Event<EAttackSlot__Sprite>_Invoke__);
          pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
          if (!bVar5) {
            return;
          }
          pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
          if (pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
            (pWVar3->fields).AttackCooldown = this->_cooldownToNextCharm;
            pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
            if (pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
              World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown
                        (pWVar3);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806bc1d7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6baee0


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnBeforeAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  code *pcVar3;
  float *pfVar4;
  float fVar5;
  double dVar6;
  undefined1 auStack_58 [80];
  
  if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if ((attack->fields)._PlayerAttackAbilityId_k__BackingField == 300) {
      this->_entityAttackedInCurrentAttack = (World_Characters_IAttackableEntity_o *)0x0;
      func_0x00018044ee10(&this->_entityAttackedInCurrentAttack,0);
      pMVar2 = (attack->fields).super._weaponAim;
      if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001806bb07d;
      pfVar4 = (float *)(*(pMVar2->klass->vtable)._8_get_CurrentAim.methodPtr)
                                  (auStack_58,pMVar2,
                                   (pMVar2->klass->vtable)._8_get_CurrentAim.method);
      fVar5 = *pfVar4;
      this->_directionOfAttackAtStart.fields.y = pfVar4[1];
      this->_directionOfAttackAtStart.fields.x = fVar5;
      fVar5 = this->_directionOfAttackAtStart.fields.x;
      fVar1 = this->_directionOfAttackAtStart.fields.y;
      dVar6 = (double)(fVar1 * fVar1 + fVar5 * fVar5);
      if (dVar6 < 0.0) {
        dVar6 = (double)FUN_1804e2a60(dVar6);
      }
      else {
        dVar6 = SQRT(dVar6);
      }
      fVar5 = (float)dVar6;
      if (1e-05 < fVar5) {
        this->_directionOfAttackAtStart.fields.x =
             this->_directionOfAttackAtStart.fields.x / fVar5;
        fVar5 = this->_directionOfAttackAtStart.fields.y / fVar5;
      }
      else {
        fVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        this->_directionOfAttackAtStart.fields.x =
             (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      }
      this->_directionOfAttackAtStart.fields.y = fVar5;
    }
    return;
  }
code_r0x0001806bb07d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ba9c0


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__OnAfterAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector2_o *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int32_t layerMask;
  int length;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  World_Characters_EffectArea_o *__this_01;
  System_Collections_Generic_List_object__o *__this_02;
  World_Characters_PlayerCharmController_o *__this_03;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar8;
  code *pcVar9;
  UnityEngine_Vector2_o posOfMoveToLocation;
  UnityEngine_Vector2_Fields direction;
  UnityEngine_Vector2_Fields origin;
  bool bVar10;
  bool bVar11;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar12;
  World_Stats_PlayerStats_o *pWVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  UnityEngine_GameObject_o *pUVar16;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar17;
  Il2CppObject *pIVar18;
  UnityEngine_Component_o *__this_04;
  longlong lVar19;
  uint uVar20;
  uint index;
  float maxDistance;
  int32_t aiStackX_10 [4];
  UnityEngine_RaycastHit2D_array *pUStackX_20;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_RaycastHit2D_o aUStack_a8 [4];
  
  if (cRam0000000184bde5d5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Courting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Courting_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&LayerMaskHelper_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__);
    il2cpp_init_metadata(&Helpers_Collisions_PhysicsHelpers_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde5d5 = '\x01';
  }
  index = 0;
  pUStackX_20 = (UnityEngine_RaycastHit2D_array *)0x0;
  aiStackX_10[0] = 0;
  aUStack_a8[0].fields.m_Collider = 0;
  aUStack_a8[0].fields.m_Centroid.fields.x = 0.0;
  aUStack_a8[0].fields.m_Centroid.fields.y = 0.0;
  aUStack_a8[0].fields.m_Point.fields.x = 0.0;
  aUStack_a8[0].fields.m_Point.fields.y = 0.0;
  aUStack_a8[0].fields.m_Normal.fields.x = 0.0;
  aUStack_a8[0].fields.m_Normal.fields.y = 0.0;
  aUStack_a8[0].fields.m_Distance = 0.0;
  aUStack_a8[0].fields.m_Fraction = 0.0;
  if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if (((attack->fields)._PlayerAttackAbilityId_k__BackingField != 300) ||
       (this->_entityAttackedInCurrentAttack !=
        (World_Characters_IAttackableEntity_o *)0x0)) {
      return;
    }
    pWVar13 = World_Stats_PlayerStats__get_Instance();
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
      pUVar15 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(&UStack_b8,pUVar14);
      fVar3 = pUVar15->x;
      fVar4 = pUVar15->y;
      origin = *pUVar15;
      pIVar18 = this->super.super.super._evolutionAbilityData;
      if (((pIVar18 != (Il2CppObject *)0x0) && (pWVar13 != (World_Stats_PlayerStats_o *)0x0)) &&
         (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar13->fields).EffectAreaSize,
         __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        direction = this->_directionOfAttackAtStart.fields;
        fVar5 = *(float *)&pIVar18[5].monitor;
        layerMask = LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerMask_k__BackingField;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        bVar10 = Helpers_Collisions_PhysicsHelpers__SphereCastNonAllocSorted
                           ((UnityEngine_Vector2_o)origin,(UnityEngine_Vector2_o)direction,fVar5,
                            maxDistance,&pUStackX_20,aiStackX_10,layerMask,0);
        if ((bVar10) && (uVar20 = index, 0 < aiStackX_10[0])) {
          do {
            if (pUStackX_20 == (UnityEngine_RaycastHit2D_array *)0x0) goto code_r0x0001806baec8;
            if ((uint)pUStackX_20->max_length <= uVar20) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            aUStack_a8[0].fields.m_Centroid.fields =
                 *(UnityEngine_Vector2_Fields *)(pUStackX_20->m_Items + (int)uVar20);
            aUStack_a8[0].fields.m_Point.fields =
                 ((UnityEngine_Vector2_Fields *)(pUStackX_20->m_Items + (int)uVar20))[1];
            pUVar2 = &pUStackX_20->m_Items[(int)uVar20].fields.m_Normal;
            aUStack_a8[0].fields.m_Normal.fields = pUVar2->fields;
            aUStack_a8[0].fields._24_8_ = pUVar2[1];
            aUStack_a8[0].fields.m_Collider = pUStackX_20->m_Items[(int)uVar20].fields.m_Collider;
            pUVar14 = UnityEngine_RaycastHit2D__get_transform(aUStack_a8);
            if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806baec8;
            pUVar16 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar14);
            bVar10 = World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__ReactToTargetingAnEntity
                               (__this,pUVar16);
            if (bVar10) {
              return;
            }
            uVar20 = uVar20 + 1;
          } while ((int)uVar20 < aiStackX_10[0]);
        }
        __this_01 = this->_effectArea;
        if (__this_01 != (World_Characters_EffectArea_o *)0x0) {
          bVar10 = false;
          World_Characters_EffectArea__GetSortedEnemiesWithinArea
                    (__this_01,this->_attackableEntities);
          pSVar17 = this->_attackableEntities;
          if (pSVar17 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
            while ((int)index < (pSVar17->fields)._size) {
              __this_02 = (System_Collections_Generic_List_object__o *)
                          this->_attackableEntities;
              if (((__this_02 == (System_Collections_Generic_List_object__o *)0x0) ||
                  (pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       (__this_02,index,
                                        _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__
                                       ), pIVar18 == (Il2CppObject *)0x0)) ||
                 (__this_04 = (UnityEngine_Component_o *)FUN_180003600(0),
                 __this_04 == (UnityEngine_Component_o *)0x0)) goto code_r0x0001806baec8;
              pUVar16 = UnityEngine_Component__get_gameObject(__this_04);
              bVar11 = World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__ReactToTargetingAnEntity
                                 (__this,pUVar16);
              if (bVar11) {
                bVar10 = true;
                break;
              }
              pSVar17 = this->_attackableEntities;
              index = index + 1;
              if (pSVar17 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)
              goto code_r0x0001806baec8;
            }
            pSVar17 = this->_attackableEntities;
            if (pSVar17 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
              length = (pSVar17->fields)._size;
              piVar1 = &(pSVar17->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar17->fields)._size = 0;
              if (0 < length) {
                System_Array__Clear((System_Array_o *)(pSVar17->fields)._items,0,length);
              }
              if (bVar10) {
                return;
              }
              __this_03 = this->_charmController;
              if (__this_03 != (World_Characters_PlayerCharmController_o *)0x0) {
                bVar10 = World_Characters_PlayerCharmController__get_HasCourtedAlly
                                   (__this_03);
                if (bVar10) {
                  pIVar18 = this->super.super.super._evolutionAbilityData;
                  if (pIVar18 != (Il2CppObject *)0x0) {
                    fVar5 = *(float *)&pIVar18[7].monitor;
                    fVar6 = this->_directionOfAttackAtStart.fields.y;
                    fVar7 = this->_directionOfAttackAtStart.fields.x;
                    lVar19 = FUN_1805a2f60(0);
                    if ((lVar19 != 0) &&
                       (*(World_Characters_PlayerCharmController_o **)(lVar19 + 0x298) !=
                        (World_Characters_PlayerCharmController_o *)0x0)) {
                      posOfMoveToLocation.fields.y = fVar5 * fVar6 + fVar4;
                      posOfMoveToLocation.fields.x = fVar5 * fVar7 + fVar3;
                      World_Characters_PlayerCharmController__ForceCourtedAllyToMoveToLocation
                                (*(World_Characters_PlayerCharmController_o **)(lVar19 + 0x298),
                                 posOfMoveToLocation);
                      return;
                    }
                  }
                }
                else {
                  pIVar18 = this->super.super.super._evolutionAbilityData;
                  if (pIVar18 != (Il2CppObject *)0x0) {
                    WVar12 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                         *)__this,(System_Object_array *)pIVar18[6].klass,
                                        (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)
                                        0x0,(System_Nullable_ERarity__o)0x0,
                                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Courting_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                       );
                    pWVar8 = this->super.super._CurrentLinkedWeapon_k__BackingField;
                    if (pWVar8 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                      (pWVar8->fields).AttackCooldown = (float)WVar12.fields.Value;
                      pWVar8 = this->super.super._CurrentLinkedWeapon_k__BackingField;
                      if (pWVar8 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
                      {
                        World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown
                                  (pWVar8);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806baec8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bb970


bool World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__ReactToTargetingAnEntity
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               UnityEngine_GameObject_o *objectHit,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharmController_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  World_AI_AIDetectionController_o *attackableEntity;
  World_Characters_Bosses_BossEntity_o *boss;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  longlong lVar7;
  World_AI_AIDetectionController_o *pWVar8;
  
  attackableEntity =
       (World_AI_AIDetectionController_o *)
       NonAllocExtensions__GetComponentInParentNonAlloc<object>
                 (objectHit,true,
                  _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__);
  if (attackableEntity == (World_AI_AIDetectionController_o *)0x0) {
    return false;
  }
  pWVar2 = this->_charmController;
  if (pWVar2 == (World_Characters_PlayerCharmController_o *)0x0) goto LAB_1806bbc32;
  bVar4 = World_Characters_PlayerCharmController__get_HasCourtedAlly(pWVar2);
  if (bVar4) {
    cVar5 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
    if (cVar5 == '\0') {
      pWVar2 = this->_charmController;
      if (pWVar2 == (World_Characters_PlayerCharmController_o *)0x0) {
LAB_1806bbc32:
        /*NullRef*/ THROW();
        return (bool)uVar6;
      }
      if (attackableEntity != (pWVar2->fields).__courtedAlly) {
        pWVar8 = (pWVar2->fields).__courtedAlly;
        if (pWVar8 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1806bbc32;
        bVar4 = World_AI_AIDetectionController__get_CanAttack(pWVar8);
        if (bVar4) {
          lVar7 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
          if (lVar7 == 0) goto LAB_1806bbc32;
          cVar5 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo);
          if (cVar5 != '\0') {
            lVar7 = FUN_1805a2f60(0);
            if ((lVar7 == 0) ||
               (*(World_Characters_PlayerCharmController_o **)(lVar7 + 0x298) ==
                (World_Characters_PlayerCharmController_o *)0x0)) goto LAB_1806bbc32;
            World_Characters_PlayerCharmController__ForceCourtedAllyToAttackCharacterUntilDeath
                      (*(World_Characters_PlayerCharmController_o **)(lVar7 + 0x298),
                       (World_Characters_IAttackableEntity_o *)attackableEntity);
            goto LAB_1806bbc01;
          }
        }
      }
    }
  }
  else {
    bVar1 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
    if (((((Il2CppClass *)attackableEntity->klass)->_2).naturalAligment < bVar1) ||
       ((((Il2CppClass *)attackableEntity->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pWVar8 = (World_AI_AIDetectionController_o *)0x0;
    if (bVar4) {
      pWVar8 = attackableEntity;
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      if (pWVar8 == (World_AI_AIDetectionController_o *)0x0) goto LAB_1806bbc32;
      bVar4 = World_AI_AIDetectionController__get_IsCharmedByPlayer(pWVar8);
      if (!bVar4) {
        bVar4 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar8);
        if (bVar4) {
          boss = (World_Characters_Bosses_BossEntity_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pWVar8,
                            _Method_UnityEngine_Component_GetComponent<BossEntity>__);
          if (boss == (World_Characters_Bosses_BossEntity_o *)0x0) goto LAB_1806bbc32;
          if ((boss->fields)._IsWildBoss_k__BackingField == false) {
            __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__)
            ;
            if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto LAB_1806bbc32;
            bVar4 = World_Characters_Enemies_EnemyDirector__IsCurrentActiveBoss
                              (__this_00,boss);
            if (bVar4) {
              return false;
            }
          }
        }
        World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility__TryCharm
                  (__this,pWVar8);
LAB_1806bbc01:
        this->_entityAttackedInCurrentAttack =
             (World_Characters_IAttackableEntity_o *)attackableEntity;
        func_0x00018044ee10(&this->_entityAttackedInCurrentAttack,attackableEntity);
        return true;
      }
    }
  }
  return false;
}


// RVA 0x6bc200


void World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_Courting_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5d7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_AUltimateAttackEvolutionAbility<Courting_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
    cRam0000000184bde5d7 = '\x01';
  }
  this->_cooldownBetweenCommands = 1.0;
  __this_00 = (System_Collections_Generic_List_IAttackableEntity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  this->_attackableEntities = __this_00;
  func_0x00018044ee10(&this->_attackableEntities);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder,pHVar1);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->super.super._linkedWeaponEventBinder = pHVar1;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,pHVar1,in_R8,in_R9,
                      unaff_RDI);
  return;
}


