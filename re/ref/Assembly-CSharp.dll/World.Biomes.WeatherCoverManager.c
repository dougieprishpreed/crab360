// RVA 0x654e90


void World_Biomes_WeatherCoverManager__ContinueOnDestroy
               (World_Biomes_WeatherCoverManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  System_Collections_Generic_List_WeatherCover__o *pSVar4;
  World_Biomes_WeatherCover_array *__this_00;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int32_t iVar8;
  System_ArgumentNullException_o *__this_01;
  undefined8 uVar9;
  System_IndexOutOfRangeException_o *pSVar10;
  System_String_o *pSVar11;
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [16];
  World_Biomes_WeatherCover_o **ppWVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  MethodInfo *in_R8;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<WeatherCoverManager>_ContinueOnDestroy__,in_R8);
  pSVar4 = this->_activeRainCovers;
  if (pSVar4 != (System_Collections_Generic_List_WeatherCover__o *)0x0) {
    iVar8 = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < iVar8) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar8);
    }
    pSVar4 = this->_activeHeatwaveCovers;
    if (pSVar4 != (System_Collections_Generic_List_WeatherCover__o *)0x0) {
      iVar8 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < iVar8) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar8);
      }
      pSVar4 = this->_activeBlizzardCovers;
      if (pSVar4 != (System_Collections_Generic_List_WeatherCover__o *)0x0) {
        iVar3 = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (iVar3 < 1) {
          return;
        }
        __this_00 = (pSVar4->fields)._items;
        if (__this_00 == (World_Biomes_WeatherCover_array *)0x0) {
          uVar9 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo,0,iVar3,0);
          __this_01 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar9);
          pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_array);
          System_ArgumentNullException___ctor(__this_01,pSVar11);
          uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
          FUN_18044fd80(__this_01,uVar9);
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
                            ((System_Array_o *)__this_00);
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
          iVar6 = func_0x0001804af750((__this_00->obj).klass);
          uVar16 = (ulonglong)(iVar6 * iVar3);
          ppWVar15 = (World_Biomes_WeatherCover_o **)
                     ((longlong)__this_00->m_Items + (longlong)iVar6 * (longlong)-iVar7);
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
                                                      (*(code *)((ulonglong)*(uint *)(&UNK_184549338 + (uVar16 + 0xf >> 4) * 4) +
                        0x180000000))(pauVar14,-lVar18);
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
                                                    (*(code *)((ulonglong)*(uint *)(&UNK_1845492f0 + (uVar16 + 0x1f >> 5) * 4) + 0x180000000
                      ))(0,-lVar18);
            return;
          }
          for (; uVar16 != 0; uVar16 = uVar16 - 1) {
            *(undefined1 *)ppWVar15 = 0;
            ppWVar15 = (World_Biomes_WeatherCover_o **)((longlong)ppWVar15 + 1);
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6553a0


void World_Biomes_WeatherCoverManager__RegisterCover
               (World_Biomes_WeatherCoverManager_o *__this,World_Biomes_WeatherCover_o *cover,
               MethodInfo *method)

{
  System_Collections_Generic_IList_T__o *list;
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  if (cover != (World_Biomes_WeatherCover_o *)0x0) {
    lVar3 = 0x30;
    if ((cover->fields)._isBlizzardCover == false) {
      lVar3 = 0x28;
    }
    list = *(System_Collections_Generic_IList_T__o **)((longlong)&__this->klass + lVar3);
    bVar2 = ListExtensions__AddIfNotExists<object>
                      (list,(Il2CppObject *)cover,
                       _Method_ListExtensions_AddIfNotExists<WeatherCover>__);
    if (bVar2) {
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      __this_00 = World_WorldEvents_TypeInfo->static_fields->AvailableWeatherCoversChanged;
      if (__this_00 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(__this_00);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x655480


void World_Biomes_WeatherCoverManager__UnregisterCover
               (World_Biomes_WeatherCoverManager_o *__this,World_Biomes_WeatherCover_o *cover,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  if (cover != (World_Biomes_WeatherCover_o *)0x0) {
    lVar3 = 0x30;
    if ((cover->fields)._isBlizzardCover == false) {
      lVar3 = 0x28;
    }
    __this_00 = *(System_Collections_Generic_List_object__o **)((longlong)&__this->klass + lVar3);
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      bVar2 = System_Collections_Generic_List<object>__Remove
                        (__this_00,(Il2CppObject *)cover,
                         _Method_System_Collections_Generic_List<WeatherCover>_Remove__);
      if (bVar2) {
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        __this_01 = World_WorldEvents_TypeInfo->static_fields->AvailableWeatherCoversChanged;
        if (__this_01 != (Helpers_Events_Event_o *)0x0) {
          Helpers_Events_Event__Invoke(__this_01);
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x655290


World_Biomes_WeatherCover_o *
World_Biomes_WeatherCoverManager__GetClosestCover
          (World_Biomes_WeatherCoverManager_o *__this,World_Characters_IStatCharacter_o *character,
          int32_t weatherEffect,bool prioritiseCoversWithoutPredators,float maxDistance,
          MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  VirtualInvokeData *pVVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  World_Biomes_WeatherCover_o *pWVar7;
  ushort uVar8;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (character != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar2 = character->klass;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      uVar8 = 0;
      do {
        if (pIVar3[uVar8].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
          pVVar5 = pWVar2->vtable + pIVar3[uVar8].offset;
          goto code_r0x000180655312;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    pVVar5 = (VirtualInvokeData *)FUN_18044cf50(character,IMonoBehaviour_TypeInfo);
code_r0x000180655312:
    __this_00 = (UnityEngine_Transform_o *)(*pVVar5->methodPtr)(character,pVVar5->method);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
      UStack_48.x = (pUVar6->fields).x;
      UStack_48.y = (pUVar6->fields).y;
      UStack_48.z = (pUVar6->fields).z;
      pWVar7 = World_Biomes_WeatherCoverManager__GetClosestCover
                         (__this,(UnityEngine_Vector3_o *)&UStack_48,weatherEffect,
                          prioritiseCoversWithoutPredators,maxDistance);
      return pWVar7;
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pWVar7 = (World_Biomes_WeatherCover_o *)(*pcVar4)();
  return pWVar7;
}


// RVA 0x655040


World_Biomes_WeatherCover_o *
World_Biomes_WeatherCoverManager__GetClosestCover
          (World_Biomes_WeatherCoverManager_o *__this,UnityEngine_Vector3_o *position,
          int32_t weatherEffect,bool prioritiseCoversWithoutPredators,float maxDistance,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_WeatherCover__o *__this_00;
  World_Biomes_WeatherCover_o *pWVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  World_Biomes_WeatherCover_o *x;
  int32_t index;
  World_Biomes_WeatherCover_o *pWVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (weatherEffect == 2) {
    pWVar3 = (World_Biomes_WeatherCover_o *)0x0;
  }
  else {
    __this_00 = World_Biomes_WeatherCoverManager__GetAssociatedCovers
                          (__this,weatherEffect);
    fVar7 = 3.4028235e+38;
    pWVar5 = (World_Biomes_WeatherCover_o *)0x0;
    x = (World_Biomes_WeatherCover_o *)0x0;
    index = 0;
    fVar8 = 3.4028235e+38;
    if (__this_00 == (System_Collections_Generic_List_WeatherCover__o *)0x0) {
DAT_18065527c:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pWVar3 = (World_Biomes_WeatherCover_o *)(*pcVar1)();
      return pWVar3;
    }
    for (; index < (__this_00->fields)._size; index = index + 1) {
      pWVar3 = (World_Biomes_WeatherCover_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,index,
                          _Method_System_Collections_Generic_List<WeatherCover>_get_Item__);
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        if (pWVar3 == (World_Biomes_WeatherCover_o *)0x0) goto DAT_18065527c;
        bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar3);
        if (bVar2) {
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pWVar3);
          if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_18065527c;
          pUVar4 = UnityEngine_Transform__get_position(aUStack_68,__this_01);
          uStack_78._0_4_ = (pUVar4->fields).x;
          uStack_78._4_4_ = (pUVar4->fields).y;
          fStack_70 = (pUVar4->fields).z;
          fVar6 = (float)FUN_18060cb60(&uStack_78);
          if (fVar6 <= maxDistance) {
            if (((prioritiseCoversWithoutPredators) &&
                (bVar2 = World_Biomes_WeatherCover__HasPredators(pWVar3), !bVar2))
               && (fVar6 < fVar8)) {
              x = pWVar3;
              fVar8 = fVar6;
            }
            if (fVar6 < fVar7) {
              pWVar5 = pWVar3;
              fVar7 = fVar6;
            }
          }
        }
      }
    }
    pWVar3 = pWVar5;
    if (prioritiseCoversWithoutPredators) {
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      pWVar3 = x;
      if (!bVar2) {
        pWVar3 = pWVar5;
      }
    }
  }
  return pWVar3;
}


// RVA 0x654f70


System_Collections_Generic_List_WeatherCover__o *
World_Biomes_WeatherCoverManager__GetAssociatedCovers
          (World_Biomes_WeatherCoverManager_o *__this,int32_t weatherEffect,MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  undefined8 uVar2;
  Il2CppObject *arg1;
  System_String_o *pSVar3;
  System_NotSupportedException_o *__this_00;
  System_Collections_Generic_List_WeatherCover__o *pSVar4;
  int32_t aiStackX_10 [6];
  
  if (weatherEffect == 0) {
    return this->_activeHeatwaveCovers;
  }
  if (weatherEffect != 1) {
    if (weatherEffect == 2) {
      return this->_activeRainCovers;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = weatherEffect;
    uVar2 = func_0x00018044faf0(&World_Biomes_EWeatherEffect_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str___0___Unknown_WeatherEffect___1_);
    pSVar3 = System_String__Format(pSVar3,(Il2CppObject *)arg0,arg1);
    uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
    System_NotSupportedException___ctor(__this_00,pSVar3);
    uVar2 = func_0x00018044faf0(&Method_World_Biomes_WeatherCoverManager_GetAssociatedCovers__);
    FUN_18044fd80(__this_00,uVar2);
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_WeatherCover__o *)(*pcVar1)();
    return pSVar4;
  }
  return this->_activeBlizzardCovers;
}


// RVA 0x655540


void World_Biomes_WeatherCoverManager___ctor
               (World_Biomes_WeatherCoverManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_WeatherCover__o *pSVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pSVar1 = (System_Collections_Generic_List_WeatherCover__o *)
           func_0x00018044fd60(System_Collections_Generic_List<WeatherCover>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<WeatherCover>__ctor__);
  this->_activeHeatwaveCovers = pSVar1;
  func_0x00018044ee10(&this->_activeHeatwaveCovers,pSVar1);
  pSVar1 = (System_Collections_Generic_List_WeatherCover__o *)
           func_0x00018044fd60(System_Collections_Generic_List<WeatherCover>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<WeatherCover>__ctor__);
  this->_activeBlizzardCovers = pSVar1;
  func_0x00018044ee10(&this->_activeBlizzardCovers,pSVar1);
  pSVar1 = (System_Collections_Generic_List_WeatherCover__o *)
           func_0x00018044fd60(System_Collections_Generic_List<WeatherCover>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<WeatherCover>__ctor__);
  this->_activeRainCovers = pSVar1;
  func_0x00018044ee10(&this->_activeRainCovers,pSVar1);
  return;
}


