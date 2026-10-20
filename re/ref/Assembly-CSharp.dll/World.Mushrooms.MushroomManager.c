// RVA 0x605f80


void World_Mushrooms_MushroomManager__ContinueAwake
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  World_MapGeneration_FastNoiseData_o *noiseData;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  code *pcVar1;
  bool bVar2;
  System_Int32_array *pSVar3;
  SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *__this_01;
  System_Action_o *listener;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_02;
  System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o
  *mushroomVariantsAndNumEffectsToUse;
  System_Collections_Generic_List_T__o *list;
  System_Collections_Generic_List_T__o *list_00;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<MushroomManager>_ContinueAwake__,in_R8);
  noiseData = this->_mushroomSpawnNoiseData;
  pSVar3 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,3);
  if (pSVar3 != (System_Int32_array *)0x0) {
    if (((int)pSVar3->max_length == 0) || (pSVar3->m_Items[0] = 0xc, (uint)pSVar3->max_length < 3))
    {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar3->m_Items[2] = 0x14;
    __this_01 = (SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_o *)
                func_0x00018044fd60(
                                   SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue_TypeInfo
                                   );
    SeededRandom_FastPerlinNoise_FullyDeterministicSeedValue___ctor
              (__this_01,noiseData,91.241,pSVar3);
    this->_mushroomSpawnPos_FastPerlinNoiseRandom = __this_01;
    func_0x00018044ee10(&this->_mushroomSpawnPos_FastPerlinNoiseRandom);
    World_Mushrooms_MushroomManager__InitializeMushroomEffectLogics(__this);
    bVar2 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar2) {
      if (cRam0000000184bdde23 == '\0') {
        il2cpp_init_metadata(&int___TypeInfo);
        il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<EMushroomEffect>__);
        il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EMushroomVariant__int>>__);
        il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<EMushroomEffect>__);
        il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EMushroomVariant__int>>__);
        il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
        il2cpp_init_metadata(&
                      Field_<PrivateImplementationDetails>_DFFA50940B18F5CB9FB3ECB84DCB5B202768521404C92D190D89249066AFB844
                     );
        cRam0000000184bdde23 = '\x01';
      }
      pSVar3 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,4);
      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                ((System_Array_o *)pSVar3,
                 _Field_<PrivateImplementationDetails>_DFFA50940B18F5CB9FB3ECB84DCB5B202768521404C92D190D89249066AFB844
                 );
      __this_02 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
                  func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
      SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor(__this_02,pSVar3);
      this->_mushroomDistributionRandom = __this_02;
      func_0x00018044ee10(&this->_mushroomDistributionRandom,__this_02);
      mushroomVariantsAndNumEffectsToUse =
           (System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o *)
           HashSetBasedSpawningPool__Get<GridCellId>
                     (_Method_ListBasedSpawningPool_Get<KeyValuePair<EMushroomVariant__int>>__);
      World_Mushrooms_MushroomManager__CalculateNumEffectsForEachVariants
                (__this,mushroomVariantsAndNumEffectsToUse);
      list = HashSetBasedSpawningPool__Get<GridCellId>
                       (_Method_ListBasedSpawningPool_Get<EMushroomEffect>__);
      list_00 = HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<EMushroomEffect>__);
      World_Mushrooms_MushroomManager__DetermineWhichEffectsAreAvailable
                (__this,(System_Collections_Generic_List_EMushroomEffect__o *)list,
                 (System_Collections_Generic_List_EMushroomEffect__o *)list_00);
      World_Mushrooms_MushroomManager__AssignChosenEffectsToVariants
                (__this,mushroomVariantsAndNumEffectsToUse,
                 (System_Collections_Generic_List_EMushroomEffect__o *)list,
                 (System_Collections_Generic_List_EMushroomEffect__o *)list_00);
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                ((System_Collections_Generic_List_T__o *)mushroomVariantsAndNumEffectsToUse,
                 _Method_ListBasedSpawningPool_Return<KeyValuePair<EMushroomVariant__int>>__);
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                (list,_Method_ListBasedSpawningPool_Return<EMushroomEffect>__);
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                (list_00,_Method_ListBasedSpawningPool_Return<EMushroomEffect>__);
      this->_isInitialized = true;
    }
    else {
      __this_00 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = World_WorldEvents_TypeInfo->static_fields->BeforePlayerSpawned;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806062a3;
      Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
    }
    return;
  }
code_r0x0001806062a3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6062b0


void World_Mushrooms_MushroomManager__ContinueOnDestroy
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_EdibleMushroom__o *pSVar4;
  World_Mushrooms_EdibleMushroom_array *__this_01;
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
  World_Mushrooms_EdibleMushroom_o **ppWVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  MethodInfo *in_R8;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<MushroomManager>_ContinueOnDestroy__,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pSVar4 = this->_activeMushrooms;
    if (pSVar4 != (System_Collections_Generic_List_EdibleMushroom__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (iVar3 < 1) {
        return;
      }
      __this_01 = (pSVar4->fields)._items;
      if (__this_01 == (World_Mushrooms_EdibleMushroom_array *)0x0) {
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
        ppWVar15 = (World_Mushrooms_EdibleMushroom_o **)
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
          ppWVar15 = (World_Mushrooms_EdibleMushroom_o **)((longlong)ppWVar15 + 1);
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


// RVA 0x608e30


void World_Mushrooms_MushroomManager__Update
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *pSVar1;
  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *__this_00;
  World_Mushrooms_MushroomManagerData_o *pWVar2;
  code *pcVar3;
  undefined4 uVar4;
  char cVar5;
  Il2CppObject *pIVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStackX_8;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (this->_isInitialized == false) {
    return;
  }
  if (DAT_184bdde20 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_get_Item__
                  ,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<float>_get_HasValue__);
    il2cpp_init_metadata();
    DAT_184bdde20 = '\x01';
  }
  uStack_50 = 0;
  uStackX_8 = 0;
  fVar7 = UnityEngine_Time__get_time();
  pSVar1 = this->_activeEffects;
  if (pSVar1 != (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)0x0) {
    index = (pSVar1->fields)._size;
    while( true ) {
      do {
        index = index + -1;
        if (index < 0) {
          return;
        }
        pSVar1 = this->_activeEffects;
        if (pSVar1 == (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)
                      0x0) goto LAB_180608e1e;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_38,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSVar1,
                   index,
                   _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_get_Item__
                  );
        uVar4 = auStack_38._0_4_;
        uStack_50 = CONCAT44(uStack_2c,uStack_30);
      } while (fVar7 < (float)auStack_38._4_4_);
      __this_00 = this->_effectLogicMappings;
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *)0x0)
      break;
      pIVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                          auStack_38._0_4_,
                          _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_get_Item__
                         );
      uStackX_8 = 0;
      if (pIVar6 == (Il2CppObject *)0x0) break;
      cVar5 = (*pIVar6->klass->vtable[5].methodPtr)
                        (pIVar6,&uStack_50,&uStackX_8,pIVar6->klass->vtable[5].method);
      if (cVar5 == '\0') {
        pSVar1 = this->_activeEffects;
        if (pSVar1 == (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)
                      0x0) break;
        System_Collections_Generic_List<DataPoint<object>>__RemoveAt
                  ((System_Collections_Generic_List_VisualTreeAsset_UxmlObjectEntry__o *)pSVar1,
                   index,
                   _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_RemoveAt__
                  );
      }
      else {
        if ((char)uStackX_8 == '\0') {
          pWVar2 = this->_data;
          if (pWVar2 == (World_Mushrooms_MushroomManagerData_o *)0x0) break;
          fVar8 = UnityRandomExtensions__GetRandomValueInRange
                            ((UnityEngine_Vector2_o)(pWVar2->fields)._delayBeforeEffectStarts.fields
                             );
        }
        else {
          fVar8 = System_Nullable<float>__get_Value
                            ((System_Nullable_float__o)&uStackX_8,
                             _Method_System_Nullable<float>_get_Value__);
        }
        fVar9 = UnityEngine_Time__get_time();
        pSVar1 = this->_activeEffects;
        if (pSVar1 == (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)
                      0x0) break;
        auStack_48._0_4_ = uVar4;
        uStack_40 = (undefined4)uStack_50;
        uStack_3c = uStack_50._4_4_;
        auStack_48._4_4_ = fVar9 + fVar8;
        System_Collections_Generic_List<DataPoint<object>>__set_Item
                  ((System_Collections_Generic_List_VisualTreeAsset_UxmlObjectEntry__o *)pSVar1,
                   index,(UnityEngine_UIElements_VisualTreeAsset_UxmlObjectEntry_o *)auStack_48,
                   _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_set_Item__
                  );
      }
    }
  }
LAB_180608e1e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x605d60


void World_Mushrooms_MushroomManager__ConsumeMushroom
               (World_Mushrooms_MushroomManager_o *__this,int32_t variant,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *__this_00;
  System_Collections_Generic_HashSet_EMushroomVariant__o *pSVar1;
  longlong *plVar2;
  World_Mushrooms_MushroomManagerData_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o effect;
  longlong lVar7;
  int index;
  float delay;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSStackX_8;
  
  if (cRam0000000184bdde18 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EMushroomVariant>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
    cRam0000000184bdde18 = '\x01';
  }
  pSStackX_8 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0;
  if (this->_isInitialized == false) {
    return;
  }
  __this_00 = this->_mushroomEffects;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *)0x0) {
    bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,variant,
                       (Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_TryGetValue__
                      );
    if (!bVar5) {
      return;
    }
    if (pSStackX_8 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      if ((pSStackX_8->fields)._size == 0) {
        return;
      }
      pSVar1 = this->_consumedMushroomVariants;
      if (pSVar1 != (System_Collections_Generic_HashSet_EMushroomVariant__o *)0x0) {
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)pSVar1,variant,
                   _Method_System_Collections_Generic_HashSet<EMushroomVariant>_Add__);
        lVar7 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20)
        ;
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
        if (plVar2 != (longlong *)0x0) {
          cVar6 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x137,*(undefined8 *)(*plVar2 + 0x1f0));
          if (cVar6 == '\0') {
            pSVar1 = this->_consumedMushroomVariants;
            if (pSVar1 == (System_Collections_Generic_HashSet_EMushroomVariant__o *)0x0)
            goto DAT_180605f72;
            if (4 < (pSVar1->fields)._count) {
              (**(code **)(*plVar2 + 0x1f8))(plVar2,0x137,1,0,*(undefined8 *)(*plVar2 + 0x200));
            }
          }
          index = 0;
          while (pSStackX_8 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          {
            if ((pSStackX_8->fields)._size <= index) {
              return;
            }
            if (pSStackX_8 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            break;
            effect = System_Collections_Generic_List<Color32>__get_Item
                               (pSStackX_8,index,
                                _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__)
            ;
            pWVar3 = this->_data;
            if (pWVar3 == (World_Mushrooms_MushroomManagerData_o *)0x0) break;
            delay = UnityRandomExtensions__GetRandomValueInRange
                              ((UnityEngine_Vector2_o)
                               (pWVar3->fields)._delayBeforeEffectStarts.fields);
            World_Mushrooms_MushroomManager__TriggerMushroomEffect
                      (__this,(int32_t)effect.fields,delay);
            index = index + 1;
          }
        }
      }
    }
  }
DAT_180605f72:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x608ab0


void World_Mushrooms_MushroomManager__TryUnlockMycologist
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  System_Collections_Generic_HashSet_EMushroomVariant__o *pSVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  plVar1 = (longlong *)**(longlong **)(lVar5 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    cVar4 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x137,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cVar4 == '\0') {
      pSVar2 = this->_consumedMushroomVariants;
      if (pSVar2 == (System_Collections_Generic_HashSet_EMushroomVariant__o *)0x0)
      goto code_r0x000180608b89;
      if (4 < (pSVar2->fields)._count) {
        (**(code **)(*plVar1 + 0x1f8))(plVar1,0x137,1,0,*(undefined8 *)(*plVar1 + 0x200));
      }
    }
    return;
  }
code_r0x000180608b89:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6088d0


bool World_Mushrooms_MushroomManager__TrySpawnRandomMushroom
               (World_Mushrooms_MushroomManager_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,
               World_Mushrooms_EdibleMushroom_o **mushroom,MethodInfo *method)

{
  int32_t mushroomVariant;
  World_Mushrooms_EMushroomVariant_array *pWVar1;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_Fields targetWorldPos;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  longlong lVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  World_Mushrooms_EdibleMushroom_o *pWVar8;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (World_MapGeneration_MapGenerator_o *)0x0) {
    pUVar7 = (UnityEngine_Vector2_Fields *)
             World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                       (aUStack_38,
                        (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8),
                        gridCellId,true);
    targetWorldPos = *pUVar7;
    if (this->_isInitialized == false) {
      *mushroom = (World_Mushrooms_EdibleMushroom_o *)0x0;
      func_0x00018044ee10(mushroom,0);
      bVar3 = false;
    }
    else {
      if (*(int *)&(World_Mushrooms_EMushroomVariantExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Mushrooms_EMushroomVariantExt_TypeInfo);
      }
      pWVar1 = World_Mushrooms_EMushroomVariantExt_TypeInfo->static_fields->AllMushroomVariants;
      if ((pWVar1 == (World_Mushrooms_EMushroomVariant_array *)0x0) ||
         (__this_00 = this->_mushroomDistributionRandom,
         __this_00 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0))
      goto code_r0x000180608aa1;
      uVar5 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                        (__this_00,0,(int32_t)pWVar1->max_length);
      if ((uint)pWVar1->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar4;
      }
      mushroomVariant = pWVar1->m_Items[(int)uVar5];
      pWVar8 = World_Items_FoodSpawningHelpers__CreateMushroom
                         (mushroomVariant,(UnityEngine_Vector2_o)targetWorldPos);
      *mushroom = pWVar8;
      func_0x00018044ee10(mushroom);
      pWVar8 = *mushroom;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0);
    }
    return bVar3;
  }
code_r0x000180608aa1:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x608190


bool World_Mushrooms_MushroomManager__TryCreateRandomMushroom
               (World_Mushrooms_MushroomManager_o *__this,UnityEngine_Vector2_o targetWorldPos,
               World_Mushrooms_EdibleMushroom_o **mushroom,MethodInfo *method)

{
  int32_t mushroomVariant;
  World_Mushrooms_EMushroomVariant_array *pWVar1;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  World_Mushrooms_EdibleMushroom_o *pWVar5;
  
  if (this->_isInitialized == false) {
    *mushroom = (World_Mushrooms_EdibleMushroom_o *)0x0;
    func_0x00018044ee10(mushroom,0);
    return false;
  }
  if (*(int *)&(World_Mushrooms_EMushroomVariantExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Mushrooms_EMushroomVariantExt_TypeInfo);
  }
  pWVar1 = World_Mushrooms_EMushroomVariantExt_TypeInfo->static_fields->AllMushroomVariants;
  if ((pWVar1 != (World_Mushrooms_EMushroomVariant_array *)0x0) &&
     (__this_00 = this->_mushroomDistributionRandom,
     __this_00 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)) {
    uVar4 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                      (__this_00,0,(int32_t)pWVar1->max_length);
    if ((uint)pWVar1->max_length <= uVar4) {
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar3;
    }
    mushroomVariant = pWVar1->m_Items[(int)uVar4];
    pWVar5 = World_Items_FoodSpawningHelpers__CreateMushroom
                       (mushroomVariant,targetWorldPos);
    *mushroom = pWVar5;
    func_0x00018044ee10(mushroom);
    pWVar5 = *mushroom;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar5 != (World_Mushrooms_EdibleMushroom_o *)0x0) {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pWVar5 == (World_Mushrooms_EdibleMushroom_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
      return (pWVar5->fields).super.super.super.super.super.super.m_CachedPtr != 0;
    }
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x607d90


void World_Mushrooms_MushroomManager__RegisterMushroom
               (World_Mushrooms_MushroomManager_o *__this,World_Mushrooms_EdibleMushroom_o *mushroom
               ,MethodInfo *method)

{
  System_Collections_Generic_List_EdibleMushroom__o *pSVar1;
  System_Collections_Generic_List_EdibleMushroom__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  longlong lVar5;
  ushort uVar12;
  ushort uVar13;
  char cVar6;
  int iVar7;
  longlong lVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  longlong *plVar11;
  uint uVar14;
  ulonglong uVar15;
  
  pSVar1 = this->_activeMushrooms;
  lVar5 = _Method_ListExtensions_AddIfNotExists<EdibleMushroom>__;
  if (*(longlong *)(_Method_ListExtensions_AddIfNotExists<EdibleMushroom>__ + 0x38) == 0) {
    FUN_18044d6b0();
  }
  if (pSVar1 == (System_Collections_Generic_List_EdibleMushroom__o *)0x0) {
LAB_180b3f51c:
    /*NullRef*/ THROW();
    return;
  }
  uVar15 = 0;
  lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630();
  }
  iVar7 = FUN_180003600(0,lVar8,pSVar1);
  if (0 < iVar7) {
    do {
      pIVar9 = (Il2CppClass *)**(longlong **)(lVar5 + 0x38);
      if (((pIVar9->_2).field_0x6d & 1) == 0) {
        pIVar9 = (Il2CppClass *)FUN_18044d630();
      }
      pSVar2 = pSVar1->klass;
      uVar12 = 0;
      uVar13._0_1_ = (pSVar2->_2).rank;
      uVar13._1_1_ = (pSVar2->_2).minimumAlignment;
      if (uVar13 != 0) {
        pIVar3 = (pSVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar12].interfaceType == pIVar9) {
            pVVar10 = &(pSVar2->vtable)._0_Equals + pIVar3[uVar12].offset;
            goto LAB_180b3f414;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
      }
      pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pSVar1,pIVar9,0);
LAB_180b3f414:
      plVar11 = (longlong *)(*pVVar10->methodPtr)(pSVar1,uVar15,pVVar10->method);
      if (plVar11 == (longlong *)0x0) goto LAB_180b3f51c;
      cVar6 = (**(code **)(*plVar11 + 0x138))(plVar11,mushroom,*(undefined8 *)(*plVar11 + 0x140));
      if (cVar6 != '\0') {
        return;
      }
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while ((int)uVar14 < iVar7);
  }
  pIVar9 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 8);
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    pIVar9 = (Il2CppClass *)FUN_18044d630();
  }
  pSVar2 = pSVar1->klass;
  uVar13 = 0;
  uVar12._0_1_ = (pSVar2->_2).rank;
  uVar12._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar12 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar13].interfaceType == pIVar9) {
        pVVar10 = &(pSVar2->vtable)._0_Equals + (pIVar3[uVar13].offset + 2);
        goto LAB_180b3f4b3;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar12);
  }
  pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pSVar1,pIVar9,2);
LAB_180b3f4b3:
  (*pVVar10->methodPtr)(pSVar1,mushroom,pVVar10->method);
  return;
}


// RVA 0x608b90


void World_Mushrooms_MushroomManager__UnregisterMushroom
               (World_Mushrooms_MushroomManager_o *__this,World_Mushrooms_EdibleMushroom_o *mushroom
               ,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_EdibleMushroom__o *pSVar2;
  World_Mushrooms_EdibleMushroom_array *pWVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  pSVar2 = this->_activeMushrooms;
  if (pSVar2 == (System_Collections_Generic_List_EdibleMushroom__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar2->fields)._items,(Il2CppObject *)mushroom,0,
                     (pSVar2->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (_Method_System_Collections_Generic_List<EdibleMushroom>_Remove__ +
                                0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar2->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar2->fields)._size + -1;
  (pSVar2->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pWVar3 = (pSVar2->fields)._items;
    System_Array__Copy((System_Array_o *)pWVar3,uVar5 + 1,(System_Array_o *)pWVar3,uVar5,
                       iVar6 - uVar5);
  }
  pWVar3 = (pSVar2->fields)._items;
  if (pWVar3 != (World_Mushrooms_EdibleMushroom_array *)0x0) {
    uVar5 = (pSVar2->fields)._size;
    if (uVar5 < (uint)pWVar3->max_length) {
      pWVar3->m_Items[(int)uVar5] = (World_Mushrooms_EdibleMushroom_o *)0x0;
      func_0x00018044ee10(pWVar3->m_Items + (int)uVar5,0);
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x606710


void World_Mushrooms_MushroomManager__InitializeMushroomEffectLogics
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Mushrooms_MushroomManagerData_o *pWVar2;
  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *pSVar3;
  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  System_Type_o *pSVar8;
  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o *pSVar9;
  System_Type_o *pSVar10;
  System_Type_o *attributeType;
  
  if (cRam0000000184bdde1e == '\0') {
    il2cpp_init_metadata(&World_Mushrooms_Effects_Amusing_Amusing_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Amusing_Amusing_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Deafening_Deafening_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Deafening_Deafening_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Delicious_Delicious_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Delicious_Delicious_Logic_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                 );
    il2cpp_init_metadata(&World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Lethal_Lethal_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Lethal_Lethal_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Medicinal_Medicinal_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Medicinal_Medicinal_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Mystical_Mystical_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Mystical_Mystical_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Nutritious_Nutritious_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Nutritious_Nutritious_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Poisonous_Poisonous_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Poisonous_Poisonous_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Prolific_Prolific_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Prolific_Prolific_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Refreshing_Refreshing_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Refreshing_Refreshing_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Spicy_Spicy_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Spicy_Spicy_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Stinging_Stinging_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Stinging_Stinging_Logic_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Yummy_Yummy_Data_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_Effects_Yummy_Yummy_Logic_TypeInfo);
    cRam0000000184bdde1e = '\x01';
  }
  pWVar2 = this->_data;
  if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
    pSVar3 = this->_effectLogicMappings;
    if (cRam0000000184bdde2b == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                   );
      cRam0000000184bdde2b = '\x01';
    }
    pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping;
    if (pWVar4 != (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *)0x0) {
      pSVar8 = (System_Type_o *)
               System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar4,10,
                          _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                         );
      pSVar9 = (Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o *)
               func_0x00018044fd60(World_Mushrooms_Effects_Stinging_Stinging_Logic_TypeInfo);
      attributeType = (System_Type_o *)0x0;
      bVar7 = false;
      pSVar10 = attributeType;
      if (pSVar8 != (System_Type_o *)0x0) {
        bVar1 = (World_Mushrooms_Effects_Stinging_Stinging_Data_TypeInfo->_2).naturalAligment;
        if (((((Il2CppClass *)pSVar8->klass)->_2).naturalAligment < bVar1) ||
           (bVar6 = true,
           (((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)World_Mushrooms_Effects_Stinging_Stinging_Data_TypeInfo)) {
          bVar6 = bVar7;
        }
        pSVar10 = (System_Type_o *)0x0;
        if (bVar6) {
          pSVar10 = pSVar8;
        }
      }
      if (cRam0000000184bdde30 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Mushrooms_Effects_APoisonRelatedEffect_APoisonRelatedEffect_Logic<Stinging_Data>__ctor__
                     );
        cRam0000000184bdde30 = '\x01';
      }
      NeedsComponentAttribute___ctor
                (pSVar9,pSVar10,
                 _Method_World_Mushrooms_Effects_APoisonRelatedEffect_APoisonRelatedEffect_Logic<Stinging_Data>__ctor__
                );
      if (pSVar3 != (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                     *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,10,
                   (Il2CppObject *)pSVar9,
                   _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                  );
        pWVar2 = this->_data;
        if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
          pSVar3 = this->_effectLogicMappings;
          if (cRam0000000184bdde2b == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                         );
            cRam0000000184bdde2b = '\x01';
          }
          pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping;
          if (pWVar4 != (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *)0x0) {
            pSVar8 = (System_Type_o *)
                     System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                               ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar4,0x14
                                ,
                                _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                               );
            pSVar9 = (Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                      *)func_0x00018044fd60(
                                           World_Mushrooms_Effects_Poisonous_Poisonous_Logic_TypeInfo
                                           );
            pSVar10 = attributeType;
            if (pSVar8 != (System_Type_o *)0x0) {
              bVar1 = (World_Mushrooms_Effects_Poisonous_Poisonous_Data_TypeInfo->_2).
                      naturalAligment;
              if (((((Il2CppClass *)pSVar8->klass)->_2).naturalAligment < bVar1) ||
                 (bVar6 = true,
                 (((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                 (Il2CppClass *)World_Mushrooms_Effects_Poisonous_Poisonous_Data_TypeInfo)) {
                bVar6 = bVar7;
              }
              if (bVar6) {
                pSVar10 = pSVar8;
              }
            }
            if (cRam0000000184bdde38 == '\0') {
              il2cpp_init_metadata(&
                            Method_World_Mushrooms_Effects_APoisonRelatedEffect_APoisonRelatedEffect_Logic<Poisonous_Data>__ctor__
                           );
              cRam0000000184bdde38 = '\x01';
            }
            NeedsComponentAttribute___ctor
                      (pSVar9,pSVar10,
                       _Method_World_Mushrooms_Effects_APoisonRelatedEffect_APoisonRelatedEffect_Logic<Poisonous_Data>__ctor__
                      );
            if (pSVar3 != (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                           *)0x0) {
              System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,0x14,
                         (Il2CppObject *)pSVar9,
                         _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                        );
              pWVar2 = this->_data;
              if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
                pSVar3 = this->_effectLogicMappings;
                if (cRam0000000184bdde2b == '\0') {
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                               );
                  cRam0000000184bdde2b = '\x01';
                }
                pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping;
                if (pWVar4 != (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *)
                              0x0) {
                  pSVar8 = (System_Type_o *)
                           System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                      pWVar4,0x1e,
                                      _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                     );
                  pSVar9 = (Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                            *)func_0x00018044fd60(
                                                 World_Mushrooms_Effects_Lethal_Lethal_Logic_TypeInfo
                                                 );
                  pSVar10 = attributeType;
                  if (pSVar8 != (System_Type_o *)0x0) {
                    bVar1 = (World_Mushrooms_Effects_Lethal_Lethal_Data_TypeInfo->_2).
                            naturalAligment;
                    if (((((Il2CppClass *)pSVar8->klass)->_2).naturalAligment < bVar1) ||
                       (bVar6 = true,
                       (((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                       (Il2CppClass *)World_Mushrooms_Effects_Lethal_Lethal_Data_TypeInfo)) {
                      bVar6 = bVar7;
                    }
                    if (bVar6) {
                      pSVar10 = pSVar8;
                    }
                  }
                  if (cRam0000000184bdde41 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_World_Mushrooms_Effects_APoisonRelatedEffect_APoisonRelatedEffect_Logic<Lethal_Data>__ctor__
                                 );
                    cRam0000000184bdde41 = '\x01';
                  }
                  NeedsComponentAttribute___ctor
                            (pSVar9,pSVar10,
                             _Method_World_Mushrooms_Effects_APoisonRelatedEffect_APoisonRelatedEffect_Logic<Lethal_Data>__ctor__
                            );
                  if (pSVar3 != (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                 *)0x0) {
                    System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,0x1e,
                               (Il2CppObject *)pSVar9,
                               _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                              );
                    pWVar2 = this->_data;
                    if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
                      pSVar3 = this->_effectLogicMappings;
                      if (cRam0000000184bdde2b == '\0') {
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                     );
                        cRam0000000184bdde2b = '\x01';
                      }
                      pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping;
                      if (pWVar4 != (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                     *)0x0) {
                        pSVar8 = (System_Type_o *)
                                 System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *
                                            )pWVar4,1000,
                                            _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                           );
                        pSVar9 = (Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Yummy_Yummy_Logic_TypeInfo
                                                  );
                        pSVar10 = attributeType;
                        if (pSVar8 != (System_Type_o *)0x0) {
                          bVar1 = (World_Mushrooms_Effects_Yummy_Yummy_Data_TypeInfo->_2).
                                  naturalAligment;
                          if (((((Il2CppClass *)pSVar8->klass)->_2).naturalAligment < bVar1) ||
                             (bVar6 = true,
                             (((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy
                             [(ulonglong)bVar1 - 1] !=
                             (Il2CppClass *)World_Mushrooms_Effects_Yummy_Yummy_Data_TypeInfo)) {
                            bVar6 = bVar7;
                          }
                          if (bVar6) {
                            pSVar10 = pSVar8;
                          }
                        }
                        if (cRam0000000184bdde2f == '\0') {
                          il2cpp_init_metadata(&
                                        Method_World_Mushrooms_Effects_AProgressRelatedEffect_AProgressRelatedEffect_Logic<Yummy_Data>__ctor__
                                       );
                          cRam0000000184bdde2f = '\x01';
                        }
                        NeedsComponentAttribute___ctor
                                  (pSVar9,pSVar10,
                                   _Method_World_Mushrooms_Effects_AProgressRelatedEffect_AProgressRelatedEffect_Logic<Yummy_Data>__ctor__
                                  );
                        if (pSVar3 != (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                       *)0x0) {
                          System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3
                                     ,1000,(Il2CppObject *)pSVar9,
                                     _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                    );
                          pWVar2 = this->_data;
                          if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
                            pSVar3 = this->_effectLogicMappings;
                            if (cRam0000000184bdde2b == '\0') {
                              il2cpp_init_metadata(&
                                            Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                           );
                              cRam0000000184bdde2b = '\x01';
                            }
                            pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping;
                            if (pWVar4 != (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                           *)0x0) {
                              pSVar8 = (System_Type_o *)
                                       System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                 ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x3f2,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                 );
                              pSVar9 = (Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                        *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Delicious_Delicious_Logic_TypeInfo
                                                  );
                              pSVar10 = attributeType;
                              if (pSVar8 != (System_Type_o *)0x0) {
                                bVar1 = (World_Mushrooms_Effects_Delicious_Delicious_Data_TypeInfo->
                                        _2).naturalAligment;
                                if (((((Il2CppClass *)pSVar8->klass)->_2).naturalAligment < bVar1)
                                   || (bVar6 = true,
                                      (((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy
                                      [(ulonglong)bVar1 - 1] !=
                                      (Il2CppClass *)
                                      World_Mushrooms_Effects_Delicious_Delicious_Data_TypeInfo)) {
                                  bVar6 = bVar7;
                                }
                                if (bVar6) {
                                  pSVar10 = pSVar8;
                                }
                              }
                              if (cRam0000000184bdde44 == '\0') {
                                il2cpp_init_metadata(&
                                              Method_World_Mushrooms_Effects_AProgressRelatedEffect_AProgressRelatedEffect_Logic<Delicious_Data>__ctor__
                                             );
                                cRam0000000184bdde44 = '\x01';
                              }
                              NeedsComponentAttribute___ctor
                                        (pSVar9,pSVar10,
                                         _Method_World_Mushrooms_Effects_AProgressRelatedEffect_AProgressRelatedEffect_Logic<Delicious_Data>__ctor__
                                        );
                              if (pSVar3 != (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                             *)0x0) {
                                System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                           pSVar3,0x3f2,(Il2CppObject *)pSVar9,
                                           _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                          );
                                pWVar2 = this->_data;
                                if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
                                  pSVar3 = this->_effectLogicMappings;
                                  if (cRam0000000184bdde2b == '\0') {
                                    il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                 );
                                    cRam0000000184bdde2b = '\x01';
                                  }
                                  pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping;
                                  if (pWVar4 != (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                 *)0x0) {
                                    pSVar8 = (System_Type_o *)
                                             System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                       ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x3fc,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                    pSVar9 = (Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                              *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Medicinal_Medicinal_Logic_TypeInfo
                                                  );
                                    pSVar10 = attributeType;
                                    if (pSVar8 != (System_Type_o *)0x0) {
                                      bVar1 = (
                                              World_Mushrooms_Effects_Medicinal_Medicinal_Data_TypeInfo
                                              ->_2).naturalAligment;
                                      if (((((Il2CppClass *)pSVar8->klass)->_2).naturalAligment <
                                           bVar1) ||
                                         (bVar6 = true,
                                         (((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy
                                         [(ulonglong)bVar1 - 1] !=
                                         (Il2CppClass *)
                                         World_Mushrooms_Effects_Medicinal_Medicinal_Data_TypeInfo))
                                      {
                                        bVar6 = bVar7;
                                      }
                                      if (bVar6) {
                                        pSVar10 = pSVar8;
                                      }
                                    }
                                    if (cRam0000000184bdde3e == '\0') {
                                      il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Medicinal_Data__Medicinal_RuntimeImpactData>__ctor__
                                                  );
                                      cRam0000000184bdde3e = '\x01';
                                    }
                                    NeedsComponentAttribute___ctor
                                              (pSVar9,pSVar10,
                                               _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Medicinal_Data__Medicinal_RuntimeImpactData>__ctor__
                                              );
                                    if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                      System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                ((System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x3fc,(Il2CppObject *)pSVar9,
                                                 _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                );
                                      pWVar2 = this->_data;
                                      if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
                                        pSVar3 = this->_effectLogicMappings;
                                        if (cRam0000000184bdde2b == '\0') {
                                          il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                          cRam0000000184bdde2b = '\x01';
                                        }
                                        pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping;
                                        if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                          pSVar8 = (System_Type_o *)
                                                                                                      
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x406,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                          pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Amusing_Amusing_Logic_TypeInfo
                                                  );
                                          pSVar10 = attributeType;
                                          if (pSVar8 != (System_Type_o *)0x0) {
                                            bVar1 = (
                                                  World_Mushrooms_Effects_Amusing_Amusing_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                            if (((((Il2CppClass *)pSVar8->klass)->_2).
                                                 naturalAligment < bVar1) ||
                                               (bVar6 = true,
                                               (((Il2CppClass *)pSVar8->klass)->_2).typeHierarchy
                                               [(ulonglong)bVar1 - 1] !=
                                               (Il2CppClass *)
                                               World_Mushrooms_Effects_Amusing_Amusing_Data_TypeInfo
                                               )) {
                                              bVar6 = bVar7;
                                            }
                                            if (bVar6) {
                                              pSVar10 = pSVar8;
                                            }
                                          }
                                          if (cRam0000000184bdde47 == '\0') {
                                            il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Amusing_Data__Amusing_RuntimeImpactData>__ctor__
                                                  );
                                            cRam0000000184bdde47 = '\x01';
                                          }
                                          NeedsComponentAttribute___ctor
                                                    (pSVar9,pSVar10,
                                                                                                          
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Amusing_Data__Amusing_RuntimeImpactData>__ctor__
                                                  );
                                          if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                            System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                      ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x406,(Il2CppObject *)pSVar9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  );
                                            pWVar2 = this->_data;
                                            if (pWVar2 != (World_Mushrooms_MushroomManagerData_o *)
                                                          0x0) {
                                              pSVar3 = this->_effectLogicMappings;
                                              if (cRam0000000184bdde2b == '\0') {
                                                il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                cRam0000000184bdde2b = '\x01';
                                              }
                                              pWVar4 = (pWVar2->fields)._mushroomEffectToDataMapping
                                              ;
                                              if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                                pSVar8 = (System_Type_o *)
                                                                                                                  
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x410,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Mystical_Mystical_Logic_TypeInfo
                                                  );
                                                pSVar10 = attributeType;
                                                if (pSVar8 != (System_Type_o *)0x0) {
                                                  bVar1 = (
                                                  World_Mushrooms_Effects_Mystical_Mystical_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                                  if (((((Il2CppClass *)pSVar8->klass)->_2).
                                                       naturalAligment < bVar1) ||
                                                     (bVar6 = true,
                                                     (((Il2CppClass *)pSVar8->klass)->_2).
                                                     typeHierarchy[(ulonglong)bVar1 - 1] !=
                                                     (Il2CppClass *)
                                                                                                          
                                                  World_Mushrooms_Effects_Mystical_Mystical_Data_TypeInfo
                                                  )) {
                                                    bVar6 = bVar7;
                                                  }
                                                  if (bVar6) {
                                                    pSVar10 = pSVar8;
                                                  }
                                                }
                                                if (cRam0000000184bdde3b == '\0') {
                                                  il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Mystical_Data__Mystical_RuntimeImpactData>__ctor__
                                                  );
                                                  cRam0000000184bdde3b = '\x01';
                                                }
                                                NeedsComponentAttribute___ctor
                                                          (pSVar9,pSVar10,
                                                                                                                      
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Mystical_Data__Mystical_RuntimeImpactData>__ctor__
                                                  );
                                                if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x410,(Il2CppObject *)pSVar9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  );
                                                  pWVar2 = this->_data;
                                                  if (pWVar2 != (
                                                  World_Mushrooms_MushroomManagerData_o *)0x0) {
                                                    pSVar3 = this->_effectLogicMappings;
                                                    if (cRam0000000184bdde2b == '\0') {
                                                      il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  cRam0000000184bdde2b = '\x01';
                                                  }
                                                  pWVar4 = (pWVar2->fields).
                                                           _mushroomEffectToDataMapping;
                                                  if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                                    pSVar8 = (System_Type_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x41a,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Nutritious_Nutritious_Logic_TypeInfo
                                                  );
                                                  pSVar10 = attributeType;
                                                  if (pSVar8 != (System_Type_o *)0x0) {
                                                    bVar1 = (
                                                  World_Mushrooms_Effects_Nutritious_Nutritious_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                                  if (((((Il2CppClass *)pSVar8->klass)->_2).
                                                       naturalAligment < bVar1) ||
                                                     (bVar6 = true,
                                                     (((Il2CppClass *)pSVar8->klass)->_2).
                                                     typeHierarchy[(ulonglong)bVar1 - 1] !=
                                                     (Il2CppClass *)
                                                                                                          
                                                  World_Mushrooms_Effects_Nutritious_Nutritious_Data_TypeInfo
                                                  )) {
                                                    bVar6 = bVar7;
                                                  }
                                                  if (bVar6) {
                                                    pSVar10 = pSVar8;
                                                  }
                                                  }
                                                  if (cRam0000000184bdde39 == '\0') {
                                                    il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Nutritious_Data__Nutritious_RuntimeImpactData>__ctor__
                                                  );
                                                  cRam0000000184bdde39 = '\x01';
                                                  }
                                                  NeedsComponentAttribute___ctor
                                                            (pSVar9,pSVar10,
                                                                                                                          
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Nutritious_Data__Nutritious_RuntimeImpactData>__ctor__
                                                  );
                                                  if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x41a,(Il2CppObject *)pSVar9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  );
                                                  pWVar2 = this->_data;
                                                  if (pWVar2 != (
                                                  World_Mushrooms_MushroomManagerData_o *)0x0) {
                                                    pSVar3 = this->_effectLogicMappings;
                                                    if (cRam0000000184bdde2b == '\0') {
                                                      il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  cRam0000000184bdde2b = '\x01';
                                                  }
                                                  pWVar4 = (pWVar2->fields).
                                                           _mushroomEffectToDataMapping;
                                                  if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                                    pSVar8 = (System_Type_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x424,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Prolific_Prolific_Logic_TypeInfo
                                                  );
                                                  pSVar10 = attributeType;
                                                  if (pSVar8 != (System_Type_o *)0x0) {
                                                    bVar1 = (
                                                  World_Mushrooms_Effects_Prolific_Prolific_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                                  if (((((Il2CppClass *)pSVar8->klass)->_2).
                                                       naturalAligment < bVar1) ||
                                                     (bVar6 = true,
                                                     (((Il2CppClass *)pSVar8->klass)->_2).
                                                     typeHierarchy[(ulonglong)bVar1 - 1] !=
                                                     (Il2CppClass *)
                                                                                                          
                                                  World_Mushrooms_Effects_Prolific_Prolific_Data_TypeInfo
                                                  )) {
                                                    bVar6 = bVar7;
                                                  }
                                                  if (bVar6) {
                                                    pSVar10 = pSVar8;
                                                  }
                                                  }
                                                  if (cRam0000000184bdde36 == '\0') {
                                                    il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Prolific_Data__Prolific_RuntimeImpactData>__ctor__
                                                  );
                                                  cRam0000000184bdde36 = '\x01';
                                                  }
                                                  NeedsComponentAttribute___ctor
                                                            (pSVar9,pSVar10,
                                                                                                                          
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Prolific_Data__Prolific_RuntimeImpactData>__ctor__
                                                  );
                                                  if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x424,(Il2CppObject *)pSVar9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  );
                                                  pWVar2 = this->_data;
                                                  if (pWVar2 != (
                                                  World_Mushrooms_MushroomManagerData_o *)0x0) {
                                                    pSVar3 = this->_effectLogicMappings;
                                                    if (cRam0000000184bdde2b == '\0') {
                                                      il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  cRam0000000184bdde2b = '\x01';
                                                  }
                                                  pWVar4 = (pWVar2->fields).
                                                           _mushroomEffectToDataMapping;
                                                  if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                                    pSVar8 = (System_Type_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x3c,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Deafening_Deafening_Logic_TypeInfo
                                                  );
                                                  pSVar10 = attributeType;
                                                  if (pSVar8 != (System_Type_o *)0x0) {
                                                    bVar1 = (
                                                  World_Mushrooms_Effects_Deafening_Deafening_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                                  if (((((Il2CppClass *)pSVar8->klass)->_2).
                                                       naturalAligment < bVar1) ||
                                                     (bVar6 = true,
                                                     (((Il2CppClass *)pSVar8->klass)->_2).
                                                     typeHierarchy[(ulonglong)bVar1 - 1] !=
                                                     (Il2CppClass *)
                                                                                                          
                                                  World_Mushrooms_Effects_Deafening_Deafening_Data_TypeInfo
                                                  )) {
                                                    bVar6 = bVar7;
                                                  }
                                                  if (bVar6) {
                                                    pSVar10 = pSVar8;
                                                  }
                                                  }
                                                  if (cRam0000000184bdde45 == '\0') {
                                                    il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Deafening_Data__Deafening_RuntimeImpactData>__ctor__
                                                  );
                                                  cRam0000000184bdde45 = '\x01';
                                                  }
                                                  NeedsComponentAttribute___ctor
                                                            (pSVar9,pSVar10,
                                                                                                                          
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Deafening_Data__Deafening_RuntimeImpactData>__ctor__
                                                  );
                                                  if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x3c,(Il2CppObject *)pSVar9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  );
                                                  pWVar2 = this->_data;
                                                  if (pWVar2 != (
                                                  World_Mushrooms_MushroomManagerData_o *)0x0) {
                                                    pSVar3 = this->_effectLogicMappings;
                                                    if (cRam0000000184bdde2b == '\0') {
                                                      il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  cRam0000000184bdde2b = '\x01';
                                                  }
                                                  pWVar4 = (pWVar2->fields).
                                                           _mushroomEffectToDataMapping;
                                                  if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                                    pSVar8 = (System_Type_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,500,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Spicy_Spicy_Logic_TypeInfo
                                                  );
                                                  pSVar10 = attributeType;
                                                  if (pSVar8 != (System_Type_o *)0x0) {
                                                    bVar1 = (
                                                  World_Mushrooms_Effects_Spicy_Spicy_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                                  if (((((Il2CppClass *)pSVar8->klass)->_2).
                                                       naturalAligment < bVar1) ||
                                                     (bVar6 = true,
                                                     (((Il2CppClass *)pSVar8->klass)->_2).
                                                     typeHierarchy[(ulonglong)bVar1 - 1] !=
                                                     (Il2CppClass *)
                                                                                                          
                                                  World_Mushrooms_Effects_Spicy_Spicy_Data_TypeInfo)
                                                  ) {
                                                    bVar6 = bVar7;
                                                  }
                                                  if (bVar6) {
                                                    pSVar10 = pSVar8;
                                                  }
                                                  }
                                                  if (cRam0000000184bdde31 == '\0') {
                                                    il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Spicy_Data__Spicy_RuntimeImpactData>__ctor__
                                                  );
                                                  cRam0000000184bdde31 = '\x01';
                                                  }
                                                  NeedsComponentAttribute___ctor
                                                            (pSVar9,pSVar10,
                                                                                                                          
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Spicy_Data__Spicy_RuntimeImpactData>__ctor__
                                                  );
                                                  if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,500,(Il2CppObject *)pSVar9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  );
                                                  pWVar2 = this->_data;
                                                  if (pWVar2 != (
                                                  World_Mushrooms_MushroomManagerData_o *)0x0) {
                                                    pSVar3 = this->_effectLogicMappings;
                                                    if (cRam0000000184bdde2b == '\0') {
                                                      il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  cRam0000000184bdde2b = '\x01';
                                                  }
                                                  pWVar4 = (pWVar2->fields).
                                                           _mushroomEffectToDataMapping;
                                                  if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                                    pSVar8 = (System_Type_o *)
                                                                                                                          
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x1f9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Refreshing_Refreshing_Logic_TypeInfo
                                                  );
                                                  pSVar10 = attributeType;
                                                  if (pSVar8 != (System_Type_o *)0x0) {
                                                    bVar1 = (
                                                  World_Mushrooms_Effects_Refreshing_Refreshing_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                                  if (((((Il2CppClass *)pSVar8->klass)->_2).
                                                       naturalAligment < bVar1) ||
                                                     (bVar6 = true,
                                                     (((Il2CppClass *)pSVar8->klass)->_2).
                                                     typeHierarchy[(ulonglong)bVar1 - 1] !=
                                                     (Il2CppClass *)
                                                                                                          
                                                  World_Mushrooms_Effects_Refreshing_Refreshing_Data_TypeInfo
                                                  )) {
                                                    bVar6 = bVar7;
                                                  }
                                                  if (bVar6) {
                                                    pSVar10 = pSVar8;
                                                  }
                                                  }
                                                  if (cRam0000000184bdde34 == '\0') {
                                                    il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Refreshing_Data__Refreshing_RuntimeImpactData>__ctor__
                                                  );
                                                  cRam0000000184bdde34 = '\x01';
                                                  }
                                                  NeedsComponentAttribute___ctor
                                                            (pSVar9,pSVar10,
                                                                                                                          
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Refreshing_Data__Refreshing_RuntimeImpactData>__ctor__
                                                  );
                                                  if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x1f9,(Il2CppObject *)pSVar9,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  );
                                                  pWVar2 = this->_data;
                                                  if (pWVar2 != (
                                                  World_Mushrooms_MushroomManagerData_o *)0x0) {
                                                    pSVar3 = this->_effectLogicMappings;
                                                    if (cRam0000000184bdde2b == '\0') {
                                                      il2cpp_init_metadata(&
                                                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  cRam0000000184bdde2b = '\x01';
                                                  }
                                                  pWVar4 = (pWVar2->fields).
                                                           _mushroomEffectToDataMapping;
                                                  if (pWVar4 != (
                                                  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o
                                                  *)0x0) {
                                                    pSVar10 = (System_Type_o *)
                                                                                                                            
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pWVar4,0x28,
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                                                  );
                                                  pSVar9 = (
                                                  Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                                                  *)func_0x00018044fd60(
                                                  World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Logic_TypeInfo
                                                  );
                                                  if (pSVar10 != (System_Type_o *)0x0) {
                                                    bVar1 = (
                                                  World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Data_TypeInfo
                                                  ->_2).naturalAligment;
                                                  if (((((Il2CppClass *)pSVar10->klass)->_2).
                                                       naturalAligment < bVar1) ||
                                                     (bVar6 = true,
                                                     (((Il2CppClass *)pSVar10->klass)->_2).
                                                     typeHierarchy[(ulonglong)bVar1 - 1] !=
                                                     (Il2CppClass *)
                                                                                                          
                                                  World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Data_TypeInfo
                                                  )) {
                                                    bVar6 = bVar7;
                                                  }
                                                  if (bVar6) {
                                                    attributeType = pSVar10;
                                                  }
                                                  }
                                                  if (cRam0000000184bdde42 == '\0') {
                                                    il2cpp_init_metadata(&
                                                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Hallucinogen_Data__Hallucinogen_RuntimeImpactData>__ctor__
                                                  );
                                                  cRam0000000184bdde42 = '\x01';
                                                  }
                                                  NeedsComponentAttribute___ctor
                                                            (pSVar9,attributeType,
                                                                                                                          
                                                  _Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Hallucinogen_Data__Hallucinogen_RuntimeImpactData>__ctor__
                                                  );
                                                  if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o
                                                  *)0x0) {
                                                                                                        
                                                  System_Collections_Generic_Dictionary<Int32Enum__object>__TryInsert
                                                            ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)pSVar3,0x28,(Il2CppObject *)pSVar9,2,
                                                  (MethodInfo_180E490 *)
                                                  _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_Add__
                                                  ->klass->rgctx_data->
                                                  _35_System_Collections_Generic_Dictionary_TKey__TValue__TryInsert
                                                  );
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


// RVA 0x607f70


void World_Mushrooms_MushroomManager__TriggerMushroomEffect
               (World_Mushrooms_MushroomManager_o *__this,int32_t effect,float delay,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *__this_00;
  System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *__this_01;
  World_Mushrooms_MushroomManager_MushroomImpactStateInfo_array *pWVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  undefined8 uVar7;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  float fVar8;
  Il2CppObject *pIStackX_8;
  int32_t aiStackX_10 [2];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0000000184bdde1f == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Mushrooms_Effects_EMushroomEffect_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_Add__
                 );
    il2cpp_init_metadata(&Str___0___Unknown_effect___1_);
    cRam0000000184bdde1f = '\x01';
  }
  __this_00 = this->_effectLogicMappings;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                     &pIStackX_8,
                     _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_TryGetValue__
                    );
  if (!bVar6) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = effect;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(World_Mushrooms_Effects_EMushroomEffect_TypeInfo,aiStackX_10);
    message = System_String__Format
                        (_Str___0___Unknown_effect___1_,(Il2CppObject *)arg0,arg1)
    ;
    UnityEngine_Debug__LogError((Il2CppObject *)message);
    return;
  }
  if (pIStackX_8 != (Il2CppObject *)0x0) {
    uVar7 = (*pIStackX_8->klass->vtable[4].methodPtr)
                      (pIStackX_8,pIStackX_8->klass->vtable[4].method);
    fVar8 = UnityEngine_Time__get_time();
    __this_01 = this->_activeEffects;
    uStack_30 = uVar7;
    func_0x00018044ee10(&uStack_30,uVar7);
    lVar5 = _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_Add__;
    if (__this_01 !=
        (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)0x0) {
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar3 = (__this_01->fields)._items;
      if (pWVar3 != (World_Mushrooms_MushroomManager_MushroomImpactStateInfo_array *)0x0) {
        uVar2 = (__this_01->fields)._size;
        if ((uint)pWVar3->max_length <= uVar2) {
          uStack_20 = (undefined4)uStack_30;
          uStack_1c = uStack_30._4_4_;
          auStack_28._0_4_ = effect;
          auStack_28._4_4_ = fVar8 + delay;
          System_Collections_Generic_List<DataPoint<object>>__AddWithResize
                    ((System_Collections_Generic_List_VisualTreeAsset_UxmlObjectEntry__o *)__this_01
                     ,(UnityEngine_UIElements_VisualTreeAsset_UxmlObjectEntry_o *)auStack_28,
                     *(MethodInfo_DD6060 **)
                      (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
          return;
        }
        (__this_01->fields)._size = uVar2 + 1;
        if (uVar2 < (uint)pWVar3->max_length) {
          pWVar3->m_Items[(int)uVar2].fields.Effect = effect;
          pWVar3->m_Items[(int)uVar2].fields.TimeToTrigger = fVar8 + delay;
          *(undefined4 *)&pWVar3->m_Items[(int)uVar2].fields.RuntimeImpactData =
               (undefined4)uStack_30;
          *(undefined4 *)((longlong)&pWVar3->m_Items[(int)uVar2].fields.RuntimeImpactData + 4) =
               uStack_30._4_4_;
          func_0x00018044ee10(&pWVar3->m_Items[(int)uVar2].fields.RuntimeImpactData,0);
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x608bf0


void World_Mushrooms_MushroomManager__UpdateMushroomEffectLogics
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *pSVar1;
  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *__this_00;
  World_Mushrooms_MushroomManagerData_o *pWVar2;
  code *pcVar3;
  undefined4 uVar4;
  char cVar5;
  Il2CppObject *pIVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStackX_8;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_184bdde20 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<float>_get_HasValue__);
    il2cpp_init_metadata();
    DAT_184bdde20 = '\x01';
  }
  uStack_50 = 0;
  uStackX_8 = 0;
  fVar7 = UnityEngine_Time__get_time();
  pSVar1 = this->_activeEffects;
  if (pSVar1 != (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)0x0) {
    index = (pSVar1->fields)._size;
    while( true ) {
      do {
        index = index + -1;
        if (index < 0) {
          return;
        }
        pSVar1 = this->_activeEffects;
        if (pSVar1 == (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)
                      0x0) goto LAB_180608e1e;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_38,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSVar1,
                   index,
                   _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_get_Item__
                  );
        uVar4 = auStack_38._0_4_;
        uStack_50 = CONCAT44(uStack_2c,uStack_30);
      } while (fVar7 < (float)auStack_38._4_4_);
      __this_00 = this->_effectLogicMappings;
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *)0x0)
      break;
      pIVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                          auStack_38._0_4_,
                          _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_get_Item__
                         );
      uStackX_8 = 0;
      if (pIVar6 == (Il2CppObject *)0x0) break;
      cVar5 = (*pIVar6->klass->vtable[5].methodPtr)
                        (pIVar6,&uStack_50,&uStackX_8,pIVar6->klass->vtable[5].method);
      if (cVar5 == '\0') {
        pSVar1 = this->_activeEffects;
        if (pSVar1 == (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)
                      0x0) break;
        System_Collections_Generic_List<DataPoint<object>>__RemoveAt
                  ((System_Collections_Generic_List_VisualTreeAsset_UxmlObjectEntry__o *)pSVar1,
                   index,
                   _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_RemoveAt__
                  );
      }
      else {
        if ((char)uStackX_8 == '\0') {
          pWVar2 = this->_data;
          if (pWVar2 == (World_Mushrooms_MushroomManagerData_o *)0x0) break;
          fVar8 = UnityRandomExtensions__GetRandomValueInRange
                            ((UnityEngine_Vector2_o)(pWVar2->fields)._delayBeforeEffectStarts.fields
                             );
        }
        else {
          fVar8 = System_Nullable<float>__get_Value
                            ((System_Nullable_float__o)&uStackX_8,
                             _Method_System_Nullable<float>_get_Value__);
        }
        fVar9 = UnityEngine_Time__get_time();
        pSVar1 = this->_activeEffects;
        if (pSVar1 == (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)
                      0x0) break;
        auStack_48._0_4_ = uVar4;
        uStack_40 = (undefined4)uStack_50;
        uStack_3c = uStack_50._4_4_;
        auStack_48._4_4_ = fVar9 + fVar8;
        System_Collections_Generic_List<DataPoint<object>>__set_Item
                  ((System_Collections_Generic_List_VisualTreeAsset_UxmlObjectEntry__o *)pSVar1,
                   index,(UnityEngine_UIElements_VisualTreeAsset_UxmlObjectEntry_o *)auStack_48,
                   _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_set_Item__
                  );
      }
    }
  }
LAB_180608e1e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6082f0


void World_Mushrooms_MushroomManager__TryIdentify
               (World_Mushrooms_MushroomManager_o *__this,
               World_Mushrooms_EdibleMushroom_o *edibleMushroom,MethodInfo *method)

{
  int32_t key;
  int iVar1;
  System_Collections_Generic_Dictionary_EMushroomVariant__int__o *pSVar2;
  System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *__this_00;
  SeededRandom_PureRandom_NonSeeded_o *__this_01;
  MoreMountains_InventoryEngine_Inventory_o *__this_02;
  World_Mushrooms_MushroomManagerData_o *pWVar3;
  UnityEngine_AnimationCurve_o *__this_03;
  World_Characters_PlayerCharacter_o *pWVar4;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_04;
  code *pcVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar6;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_05;
  World_Stats_PlayerStats_o *pWVar7;
  World_WorldStats_o *pWVar8;
  System_String_o *pSVar9;
  UnityEngine_Localization_LocalizedString_o *pUVar10;
  UnityEngine_Localization_LocalizedString_o *pUVar11;
  UnityEngine_Localization_LocalizedString_o *__this_06;
  System_String_o *pSVar12;
  System_String_o *pSVar13;
  System_String_o *arg2;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  undefined8 uVar14;
  System_Exception_o *__this_07;
  float fVar15;
  float time;
  float fVar16;
  float afStackX_10 [2];
  int aiStackX_20 [2];
  
  if (cRam0000000184bdde21 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EMushroomVariant__int>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EMushroomVariant__int>_set_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bdde21 = '\x01';
  }
  afStackX_10[0] = 0.0;
  if ((edibleMushroom != (World_Mushrooms_EdibleMushroom_o *)0x0) &&
     (pSVar2 = this->_effectsIdentified,
     pSVar2 != (System_Collections_Generic_Dictionary_EMushroomVariant__int__o *)0x0)) {
    key = (edibleMushroom->fields)._variant;
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,afStackX_10,
               _Method_System_Collections_Generic_Dictionary<EMushroomVariant__int>_TryGetValue__);
    __this_00 = this->_mushroomEffects;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *)0x0) {
      __this_05 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                             _Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_get_Item__
                            );
      if (__this_05 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
        iVar1 = (__this_05->fields)._size;
        if ((int)afStackX_10[0] < iVar1) {
          if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
          }
          __this_01 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
          if (__this_01 == (SeededRandom_PureRandom_NonSeeded_o *)0x0) goto code_r0x000180608834;
          fVar15 = SeededRandom_PureRandom_NonSeeded__GetNextFloat
                             (__this_01,0.0,1.0);
          pWVar7 = World_Stats_PlayerStats__get_Instance();
          if ((pWVar7 == (World_Stats_PlayerStats_o *)0x0) ||
             (__this_02 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar7->fields).Senses,
             __this_02 == (MoreMountains_InventoryEngine_Inventory_o *)0x0))
          goto code_r0x000180608834;
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (__this_02,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          pWVar3 = this->_data;
          if ((pWVar3 == (World_Mushrooms_MushroomManagerData_o *)0x0) ||
             (__this_03 = (pWVar3->fields)._sensesToIdentifyingChance,
             __this_03 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180608834;
          fVar16 = UnityEngine_AnimationCurve__Evaluate(__this_03,time);
          pWVar8 = World_WorldStats__get_Instance();
          if (pWVar8 == (World_WorldStats_o *)0x0) goto code_r0x000180608834;
          if (fVar15 < fVar16 * (pWVar8->fields).
                                _MushroomIdentificationChanceMultiplier_k__BackingField) {
            pSVar2 = this->_effectsIdentified;
            afStackX_10[0] = (float)((int)afStackX_10[0] + 1);
            if (pSVar2 == (System_Collections_Generic_Dictionary_EMushroomVariant__int__o *)0x0)
            goto code_r0x000180608834;
            System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                       (int32_t)afStackX_10[0],
                       _Method_System_Collections_Generic_Dictionary<EMushroomVariant__int>_set_Item__
                      );
          }
        }
        if (0 < GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel) {
          if (iVar1 == 0) {
            pUVar10 = this->_noEffectsLocKey;
            if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                               (pUVar10);
          }
          else if (iVar1 == 1) {
            pUVar10 = this->_1EffectLocKey;
            if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                               (pUVar10);
            SVar6 = System_Collections_Generic_List<Color32>__get_Item
                              (__this_05,0,
                               _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
            pUVar10 = World_Mushrooms_MushroomManager__GetMushroomEffectIdentification
                                (__this,(int32_t)SVar6.fields,0 < (int)afStackX_10[0]);
            if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar12 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (pUVar10);
            pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)pSVar12);
          }
          else if (iVar1 == 2) {
            pUVar10 = this->_2EffectsLocKey;
            if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                               (pUVar10);
            SVar6 = System_Collections_Generic_List<Color32>__get_Item
                              (__this_05,0,
                               _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
            pUVar10 = World_Mushrooms_MushroomManager__GetMushroomEffectIdentification
                                (__this,(int32_t)SVar6.fields,0 < (int)afStackX_10[0]);
            SVar6 = System_Collections_Generic_List<Color32>__get_Item
                              (__this_05,1,
                               _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
            pUVar11 = World_Mushrooms_MushroomManager__GetMushroomEffectIdentification
                                (__this,(int32_t)SVar6.fields,1 < (int)afStackX_10[0]);
            if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar12 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (pUVar10);
            if (pUVar11 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar13 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (pUVar11);
            pSVar9 = System_String__Format
                               (pSVar9,(Il2CppObject *)pSVar12,(Il2CppObject *)pSVar13);
          }
          else {
            if (iVar1 != 3) {
              arg0 = System_Object__GetType((Il2CppObject *)__this);
              aiStackX_20[0] = iVar1;
              arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
              pSVar9 = (System_String_o *)
                       func_0x00018044faf0(&Str___0___Invalid_number_of_effects_identified___1_);
              pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)arg0,arg1);
              uVar14 = func_0x00018044faf0(&System_Exception_TypeInfo);
              __this_07 = (System_Exception_o *)func_0x00018044fd60(uVar14);
              System_Exception___ctor(__this_07,pSVar9);
              uVar14 = func_0x00018044faf0(&Method_World_Mushrooms_MushroomManager_TryIdentify__);
              FUN_18044fd80(__this_07,uVar14);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            pUVar10 = this->_3EffectsLocKey;
            if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                               (pUVar10);
            SVar6 = System_Collections_Generic_List<Color32>__get_Item
                              (__this_05,0,
                               _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
            pUVar10 = World_Mushrooms_MushroomManager__GetMushroomEffectIdentification
                                (__this,(int32_t)SVar6.fields,0 < (int)afStackX_10[0]);
            SVar6 = System_Collections_Generic_List<Color32>__get_Item
                              (__this_05,1,
                               _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
            pUVar11 = World_Mushrooms_MushroomManager__GetMushroomEffectIdentification
                                (__this,(int32_t)SVar6.fields,1 < (int)afStackX_10[0]);
            SVar6 = System_Collections_Generic_List<Color32>__get_Item
                              (__this_05,2,
                               _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
            __this_06 = World_Mushrooms_MushroomManager__GetMushroomEffectIdentification
                                  (__this,(int32_t)SVar6.fields,2 < (int)afStackX_10[0]);
            if (pUVar10 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar12 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (pUVar10);
            if (pUVar11 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            pSVar13 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                (pUVar11);
            if (__this_06 == (UnityEngine_Localization_LocalizedString_o *)0x0)
            goto code_r0x000180608834;
            arg2 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                             (__this_06);
            pSVar9 = System_String__Format
                               (pSVar9,(Il2CppObject *)pSVar12,(Il2CppObject *)pSVar13,
                                (Il2CppObject *)arg2);
          }
          pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                   _Instance_k__BackingField;
          if ((pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) ||
             (__this_04 = (pWVar4->fields).super._GenericFloatingTextInfo_k__BackingField,
             __this_04 == (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0))
          goto code_r0x000180608834;
          MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                    (__this_04,pSVar9,true);
        }
        return;
      }
    }
  }
code_r0x000180608834:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6076f0


void World_Mushrooms_MushroomManager__PrintCurrentVariants
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  int32_t key;
  int iVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *__this_00;
  World_Mushrooms_MushroomManagerData_o *__this_01;
  code *pcVar3;
  World_Mushrooms_EMushroomVariant_array *pWVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields effect;
  System_Text_StringBuilder_o *__this_02;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_03;
  World_Mushrooms_Effects_AMushroomEffect_Data_o *pWVar6;
  System_Type_o *arg0;
  Il2CppObject *arg2;
  System_String_o *pSVar7;
  int index;
  uint uVar8;
  int32_t number;
  int32_t number_00;
  int32_t number_01;
  int iStackX_18;
  int iStackX_20;
  int iStack_68;
  int32_t iStack_60;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  int aiStack_50 [2];
  World_Mushrooms_EMushroomVariant_array *pWStack_48;
  
  if (cRam0000000184bdde22 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_get_Item__
                 );
    il2cpp_init_metadata(&World_Mushrooms_Effects_EMushroomEffect_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_EMushroomVariantExt_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_EMushroomVariant_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
    il2cpp_init_metadata(&System_Text_StringBuilder_TypeInfo);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str_Num_Effects__0effects___);
    il2cpp_init_metadata(&Str___0___Found_a_variant_with_weird_number_of_effects___1__has_);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str_Rare);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str_Common);
    il2cpp_init_metadata(&Str______Positive___);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str________Neutral___);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str_variants);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str_variants_____2effects___);
    il2cpp_init_metadata(&Str_Alignments__Negative___);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str_variants_____1effect___);
    cRam0000000184bdde22 = '\x01';
  }
  __this_02 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_02);
  pWStack_48 = World_Mushrooms_EMushroomVariantExt_TypeInfo->static_fields->AllMushroomVariants;
  if (pWStack_48 != (World_Mushrooms_EMushroomVariant_array *)0x0) {
    number_00 = 0;
    iStackX_18 = 0;
    number_01 = 0;
    iStackX_20 = 0;
    number = 0;
    iStack_68 = 0;
    uVar8 = 0;
    while (pWVar4 = pWStack_48, (int)uVar8 < (int)pWStack_48->max_length) {
      if (0 < (int)uVar8) {
        if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto code_r0x000180607d6e;
        System_Text_StringBuilder__AppendLine(__this_02);
      }
      if ((uint)pWVar4->max_length <= uVar8) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      key = pWVar4->m_Items[(int)uVar8];
      iStack_60 = key;
      iStack_58 = key;
      pIVar5 = (Il2CppObject *)
               func_0x00018044ede0(World_Mushrooms_EMushroomVariant_TypeInfo,&iStack_60);
      if (__this_02 == (System_Text_StringBuilder_o *)0x0) {
code_r0x000180607d7a:
        /*NullRef*/ THROW();
        return;
      }
      System_Text_StringBuilder__Append(__this_02,pIVar5);
      System_Text_StringBuilder__Append(__this_02,_Str___);
      __this_00 = this->_mushroomEffects;
      if ((__this_00 ==
           (System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *)0x0)
         || (__this_03 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                         System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                   ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                    __this_00,key,
                                    _Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_get_Item__
                                   ),
            __this_03 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0))
      goto code_r0x000180607d7a;
      iVar1 = (__this_03->fields)._size;
      index = 0;
      if (0 < iVar1) {
        do {
          if (index != 0) {
            System_Text_StringBuilder__Append(__this_02,_Str___);
          }
          effect = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   System_Collections_Generic_List<Color32>__get_Item
                             (__this_03,index,
                              _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
          SStack_5c = effect;
          pIVar5 = (Il2CppObject *)
                   func_0x00018044ede0(World_Mushrooms_Effects_EMushroomEffect_TypeInfo,&SStack_5c);
          System_Text_StringBuilder__Append(__this_02,pIVar5);
          System_Text_StringBuilder__Append(__this_02,_Str___);
          __this_01 = this->_data;
          if ((__this_01 == (World_Mushrooms_MushroomManagerData_o *)0x0) ||
             (pWVar6 = World_Mushrooms_MushroomManagerData__GetEffect
                                 (__this_01,(int32_t)effect),
             pWVar6 == (World_Mushrooms_Effects_AMushroomEffect_Data_o *)0x0)) {
            /*NullRef*/ THROW();
            return;
          }
          pSVar7 = _Str_Common;
          if ((pWVar6->fields)._rarity == 1) {
            pSVar7 = _Str_Rare;
          }
          System_Text_StringBuilder__Append(__this_02,pSVar7);
          System_Text_StringBuilder__Append(__this_02,_Str__);
          iVar2 = (pWVar6->fields)._alignment;
          if (iVar2 == 0) {
            number_01 = number_01 + 1;
            pSVar7 = _Str__;
          }
          else if (iVar2 == 2) {
            number_00 = number_00 + 1;
            pSVar7 = _Str__;
          }
          else {
            number = number + 1;
            pSVar7 = _Str__;
          }
          System_Text_StringBuilder__Append(__this_02,pSVar7);
          System_Text_StringBuilder__Append(__this_02,_Str__);
          index = index + 1;
        } while (index < iVar1);
      }
      if (iVar1 == 0) {
        iStackX_18 = iStackX_18 + 1;
        uVar8 = uVar8 + 1;
      }
      else if (iVar1 == 1) {
        iStackX_20 = iStackX_20 + 1;
        uVar8 = uVar8 + 1;
      }
      else if (iVar1 == 2) {
        iStack_68 = iStack_68 + 1;
        uVar8 = uVar8 + 1;
      }
      else {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        iStack_54 = iStack_58;
        pIVar5 = (Il2CppObject *)
                 func_0x00018044ede0(World_Mushrooms_EMushroomVariant_TypeInfo,&iStack_54);
        aiStack_50[0] = iVar1;
        arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStack_50);
        pSVar7 = System_String__Format
                           (_Str___0___Found_a_variant_with_weird_number_of_effects___1__has_,
                            (Il2CppObject *)arg0,pIVar5,arg2);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
        uVar8 = uVar8 + 1;
      }
    }
    if (__this_02 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__AppendLine(__this_02);
      System_Text_StringBuilder__AppendLine(__this_02);
      System_Text_StringBuilder__Append(__this_02,_Str_Alignments__Negative___);
      pSVar7 = StringExtensions__ToStringFast(number_00);
      System_Text_StringBuilder__Append(__this_02,pSVar7);
      System_Text_StringBuilder__Append(__this_02,_Str________Neutral___);
      pSVar7 = StringExtensions__ToStringFast(number);
      System_Text_StringBuilder__Append(__this_02,pSVar7);
      System_Text_StringBuilder__Append(__this_02,_Str______Positive___);
      pSVar7 = StringExtensions__ToStringFast(number_01);
      System_Text_StringBuilder__AppendLine(__this_02,pSVar7);
      System_Text_StringBuilder__Append(__this_02,_Str_Num_Effects__0effects___);
      pSVar7 = StringExtensions__ToStringFast(iStackX_18);
      System_Text_StringBuilder__Append(__this_02,pSVar7);
      System_Text_StringBuilder__Append(__this_02,_Str_variants_____1effect___);
      pSVar7 = StringExtensions__ToStringFast(iStackX_20);
      System_Text_StringBuilder__Append(__this_02,pSVar7);
      System_Text_StringBuilder__Append(__this_02,_Str_variants_____2effects___);
      pSVar7 = StringExtensions__ToStringFast(iStack_68);
      System_Text_StringBuilder__Append(__this_02,pSVar7);
      System_Text_StringBuilder__AppendLine(__this_02,_Str_variants);
      (*(__this_02->klass->vtable)._3_ToString.methodPtr)
                (__this_02,(__this_02->klass->vtable)._3_ToString.method);
      return;
    }
  }
code_r0x000180607d6e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x606690


UnityEngine_Localization_LocalizedString_o *
World_Mushrooms_MushroomManager__GetMushroomEffectIdentification
          (World_Mushrooms_MushroomManager_o *__this,int32_t effect,bool hasIdentified,
          MethodInfo *method)

{
  World_Mushrooms_MushroomManagerData_o *pWVar1;
  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Localization_LocalizedString_o *pUVar4;
  
  if (!hasIdentified) {
    return this->_unknownEffectLocKey;
  }
  pWVar1 = this->_data;
  if (pWVar1 != (World_Mushrooms_MushroomManagerData_o *)0x0) {
    if (cRam0000000184bdde2b == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                   );
      cRam0000000184bdde2b = '\x01';
    }
    __this_00 = (pWVar1->fields)._mushroomEffectToDataMapping;
    if (__this_00 != (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *)0x0) {
      pIVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,effect,
                          _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                         );
      if (pIVar3 != (Il2CppObject *)0x0) {
        return (UnityEngine_Localization_LocalizedString_o *)pIVar3[1].monitor;
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x607e00


void World_Mushrooms_MushroomManager__SetupMushroomEffects
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o
  *mushroomVariantsAndNumEffectsToUse;
  System_Collections_Generic_List_T__o *list;
  System_Collections_Generic_List_T__o *list_00;
  
  if (cRam0000000184bdde23 == '\0') {
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<EMushroomEffect>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<KeyValuePair<EMushroomVariant__int>>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<EMushroomEffect>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<KeyValuePair<EMushroomVariant__int>>__);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_DFFA50940B18F5CB9FB3ECB84DCB5B202768521404C92D190D89249066AFB844
                 );
    cRam0000000184bdde23 = '\x01';
  }
  seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)seedPlacementIndices,
             _Field_<PrivateImplementationDetails>_DFFA50940B18F5CB9FB3ECB84DCB5B202768521404C92D190D89249066AFB844
             );
  __this_00 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
            (__this_00,seedPlacementIndices);
  this->_mushroomDistributionRandom = __this_00;
  func_0x00018044ee10(&this->_mushroomDistributionRandom,__this_00);
  mushroomVariantsAndNumEffectsToUse =
       (System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o *)
       HashSetBasedSpawningPool__Get<GridCellId>
                 (_Method_ListBasedSpawningPool_Get<KeyValuePair<EMushroomVariant__int>>__);
  World_Mushrooms_MushroomManager__CalculateNumEffectsForEachVariants
            (__this,mushroomVariantsAndNumEffectsToUse);
  list = HashSetBasedSpawningPool__Get<GridCellId>
                   (_Method_ListBasedSpawningPool_Get<EMushroomEffect>__);
  list_00 = HashSetBasedSpawningPool__Get<GridCellId>
                      (_Method_ListBasedSpawningPool_Get<EMushroomEffect>__);
  World_Mushrooms_MushroomManager__DetermineWhichEffectsAreAvailable
            (__this,(System_Collections_Generic_List_EMushroomEffect__o *)list,
             (System_Collections_Generic_List_EMushroomEffect__o *)list_00);
  World_Mushrooms_MushroomManager__AssignChosenEffectsToVariants
            (__this,mushroomVariantsAndNumEffectsToUse,
             (System_Collections_Generic_List_EMushroomEffect__o *)list,
             (System_Collections_Generic_List_EMushroomEffect__o *)list_00);
  ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
            ((System_Collections_Generic_List_T__o *)mushroomVariantsAndNumEffectsToUse,
             _Method_ListBasedSpawningPool_Return<KeyValuePair<EMushroomVariant__int>>__);
  ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
            (list,_Method_ListBasedSpawningPool_Return<EMushroomEffect>__);
  ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
            (list_00,_Method_ListBasedSpawningPool_Return<EMushroomEffect>__);
  this->_isInitialized = true;
  return;
}


// RVA 0x6059e0


void World_Mushrooms_MushroomManager__CalculateNumEffectsForEachVariants
               (World_Mushrooms_MushroomManager_o *__this,
               System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o
               *mushroomVariantsAndNumEffectsToUse,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Mushrooms_EMushroomVariant_array *pWVar3;
  World_Mushrooms_MushroomManagerData_o *pWVar4;
  System_Object_array *pSVar5;
  System_Collections_Generic_KeyValuePair_EMushroomVariant__int__array *pSVar6;
  MethodInfo *pMVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  MethodInfo_B3E9A0 *pMVar11;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields item;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o tileZ;
  int32_t iVar12;
  int iVar13;
  System_Collections_Generic_List_T__o *collection;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  Il2CppClass *pIVar14;
  System_Array_o *destinationArray;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  uint uVar15;
  int iVar16;
  int32_t destinationIndex;
  undefined4 uVar17;
  System_Collections_Generic_KeyValuePair_EMushroomVariant__int__Fields SStackX_8;
  
  if (cRam0000000184bdde24 == '\0') {
    il2cpp_init_metadata(&World_Mushrooms_EMushroomVariantExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EMushroomVariant__int>__ctor__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Get<int>__);
    il2cpp_init_metadata(&Method_ListBasedSpawningPool_Return<int>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EMushroomVariant__int>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>_get_Item__);
    il2cpp_init_metadata(&Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<int>__);
    il2cpp_init_metadata(&
                  Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<KeyValuePair<EMushroomVariant__int>>__
                 );
    cRam0000000184bdde24 = '\x01';
  }
  if (*(int *)&(World_Mushrooms_EMushroomVariantExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Mushrooms_EMushroomVariantExt_TypeInfo);
  }
  pWVar3 = World_Mushrooms_EMushroomVariantExt_TypeInfo->static_fields->AllMushroomVariants;
  collection = HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<int>__);
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<int>__);
  pWVar4 = this->_data;
  if (pWVar4 == (World_Mushrooms_MushroomManagerData_o *)0x0) {
DAT_180605d44:
    /*NullRef*/ THROW();
    return;
  }
  uVar15 = 0;
  World_Mushrooms_MushroomManager__PopulateEffectsLists
            (__this,0,(UnityEngine_Vector2Int_o)(pWVar4->fields)._num0EffectMushrooms.fields,
             (System_Collections_Generic_List_int__o *)collection,
             (System_Collections_Generic_List_int__o *)__this_00);
  pWVar4 = this->_data;
  if (pWVar4 == (World_Mushrooms_MushroomManagerData_o *)0x0) goto DAT_180605d44;
  World_Mushrooms_MushroomManager__PopulateEffectsLists
            (__this,1,(UnityEngine_Vector2Int_o)(pWVar4->fields)._num1EffectMushrooms.fields,
             (System_Collections_Generic_List_int__o *)collection,
             (System_Collections_Generic_List_int__o *)__this_00);
  pWVar4 = this->_data;
  if (pWVar4 == (World_Mushrooms_MushroomManagerData_o *)0x0) goto DAT_180605d44;
  World_Mushrooms_MushroomManager__PopulateEffectsLists
            (__this,2,(UnityEngine_Vector2Int_o)(pWVar4->fields)._num2EffectMushrooms.fields,
             (System_Collections_Generic_List_int__o *)collection,
             (System_Collections_Generic_List_int__o *)__this_00);
  SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
            ((System_Collections_Generic_List_T__o *)__this_00,
             (SeededRandom_IRandomIntProvider_o *)this->_mushroomDistributionRandom,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<int>__);
  if ((collection == (System_Collections_Generic_List_T__o *)0x0) ||
     (pWVar3 == (World_Mushrooms_EMushroomVariant_array *)0x0)) goto DAT_180605d44;
  while ((collection->fields)._size < (int)pWVar3->max_length) {
    if (__this_00 ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
    goto DAT_180605d44;
    item = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
           System_Collections_Generic_List<Color32>__get_Item
                     ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)__this_00,0,
                      _Method_System_Collections_Generic_List<int>_get_Item__);
    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
              (__this_00,0,_Method_System_Collections_Generic_List<int>_RemoveAt__);
    lVar9 = _Method_System_Collections_Generic_List<int>_Add__;
    piVar1 = &(collection->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (collection->fields)._items;
    if (pSVar5 == (System_Object_array *)0x0) goto DAT_180605d44;
    uVar2 = (collection->fields)._size;
    if (uVar2 < (uint)pSVar5->max_length) {
      (collection->fields)._size = uVar2 + 1;
      if ((uint)pSVar5->max_length <= uVar2) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
       ((longlong)pSVar5->m_Items + (longlong)(int)uVar2 * 4) = item;
    }
    else {
      System_Collections_Generic_List<int>__AddWithResize
                (collection,(uint32_t)item,
                 *(MethodInfo_E798A0 **)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
    }
  }
  SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
            (collection,
             (SeededRandom_IRandomIntProvider_o *)this->_mushroomDistributionRandom,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<int>__);
  while ((int)uVar15 < (int)pWVar3->max_length) {
    if ((uint)pWVar3->max_length <= uVar15) {
code_r0x000180605d56:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    iVar12 = pWVar3->m_Items[(int)uVar15];
    tileZ = System_Collections_Generic_List<Color32>__get_Item
                      ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)collection,
                       uVar15,_Method_System_Collections_Generic_List<int>_get_Item__);
    SStackX_8.key = 0;
    SStackX_8.value = 0;
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&SStackX_8,iVar12,(int32_t)tileZ.fields,
               _Method_System_Collections_Generic_KeyValuePair<EMushroomVariant__int>__ctor__);
    lVar9 = _Method_System_Collections_Generic_List<KeyValuePair<EMushroomVariant__int>>_Add__;
    if (mushroomVariantsAndNumEffectsToUse ==
        (System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o *)0x0) {
DAT_180605d50:
      /*NullRef*/ THROW();
      return;
    }
    piVar1 = &(mushroomVariantsAndNumEffectsToUse->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar6 = (mushroomVariantsAndNumEffectsToUse->fields)._items;
    if (pSVar6 == (System_Collections_Generic_KeyValuePair_EMushroomVariant__int__array *)0x0)
    goto DAT_180605d50;
    uVar2 = (mushroomVariantsAndNumEffectsToUse->fields)._size;
    if (uVar2 < (uint)pSVar6->max_length) {
      (mushroomVariantsAndNumEffectsToUse->fields)._size = uVar2 + 1;
      if ((uint)pSVar6->max_length <= uVar2) goto code_r0x000180605d56;
      uVar15 = uVar15 + 1;
      pSVar6->m_Items[(int)uVar2].fields = SStackX_8;
    }
    else {
      System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                ((System_Collections_Generic_List_TextSection_Relocation__o *)
                 mushroomVariantsAndNumEffectsToUse,
                 (IKVM_Reflection_Writer_TextSection_Relocation_o)SStackX_8,
                 *(MethodInfo_DD5EB0 **)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
      uVar15 = uVar15 + 1;
    }
  }
  SeededRandom_ShuffleHelper__ShuffleDeterministic<KeyValuePair<Int32Enum__int>>
            ((System_Collections_Generic_List_T__o *)mushroomVariantsAndNumEffectsToUse,
             (SeededRandom_IRandomIntProvider_o *)this->_mushroomDistributionRandom,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<KeyValuePair<EMushroomVariant__int>>__
            );
  ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
            (collection,_Method_ListBasedSpawningPool_Return<int>__);
  pMVar11 = _Method_ListBasedSpawningPool_Return<int>__;
  if (_Method_ListBasedSpawningPool_Return<int>__->rgctx_data == (MethodInfo_B3E9A0_RGCTXs *)0x0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<int>__);
  }
  pIVar14 = pMVar11->rgctx_data->_2_ListBasedSpawningPool_SpawnerPool_List_T___T_;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    pIVar14 = (Il2CppClass *)FUN_18044d630(pIVar14);
  }
  if (*(int *)&(pIVar14->_2).field_0x1c == 0) {
    func_0x00018044fe60(pIVar14);
  }
  pMVar7 = pMVar11->rgctx_data->_1_ListBasedSpawningPool_SpawnerPool_List_T___T__Return;
  if (__this_00 ==
      (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
LAB_1812fe526:
    /*NullRef*/ THROW();
    return;
  }
  if (((pMVar7->klass->_2).field_0x6d & 1) == 0) {
    FUN_18044d630();
  }
  piVar1 = &(__this_00->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_00->fields)._size = 0;
  pIVar14 = pMVar7->klass;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    pIVar14 = (Il2CppClass *)FUN_18044d630(pIVar14);
  }
  pIVar14 = pIVar14->rgctx_data[2].klass;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    pIVar14 = (Il2CppClass *)FUN_18044d630(pIVar14);
  }
  if (*(int *)&(pIVar14->_2).field_0x1c == 0) {
    func_0x00018044fe60(pIVar14);
  }
  pIVar14 = pMVar7->klass;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    pIVar14 = (Il2CppClass *)FUN_18044d630(pIVar14);
  }
  pIVar14 = pIVar14->rgctx_data[2].klass;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    pIVar14 = (Il2CppClass *)FUN_18044d630(pIVar14);
  }
                      lVar9 = *pIVar14->static_fields;
  if (lVar9 == 0) goto LAB_1812fe526;
  pIVar14 = pMVar7->klass;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    pIVar14 = (Il2CppClass *)FUN_18044d630(pIVar14);
  }
  if (*(longlong *)(lVar9 + 0x10) == 0) goto LAB_18113e5a0;
  uVar17 = 0;
  if (*(int *)(lVar9 + 0x20) == *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18)) {
    iVar13 = *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18);
    iVar16 = iVar13 * 2;
    if (iVar16 < iVar13 + 4) {
      iVar16 = iVar13 + 4;
    }
    pIVar14 = ((pIVar14->rgctx_data[9].method)->klass->rgctx_data[5].method)->klass->rgctx_data[3].
              klass;
    if (((pIVar14->_2).field_0x6d & 1) == 0) {
      pIVar14 = (Il2CppClass *)FUN_18044d630(pIVar14);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(pIVar14,iVar16);
    if (0 < *(int *)(lVar9 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar9 + 0x10);
      if (*(int *)(lVar9 + 0x18) < *(int *)(lVar9 + 0x1c)) {
        iVar12 = *(int32_t *)(lVar9 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar9 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar9 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar9 + 0x18));
        if (*(longlong *)(lVar9 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18) - *(int *)(lVar9 + 0x18);
        iVar12 = *(int32_t *)(lVar9 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar9 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar12);
    }
    *(System_Array_o **)(lVar9 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar9 + 0x10,destinationArray);
    *(undefined4 *)(lVar9 + 0x18) = 0;
    if (*(int *)(lVar9 + 0x20) != iVar16) {
      uVar17 = *(undefined4 *)(lVar9 + 0x20);
    }
    *(undefined4 *)(lVar9 + 0x1c) = uVar17;
    *(int *)(lVar9 + 0x24) = *(int *)(lVar9 + 0x24) + 1;
  }
  lVar8 = *(longlong *)(lVar9 + 0x10);
  if (lVar8 != 0) {
    uVar15 = *(uint *)(lVar9 + 0x1c);
    if (*(uint *)(lVar8 + 0x18) <= uVar15) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o **)
     (lVar8 + 0x20 + (longlong)(int)uVar15 * 8) = __this_00;
    func_0x00018044ee10(lVar8 + (longlong)(int)uVar15 * 8 + 0x20,__this_00);
    if (*(longlong *)(lVar9 + 0x10) != 0) {
      iVar16 = *(int *)(lVar9 + 0x1c) + 1;
      iVar13 = 0;
      if (iVar16 != *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18)) {
        iVar13 = iVar16;
      }
      *(int *)(lVar9 + 0x1c) = iVar13;
      *(ulonglong *)(lVar9 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar9 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar9 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x606340


void World_Mushrooms_MushroomManager__DetermineWhichEffectsAreAvailable
               (World_Mushrooms_MushroomManager_o *__this,
               System_Collections_Generic_List_EMushroomEffect__o *negativeEffects,
               System_Collections_Generic_List_EMushroomEffect__o *positiveOrNeutralEffects,
               MethodInfo *method)

{
  int32_t *piVar1;
  World_Mushrooms_Effects_EMushroomEffect_array *collection;
  World_Mushrooms_MushroomManagerData_o *pWVar2;
  World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *__this_00;
  code *pcVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o key;
  System_Collections_Generic_List_T__o *__this_01;
  Il2CppObject *pIVar4;
  longlong lVar5;
  System_Array_o *destinationArray;
  longlong lVar6;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  System_Collections_Generic_List_EMushroomEffect__o *pSVar7;
  int iVar8;
  int iVar9;
  int32_t iVar10;
  int32_t destinationIndex;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iStack_34;
  undefined8 uVar16;
  
  if (*(int *)&(World_Mushrooms_Effects_EMushroomEffectExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Mushrooms_Effects_EMushroomEffectExt_TypeInfo);
  }
  collection = World_Mushrooms_Effects_EMushroomEffectExt_TypeInfo->static_fields->
               AllMushroomEffects;
  __this_01 = HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<EMushroomEffect>__);
  if (__this_01 == (System_Collections_Generic_List_T__o *)0x0) {
code_r0x00018060667c:
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_List<Int32Enum>__AddRange
            (__this_01,(System_Collections_Generic_IEnumerable_T__o *)collection,
             _Method_System_Collections_Generic_List<EMushroomEffect>_AddRange__);
  System_Collections_Generic_List<Int32Enum>__Remove
            (__this_01,0,_Method_System_Collections_Generic_List<EMushroomEffect>_Remove__);
  SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
            (__this_01,
             (SeededRandom_IRandomIntProvider_o *)this->_mushroomDistributionRandom,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EMushroomEffect>__);
  iVar8 = 0;
  iStack_34 = 0;
  iVar13 = 0;
  if (DAT_184bddc9a == '\0') {
    iVar13 = 0;
    il2cpp_init_metadata(&RuntimeDataManager_TypeInfo);
    DAT_184bddc9a = '\x01';
  }
  uVar16 = CONCAT44((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty,iVar13)
  ;
  uVar15 = (uint)(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
  for (iVar13 = 0; iVar13 < (__this_01->fields)._size; iVar13 = iVar13 + 1) {
    key = System_Collections_Generic_List<Color32>__get_Item
                    ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)__this_01,
                     iVar13,_Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
    pWVar2 = this->_data;
    if (pWVar2 == (World_Mushrooms_MushroomManagerData_o *)0x0) goto code_r0x00018060667c;
    if (cRam0000000184bdde2b == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                   );
      cRam0000000184bdde2b = '\x01';
    }
    __this_00 = (pWVar2->fields)._mushroomEffectToDataMapping;
    if ((__this_00 == (World_Mushrooms_MushroomManagerData_MushroomEffectToDataMapping_o *)0x0) ||
       (pIVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                           ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                            (int32_t)key.fields,
                            _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Data>_get_Item__
                           ), pIVar4 == (Il2CppObject *)0x0)) goto code_r0x00018060667c;
    if ((*(int *)((longlong)&pIVar4[2].monitor + 4) <= (int)((ulonglong)uVar16 >> 0x20)) &&
       (((char)uVar15 == '\0' || (*(char *)&pIVar4[3].klass != '\0')))) {
      iVar9 = *(int *)&pIVar4[2].klass;
      pSVar7 = negativeEffects;
      if (*(int *)((longlong)&pIVar4[2].klass + 4) == 1) {
        pWVar2 = this->_data;
        if (iVar9 == 2) {
          if (pWVar2 == (World_Mushrooms_MushroomManagerData_o *)0x0) goto code_r0x00018060667c;
          iVar10 = (pWVar2->fields)._maxNumOfRareNegativeEffects;
          piVar11 = &iStack_34;
          iVar12 = iVar8;
        }
        else {
          if (pWVar2 == (World_Mushrooms_MushroomManagerData_o *)0x0) goto code_r0x00018060667c;
          iVar12 = (int)uVar16;
          piVar11 = (int *)&stack0xffffffffffffffd0;
          iVar10 = (pWVar2->fields)._maxNumOfRarePositivePlusNeutralEffects;
        }
        if (iVar12 < iVar10) {
          *piVar11 = iVar12 + 1;
          if (*(int *)((longlong)&pIVar4[2].klass + 4) != 1) goto code_r0x0001806065b9;
          goto code_r0x0001806065e0;
        }
      }
      else {
code_r0x0001806065b9:
        if (*(char *)&pIVar4[2].monitor == '\0') {
          pWVar2 = this->_data;
          if (pWVar2 == (World_Mushrooms_MushroomManagerData_o *)0x0) goto code_r0x00018060667c;
          iVar12 = (pWVar2->fields)._numNonRareOccurrencesToAdd;
          if (iVar9 != 2) {
            pSVar7 = positiveOrNeutralEffects;
          }
          iVar8 = iStack_34;
          if (iVar12 < 1) goto code_r0x00018060661b;
        }
        else {
code_r0x0001806065e0:
          iVar12 = 1;
          if (iVar9 != 2) {
            pSVar7 = positiveOrNeutralEffects;
          }
        }
        iVar9 = 0;
        do {
          if (pSVar7 == (System_Collections_Generic_List_EMushroomEffect__o *)0x0)
          goto code_r0x00018060667c;
          FUN_1800044a0(pSVar7,key.fields,
                        _Method_System_Collections_Generic_List<EMushroomEffect>_Add__);
          iVar9 = iVar9 + 1;
          iVar8 = iStack_34;
        } while (iVar9 < iVar12);
      }
    }
code_r0x00018060661b:
  }
  SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
            ((System_Collections_Generic_List_T__o *)negativeEffects,
             (SeededRandom_IRandomIntProvider_o *)this->_mushroomDistributionRandom,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EMushroomEffect>__);
  SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
            ((System_Collections_Generic_List_T__o *)positiveOrNeutralEffects,
             (SeededRandom_IRandomIntProvider_o *)this->_mushroomDistributionRandom,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EMushroomEffect>__);
  lVar6 = _Method_ListBasedSpawningPool_Return<EMushroomEffect>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<EMushroomEffect>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<EMushroomEffect>__);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar6 + 0x38) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x00018044fe60(lVar5);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x38) + 8);
  if (__this_01 == (System_Collections_Generic_List_T__o *)0x0) {
LAB_1812fe526:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar6 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  piVar1 = &(__this_01->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_01->fields)._size = 0;
  lVar5 = *(longlong *)(lVar6 + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (*(int *)(lVar5 + 0xe4) == 0) {
    func_0x00018044fe60(lVar5);
  }
  lVar5 = *(longlong *)(lVar6 + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = **(longlong **)(lVar5 + 0xb8);
  if (lVar5 == 0) goto LAB_1812fe526;
  lVar6 = *(longlong *)(lVar6 + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (*(longlong *)(lVar5 + 0x10) == 0) goto LAB_18113e5a0;
  uVar14 = 0;
  if (*(int *)(lVar5 + 0x20) == *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
    iVar8 = *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18);
    iVar13 = iVar8 * 2;
    if (iVar13 < iVar8 + 4) {
      iVar13 = iVar8 + 4;
    }
    lVar6 = *(longlong *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x48) + 0x20) + 0xc0
                     ) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar6,iVar13);
    if (0 < *(int *)(lVar5 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar5 + 0x10);
      if (*(int *)(lVar5 + 0x18) < *(int *)(lVar5 + 0x1c)) {
        iVar10 = *(int32_t *)(lVar5 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar5 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar5 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar5 + 0x18));
        if (*(longlong *)(lVar5 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18) - *(int *)(lVar5 + 0x18);
        iVar10 = *(int32_t *)(lVar5 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar5 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,iVar10);
    }
    *(System_Array_o **)(lVar5 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar5 + 0x10,destinationArray);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    if (*(int *)(lVar5 + 0x20) != iVar13) {
      uVar14 = *(undefined4 *)(lVar5 + 0x20);
    }
    *(undefined4 *)(lVar5 + 0x1c) = uVar14;
    *(int *)(lVar5 + 0x24) = *(int *)(lVar5 + 0x24) + 1;
  }
  lVar6 = *(longlong *)(lVar5 + 0x10);
  if (lVar6 != 0) {
    uVar15 = *(uint *)(lVar5 + 0x1c);
    if (*(uint *)(lVar6 + 0x18) <= uVar15) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_T__o **)(lVar6 + 0x20 + (longlong)(int)uVar15 * 8) = __this_01
    ;
    func_0x00018044ee10(lVar6 + (longlong)(int)uVar15 * 8 + 0x20,__this_01);
    if (*(longlong *)(lVar5 + 0x10) != 0) {
      iVar13 = *(int *)(lVar5 + 0x1c) + 1;
      iVar8 = 0;
      if (iVar13 != *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
        iVar8 = iVar13;
      }
      *(int *)(lVar5 + 0x1c) = iVar8;
      *(ulonglong *)(lVar5 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar5 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar5 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x605720


void World_Mushrooms_MushroomManager__AssignChosenEffectsToVariants
               (World_Mushrooms_MushroomManager_o *__this,
               System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o
               *mushroomVariantsAndNumEffectsToUse,
               System_Collections_Generic_List_EMushroomEffect__o *negativeEffects,
               System_Collections_Generic_List_EMushroomEffect__o *positiveOrNeutralEffects,
               MethodInfo *method)

{
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_00;
  System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *__this_01;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int32_t iVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields item;
  Il2CppObject *pIVar6;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_03;
  int index;
  int iVar7;
  int capacity;
  bool bVar8;
  int32_t iStack_54;
  
  if (cRam0000000184bdde26 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EMushroomVariant__int>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EMushroomVariant__int>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_Contains__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EMushroomVariant__int>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EMushroomVariant__int>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EMushroomEffect>_TypeInfo);
    il2cpp_init_metadata(&Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EMushroomEffect>__);
    cRam0000000184bdde26 = '\x01';
  }
  __this_00 = this->_mushroomDistributionRandom;
  if (__this_00 != (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0) {
    iVar5 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt(__this_00,1);
    bVar8 = iVar5 == 0;
    iStack_54 = 0;
    bVar4 = bVar8;
    bVar3 = bVar8;
    if (mushroomVariantsAndNumEffectsToUse !=
        (System_Collections_Generic_List_KeyValuePair_EMushroomVariant__int___o *)0x0) {
      do {
        if ((mushroomVariantsAndNumEffectsToUse->fields)._size <= iStack_54) {
          return;
        }
        pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)
                            mushroomVariantsAndNumEffectsToUse,iStack_54,
                            _Method_System_Collections_Generic_List<KeyValuePair<EMushroomVariant__int>>_get_Item__
                           );
        bVar2 = false;
        __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)func_0x00018044fd60(System_Collections_Generic_List<EMushroomEffect>_TypeInfo
                                          );
        capacity = (int)((ulonglong)pIVar6 >> 0x20);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  (__this_02,capacity,
                   _Method_System_Collections_Generic_List<EMushroomEffect>__ctor__);
        iVar7 = 0;
        if (capacity != 0 && -1 < (longlong)pIVar6) {
          do {
            __this_03 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)negativeEffects;
            if (!bVar4) {
              __this_03 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)positiveOrNeutralEffects;
            }
            SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
                      ((System_Collections_Generic_List_T__o *)__this_03,
                       (SeededRandom_IRandomIntProvider_o *)
                       this->_mushroomDistributionRandom,
                       _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EMushroomEffect>__);
            index = 0;
            if (__this_03 ==
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto code_r0x0001806059d2;
            for (; bVar4 = bVar8, index < (__this_03->fields)._size; index = index + 1) {
              item = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                     System_Collections_Generic_List<Color32>__get_Item
                               ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                                __this_03,index,
                                _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__)
              ;
              if (__this_02 ==
                  (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )0x0) goto code_r0x0001806059d2;
              bVar4 = System_Collections_Generic_List<Int32Enum>__Contains
                                ((System_Collections_Generic_List_T__o *)__this_02,(int32_t)item,
                                 _Method_System_Collections_Generic_List<EMushroomEffect>_Contains__
                                );
              if (!bVar4) {
                if ((item == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)0x1e)
                   || (item == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                               0x3fc)) {
                  if (bVar2) goto code_r0x000180605928;
                  bVar2 = true;
                }
                FUN_1800044a0(__this_02,item,
                              _Method_System_Collections_Generic_List<EMushroomEffect>_Add__);
                System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                          (__this_03,index,
                           _Method_System_Collections_Generic_List<EMushroomEffect>_RemoveAt__);
                bVar3 = !bVar3;
                bVar4 = bVar3;
                break;
              }
code_r0x000180605928:
            }
            iVar7 = iVar7 + 1;
            bVar8 = bVar4;
          } while (iVar7 < capacity);
        }
        __this_01 = this->_mushroomEffects;
        if (__this_01 ==
            (System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *)0x0)
        break;
        System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                   (int32_t)pIVar6,(Il2CppObject *)__this_02,
                   _Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_Add__
                  );
        iStack_54 = iStack_54 + 1;
      } while( true );
    }
  }
code_r0x0001806059d2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6075c0


void World_Mushrooms_MushroomManager__PopulateEffectsLists
               (World_Mushrooms_MushroomManager_o *__this,int32_t number,
               UnityEngine_Vector2Int_o numTimesAppears,
               System_Collections_Generic_List_int__o *guaranteedEffectNumbersToUse,
               System_Collections_Generic_List_int__o *randomisedEffectNumbersToUse,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  int iVar6;
  int iStackX_1c;
  
  if (0 < numTimesAppears.fields.m_X) {
    iVar6 = 0;
    if (guaranteedEffectNumbersToUse == (System_Collections_Generic_List_int__o *)0x0)
    goto code_r0x0001806076e1;
    do {
      lVar5 = _Method_System_Collections_Generic_List<int>_Add__;
      piVar1 = &(guaranteedEffectNumbersToUse->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (guaranteedEffectNumbersToUse->fields)._items;
      if (pSVar3 == (System_Int32_array *)0x0) goto code_r0x0001806076e1;
      uVar2 = (guaranteedEffectNumbersToUse->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (guaranteedEffectNumbersToUse->fields)._size = uVar2 + 1;
        if ((uint)pSVar3->max_length <= uVar2) goto code_r0x0001806076e7;
        pSVar3->m_Items[(int)uVar2] = number;
      }
      else {
        System_Collections_Generic_List<int>__AddWithResize
                  ((System_Collections_Generic_List_T__o *)guaranteedEffectNumbersToUse,number,
                   *(MethodInfo_E798A0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < numTimesAppears.fields.m_X);
  }
  iStackX_1c = numTimesAppears.fields.m_Y;
  if (0 < iStackX_1c) {
    iVar6 = 0;
    if (randomisedEffectNumbersToUse == (System_Collections_Generic_List_int__o *)0x0) {
code_r0x0001806076e1:
      /*NullRef*/ THROW();
      return;
    }
    do {
      lVar5 = _Method_System_Collections_Generic_List<int>_Add__;
      piVar1 = &(randomisedEffectNumbersToUse->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (randomisedEffectNumbersToUse->fields)._items;
      if (pSVar3 == (System_Int32_array *)0x0) goto code_r0x0001806076e1;
      uVar2 = (randomisedEffectNumbersToUse->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (randomisedEffectNumbersToUse->fields)._size = uVar2 + 1;
        if ((uint)pSVar3->max_length <= uVar2) {
code_r0x0001806076e7:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar3->m_Items[(int)uVar2] = number;
      }
      else {
        System_Collections_Generic_List<int>__AddWithResize
                  ((System_Collections_Generic_List_T__o *)randomisedEffectNumbersToUse,number,
                   *(MethodInfo_E798A0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStackX_1c);
  }
  return;
}


// RVA 0x608e40


void World_Mushrooms_MushroomManager___ctor
               (World_Mushrooms_MushroomManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *__this_01;
  System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *__this_02;
  System_Collections_Generic_List_EdibleMushroom__o *__this_03;
  System_Collections_Generic_HashSet_EMushroomVariant__o *__this_04;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_05;
  System_Collections_Generic_Dictionary_EMushroomVariant__int__o *__this_06;
  
  if (cRam0000000184bdde28 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MushroomManager>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EMushroomVariant__int>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EMushroomVariant__int>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EMushroomVariant>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EMushroomVariant>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EdibleMushroom>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<EdibleMushroom>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_TypeInfo
                 );
    cRam0000000184bdde28 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_EMushroomVariant__List_EMushroomEffect___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EMushroomVariant__List<EMushroomEffect>>__ctor__
            );
  this->_mushroomEffects = __this_01;
  func_0x00018044ee10(&this->_mushroomEffects,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_EMushroomEffect__AMushroomEffect_Logic__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<EMushroomEffect__AMushroomEffect_Logic>__ctor__
            );
  this->_effectLogicMappings = __this_02;
  func_0x00018044ee10(&this->_effectLogicMappings,__this_02);
  __this_03 = (System_Collections_Generic_List_EdibleMushroom__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EdibleMushroom>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<EdibleMushroom>__ctor__);
  this->_activeMushrooms = __this_03;
  func_0x00018044ee10(&this->_activeMushrooms,__this_03);
  __this_04 = (System_Collections_Generic_HashSet_EMushroomVariant__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EMushroomVariant>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_04,
             _Method_System_Collections_Generic_HashSet<EMushroomVariant>__ctor__);
  this->_consumedMushroomVariants = __this_04;
  func_0x00018044ee10(&this->_consumedMushroomVariants,__this_04);
  __this_05 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_05,10,
             _Method_System_Collections_Generic_List<MushroomManager_MushroomImpactStateInfo>__ctor__
            );
  this->_activeEffects =
       (System_Collections_Generic_List_MushroomManager_MushroomImpactStateInfo__o *)__this_05;
  func_0x00018044ee10(&this->_activeEffects,__this_05);
  __this_06 = (System_Collections_Generic_Dictionary_EMushroomVariant__int__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EMushroomVariant__int>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_06,
             _Method_System_Collections_Generic_Dictionary<EMushroomVariant__int>__ctor__);
  this->_effectsIdentified = __this_06;
  func_0x00018044ee10(&this->_effectsIdentified,__this_06);
  return;
}


