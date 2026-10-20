// RVA 0x673510


int32_t World_Evolutions_Abilities_Passive_Commanding_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x51e;
}


// RVA 0x6732e0


void World_Evolutions_Abilities_Passive_Commanding_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_AIDetectionController__o *pSVar4;
  World_AI_AIDetectionController_array *__this_01;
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
  World_AI_AIDetectionController_o **ppWVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  if (cRam0000000184bde253 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Commanding_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AIDetectionController>_Clear__);
    cRam0000000184bde253 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Commanding_EvoAbilityData>_OnDestroy__
            );
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pSVar4 = this->_charmedEnemies;
    if (pSVar4 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (iVar3 < 1) {
        return;
      }
      __this_01 = (pSVar4->fields)._items;
      if (__this_01 == (World_AI_AIDetectionController_array *)0x0) {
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
        ppWVar15 = (World_AI_AIDetectionController_o **)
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
          ppWVar15 = (World_AI_AIDetectionController_o **)((longlong)ppWVar15 + 1);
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


// RVA 0x672f50


void World_Evolutions_Abilities_Passive_Commanding_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  World_Characters_IStatCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar6;
  World_Characters_PlayerCharacter_o *pWVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  bool bVar11;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar12;
  System_Collections_Generic_List_AIDetectionController__o *pSVar13;
  World_AI_AIDetectionController_o *__this_01;
  World_Characters_IStatCharacter_o *pWVar14;
  VirtualInvokeData *pVVar15;
  longlong lVar16;
  System_Action_T0__T1__T2__T3__o *pSVar17;
  ushort uVar18;
  undefined4 in_register_00000014;
  int32_t index;
  
  if (cRam0000000184bde254 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Commanding_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Commanding_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&System_Action<AIDetectionController>_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Commanding_EvoAbility_OnCharmedEnemy__)
    ;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Commanding_EvoAbility_OnUncharmedEnemy__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AIDetectionController>__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde254 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    bVar11 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar11) {
      pHVar6 = this->_eventBinder;
      pWVar7 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar7 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (lVar16 = (*(pWVar7->klass->vtable)._102_get_CharmController.methodPtr)
                             (pWVar7,(pWVar7->klass->vtable)._102_get_CharmController.method),
         lVar16 == 0)) goto DAT_1806731f9;
      pHVar8 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar16 + 0x30);
      pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<AIDetectionController>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806731f9;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar6,pHVar8,pSVar17,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AIDetectionController>__);
      pHVar6 = this->_eventBinder;
      if (*(int *)&(World_Characters_PlayerCharacter_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Characters_PlayerCharacter_TypeInfo);
      }
      pWVar7 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar7 == (World_Characters_PlayerCharacter_o *)0x0) ||
         (lVar16 = (*(pWVar7->klass->vtable)._102_get_CharmController.methodPtr)
                             (pWVar7,(pWVar7->klass->vtable)._102_get_CharmController.method),
         lVar16 == 0)) goto DAT_1806731f9;
      pHVar8 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar16 + 0x38);
      pSVar17 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<AIDetectionController>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806731f9;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar6,pHVar8,pSVar17,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AIDetectionController>__);
    }
  }
  pIVar9 = this->super.super._evolutionAbilityData;
  if (pIVar9 != (Il2CppObject *)0x0) {
    fVar2 = this->_charmedEnemiesDamageModifier;
    WVar12 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        (System_Object_array *)pIVar9[2].klass,
                        (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                        (System_Nullable_ERarity__o)0x0,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Commanding_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                       );
    this->_charmedEnemiesDamageModifier = (float)WVar12.fields.Value + fVar2;
    pSVar13 = this->_charmedEnemies;
    index = 0;
    fVar2 = this->_charmedEnemiesDamageModifier;
    fVar1 = this->_currentEnemiesDamageAddon;
    if (pSVar13 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      while( true ) {
        if ((pSVar13->fields)._size <= index) {
          this->_currentEnemiesDamageAddon =
               this->_charmedEnemiesDamageModifier;
          return;
        }
        pSVar13 = this->_charmedEnemies;
        if (((pSVar13 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) ||
            (__this_01 = (World_AI_AIDetectionController_o *)
                         System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar13,index,
                                    _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__
                                   ), __this_01 == (World_AI_AIDetectionController_o *)0x0)) ||
           (pWVar14 = World_AI_AIDetectionController__get_EnemyCharacter
                                (__this_01),
           pWVar14 == (World_Characters_IStatCharacter_o *)0x0)) break;
        pWVar4 = pWVar14->klass;
        uVar3._0_1_ = (pWVar4->_2).rank;
        uVar3._1_1_ = (pWVar4->_2).minimumAlignment;
        if (uVar3 != 0) {
          pIVar5 = (pWVar4->_1).interfaceOffsets;
          uVar18 = 0;
          do {
            if (pIVar5[uVar18].interfaceType ==
                (Il2CppClass *)World_Characters_IVisualStatCharacter_TypeInfo) {
              pVVar15 = pWVar4->vtable + (pIVar5[uVar18].offset + 1);
              goto code_r0x000180672e25;
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < uVar3);
        }
        pVVar15 = (VirtualInvokeData *)
                  FUN_18044cf50(pWVar14,World_Characters_IVisualStatCharacter_TypeInfo);
code_r0x000180672e25:
        lVar16 = (*pVVar15->methodPtr)(pWVar14,pVVar15->method);
        if ((lVar16 == 0) ||
           (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar16 + 0x60),
           __this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) break;
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,(fVar2 - fVar1) + (__this_00->fields)._currentPercentageValue);
        pSVar13 = this->_charmedEnemies;
        index = index + 1;
        if (pSVar13 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
DAT_1806731f9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x673200


void World_Evolutions_Abilities_Passive_Commanding_EvoAbility__OnCharmedEnemy
               (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
               World_AI_AIDetectionController_o *charmedEnemy,MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *pSVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  longlong lVar5;
  
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)charmedEnemy,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return;
  }
  pSVar1 = this->_charmedEnemies;
  if ((((pSVar1 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) &&
       (FUN_1800036f0(pSVar1,charmedEnemy,
                      _Method_System_Collections_Generic_List<AIDetectionController>_Add__),
       charmedEnemy != (World_AI_AIDetectionController_o *)0x0)) &&
      (pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(charmedEnemy),
      pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) &&
     ((lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar5 != 0 &&
      (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar5 + 0x60),
      __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)))) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (__this_00,
               (__this_00->fields)._currentPercentageValue +
               this->_currentEnemiesDamageAddon);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x673370


void World_Evolutions_Abilities_Passive_Commanding_EvoAbility__OnUncharmedEnemy
               (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
               World_AI_AIDetectionController_o *charmedEnemy,MethodInfo *method)

{
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  System_Collections_Generic_List_AIDetectionController__o *__this_01;
  code *pcVar1;
  bool bVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  longlong lVar4;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)charmedEnemy,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return;
  }
  if ((((charmedEnemy != (World_AI_AIDetectionController_o *)0x0) &&
       (pWVar3 = World_AI_AIDetectionController__get_EnemyCharacter(charmedEnemy),
       pWVar3 != (World_Characters_IStatCharacter_o *)0x0)) &&
      (lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar4 != 0)) &&
     (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar4 + 0x60),
     __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (__this_00,
               (__this_00->fields)._currentPercentageValue -
               this->_currentEnemiesDamageAddon);
    __this_01 = this->_charmedEnemies;
    if (__this_01 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)charmedEnemy
                 ,_Method_System_Collections_Generic_List<AIDetectionController>_Remove__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x672d30


void World_Evolutions_Abilities_Passive_Commanding_EvoAbility__AdjustEnemiesDamage
               (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  World_Characters_IStatCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar6;
  System_Collections_Generic_List_AIDetectionController__o *pSVar7;
  World_AI_AIDetectionController_o *__this_01;
  World_Characters_IStatCharacter_o *pWVar8;
  VirtualInvokeData *pVVar9;
  longlong lVar10;
  ushort uVar11;
  int32_t index;
  
  pSVar7 = this->_charmedEnemies;
  index = 0;
  fVar1 = this->_charmedEnemiesDamageModifier;
  fVar2 = this->_currentEnemiesDamageAddon;
  if (pSVar7 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
    while( true ) {
      if ((pSVar7->fields)._size <= index) {
        this->_currentEnemiesDamageAddon = this->_charmedEnemiesDamageModifier
        ;
        return;
      }
      pSVar7 = this->_charmedEnemies;
      if (((pSVar7 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) ||
          (__this_01 = (World_AI_AIDetectionController_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar7,index,
                                  _Method_System_Collections_Generic_List<AIDetectionController>_get_Item__
                                 ), __this_01 == (World_AI_AIDetectionController_o *)0x0)) ||
         (pWVar8 = World_AI_AIDetectionController__get_EnemyCharacter(__this_01),
         pWVar8 == (World_Characters_IStatCharacter_o *)0x0)) break;
      pWVar4 = pWVar8->klass;
      uVar3._0_1_ = (pWVar4->_2).rank;
      uVar3._1_1_ = (pWVar4->_2).minimumAlignment;
      if (uVar3 != 0) {
        pIVar5 = (pWVar4->_1).interfaceOffsets;
        uVar11 = 0;
        do {
          if (pIVar5[uVar11].interfaceType ==
              (Il2CppClass *)World_Characters_IVisualStatCharacter_TypeInfo) {
            pVVar9 = pWVar4->vtable + (pIVar5[uVar11].offset + 1);
            goto code_r0x000180672e25;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar3);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_18044cf50(pWVar8,World_Characters_IVisualStatCharacter_TypeInfo);
code_r0x000180672e25:
      lVar10 = (*pVVar9->methodPtr)(pWVar8,pVVar9->method);
      if ((lVar10 == 0) ||
         (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar10 + 0x60),
         __this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) break;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,(fVar1 - fVar2) + (__this_00->fields)._currentPercentageValue);
      pSVar7 = this->_charmedEnemies;
      index = index + 1;
      if (pSVar7 == (System_Collections_Generic_List_AIDetectionController__o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x672ea0


void World_Evolutions_Abilities_Passive_Commanding_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_AIDetectionController__o *pSVar4;
  World_AI_AIDetectionController_array *__this_01;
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
  World_AI_AIDetectionController_o **ppWVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  MethodInfo *in_R8;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  if (cRam0000000184bde258 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Commanding_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AIDetectionController>_Clear__);
    cRam0000000184bde258 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Commanding_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_charmedEnemiesDamageModifier = 0.0;
    World_Evolutions_Abilities_Passive_Commanding_EvoAbility__AdjustEnemiesDamage
              (__this);
    pSVar4 = this->_charmedEnemies;
    this->_currentEnemiesDamageAddon = 0.0;
    if (pSVar4 != (System_Collections_Generic_List_AIDetectionController__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (iVar3 < 1) {
        return;
      }
      __this_01 = (pSVar4->fields)._items;
      if (__this_01 == (World_AI_AIDetectionController_array *)0x0) {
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
        ppWVar15 = (World_AI_AIDetectionController_o **)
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
          ppWVar15 = (World_AI_AIDetectionController_o **)((longlong)ppWVar15 + 1);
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


// RVA 0x673450


void World_Evolutions_Abilities_Passive_Commanding_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Commanding_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_AIDetectionController__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde259 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Commanding_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<AIDetectionController>_TypeInfo);
    cRam0000000184bde259 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_AIDetectionController__o *)
              func_0x00018044fd60(System_Collections_Generic_List<AIDetectionController>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AIDetectionController>__ctor__);
  this->_charmedEnemies = __this_00;
  func_0x00018044ee10(&this->_charmedEnemies);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


