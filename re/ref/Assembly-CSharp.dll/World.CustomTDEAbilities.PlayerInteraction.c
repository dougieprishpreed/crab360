// RVA 0x61c970


System_Collections_Generic_List_Notification__o *
World_CustomTDEAbilities_PlayerInteraction__get_CurrentInteractable
          (Unity_Services_Authentication_AuthenticationServiceInternal_o *__this,MethodInfo *method)

{
  return this->m_Notifications;
}


// RVA 0x61c050


void World_CustomTDEAbilities_PlayerInteraction__Initialization
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *pUVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar1 = this->_playerCharacter;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    pHVar2 = this->_eventBinder;
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             (pWVar1->fields).super._OnStatusAdded_k__BackingField;
    pUVar5 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
             func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
    System_Action<int>___ctor
              (pUVar5,(Il2CppObject *)__this,
               _Method_World_CustomTDEAbilities_PlayerInteraction_OnStatusAdded__)
    ;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar2,pHVar3,(System_Action_T0__T1__T2__T3__o *)pUVar5,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
      pWVar1 = this->_playerCharacter;
      if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
        pHVar2 = this->_eventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 (pWVar1->fields).super._OnStatusRemoved_k__BackingField;
        pUVar5 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                 func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
        System_Action<int>___ctor
                  (pUVar5,(Il2CppObject *)__this,
                   _Method_World_CustomTDEAbilities_PlayerInteraction_OnStatusRemoved__);
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar3,(System_Action_T0__T1__T2__T3__o *)pUVar5,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61c220


void World_CustomTDEAbilities_PlayerInteraction__OnDestroy
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_IPlayerInteractable__o *pSVar4;
  World_IPlayerInteractable_array *__this_01;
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
  World_IPlayerInteractable_o **ppWVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_currentInteractable = (World_IPlayerInteractable_o *)0x0;
    func_0x00018044ee10(&this->_currentInteractable);
    pSVar4 = this->_possibleInteractables;
    if (pSVar4 != (System_Collections_Generic_List_IPlayerInteractable__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (iVar3 < 1) {
        return;
      }
      __this_01 = (pSVar4->fields)._items;
      if (__this_01 == (World_IPlayerInteractable_array *)0x0) {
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
        ppWVar15 = (World_IPlayerInteractable_o **)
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
          ppWVar15 = (World_IPlayerInteractable_o **)((longlong)ppWVar15 + 1);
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


// RVA 0x61c2d0


void World_CustomTDEAbilities_PlayerInteraction__OnTriggerEnter2D
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,UnityEngine_Collider2D_o *other
               ,MethodInfo *method)

{
  System_Collections_Generic_List_IPlayerInteractable__o *list;
  code *pcVar1;
  Il2CppObject *item;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    item = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)other,true,
                      _Method_UnityEngine_Component_GetComponentInParent<IPlayerInteractable>__);
    if (item != (Il2CppObject *)0x0) {
      list = this->_possibleInteractables;
      ListExtensions__AddIfNotExists<object>
                ((System_Collections_Generic_IList_T__o *)list,item,
                 _Method_ListExtensions_AddIfNotExists<IPlayerInteractable>__);
      World_CustomTDEAbilities_PlayerInteraction__RecalculateCurrentInteractable
                (__this);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61c390


void World_CustomTDEAbilities_PlayerInteraction__OnTriggerExit2D
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,UnityEngine_Collider2D_o *other
               ,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  Il2CppObject *item;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    item = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)other,true,
                      _Method_UnityEngine_Component_GetComponentInParent<IPlayerInteractable>__);
    if (item != (Il2CppObject *)0x0) {
      __this_00 = (System_Collections_Generic_List_object__o *)
                  this->_possibleInteractables;
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x00018061c413;
      System_Collections_Generic_List<object>__Remove
                (__this_00,item,
                 _Method_System_Collections_Generic_List<IPlayerInteractable>_Remove__);
      World_CustomTDEAbilities_PlayerInteraction__RecalculateCurrentInteractable
                (__this);
    }
    return;
  }
code_r0x00018061c413:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61be40


void World_CustomTDEAbilities_PlayerInteraction__HandleInput
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_IPlayerInteractable_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_List_IPlayerInteractable__o *pSVar4;
  MoreMountains_TopDownEngine_InputManager_o *pMVar5;
  longlong *plVar6;
  World_IPlayerInteractable_o *pWVar7;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  ushort uVar11;
  int iVar12;
  undefined8 *puVar13;
  longlong lVar14;
  World_WorldGuiManager_o *__this_00;
  System_Type_o *arg0;
  System_String_o *message;
  undefined8 unaff_RBX;
  
  cVar9 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar9 == '\0') {
    return;
  }
  pSVar4 = this->_possibleInteractables;
  if (pSVar4 != (System_Collections_Generic_List_IPlayerInteractable__o *)0x0) {
    if (0 < (pSVar4->fields)._size) {
      World_CustomTDEAbilities_PlayerInteraction__RecalculateCurrentInteractable
                (__this);
    }
    pMVar5 = this->super._inputManager;
    if (((pMVar5 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
        (lVar14 = (*(pMVar5->klass->vtable)._21_get_InteractButton.methodPtr)
                            (pMVar5,(pMVar5->klass->vtable)._21_get_InteractButton.method),
        lVar14 != 0)) && (plVar6 = *(longlong **)(lVar14 + 0x10), plVar6 != (longlong *)0x0)) {
      iVar12 = (**(code **)(*plVar6 + 0x1b8))(plVar6,*(undefined8 *)(*plVar6 + 0x1c0));
      if (((iVar12 == 1) &&
          (this->_currentInteractable != (World_IPlayerInteractable_o *)0x0)) &&
         (cVar9 = FUN_180003600(0,World_IPlayerInteractable_TypeInfo,
                                this->_currentInteractable), cVar9 != '\0')) {
        __this_00 = (World_WorldGuiManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
        if (__this_00 == (World_WorldGuiManager_o *)0x0) goto code_r0x00018061c03f;
        bVar10 = World_WorldGuiManager__get_IsOnCombatScreen(__this_00);
        if (bVar10) {
          lVar14 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          if (lVar14 == 0) goto code_r0x00018061c03f;
          if (*(char *)(lVar14 + 0x78) != '\0') {
            bVar10 = World_UI_UIScreens_ScreenManagement__get_WasUnpausedThisFrame
                               ();
            if (!bVar10) {
              arg0 = System_Object__GetType((Il2CppObject *)__this);
              message = System_String__Format
                                  (_Str___0___Interacted_with__1_,(Il2CppObject *)arg0,
                                   (Il2CppObject *)this->_currentInteractable);
              UnityEngine_Debug__Log((Il2CppObject *)message);
              pWVar7 = this->_currentInteractable;
              if (pWVar7 != (World_IPlayerInteractable_o *)0x0) {
                pWVar2 = pWVar7->klass;
                uVar11 = 0;
                uVar1._0_1_ = (pWVar2->_2).rank;
                uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
                if (uVar1 != 0) {
                  pIVar3 = (pWVar2->_1).interfaceOffsets;
                  do {
                    if (pIVar3[uVar11].interfaceType ==
                        (Il2CppClass *)World_IPlayerInteractable_TypeInfo) {
                                                              (*pWVar2->vtable[pIVar3[uVar11].offset + 3].methodPtr)
                                (pWVar7,pWVar2->vtable[pIVar3[uVar11].offset + 3].method);
                      return;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar1);
                }
                puVar13 = (undefined8 *)
                          FUN_18044cf50(pWVar7,World_IPlayerInteractable_TypeInfo,3,uVar1,unaff_RBX)
                ;
                                                        (*(code *)*puVar13)(pWVar7,puVar13[1]);
                return;
              }
              goto code_r0x00018061c03f;
            }
          }
        }
      }
      return;
    }
  }
code_r0x00018061c03f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61c2c0


void World_CustomTDEAbilities_PlayerInteraction__OnStatusAdded
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,int32_t status,
               MethodInfo *method)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  World_Statuses_StatusController_o *__this_00;
  World_IPlayerInteractable_o *pWVar6;
  System_Collections_Generic_List_IPlayerInteractable__o *pSVar7;
  System_Collections_Generic_List_object__o *pSVar8;
  Helpers_Events_EventBinder_o *pHVar9;
  World_IPlayerInteractable_c *pWVar10;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  code *pcVar12;
  bool bVar13;
  char cVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  Il2CppObject *pIVar17;
  VirtualInvokeData *pVVar18;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  System_Action_T0__T1__T2__T3__o *listener;
  ushort uVar19;
  int32_t index;
  float fVar20;
  float fVar21;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (status != 4) {
    return;
  }
  if (DAT_184bddf2f == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_StatusController__,0);
    il2cpp_init_metadata(&System_Action<IPlayerInteractable>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IPlayerInteractable>__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_IPlayerInteractable_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPlayerInteractable>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPlayerInteractable>_get_Item__);
    il2cpp_init_metadata(&
                  Method_World_CustomTDEAbilities_PlayerInteraction_OnCurrentInteractableStateChanged__
                 );
    DAT_184bddf2f = '\x01';
  }
  pWVar5 = this->_playerCharacter;
  if ((pWVar5 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (__this_00 = (pWVar5->fields).super._StatusController_k__BackingField,
     __this_00 == (World_Statuses_StatusController_o *)0x0)) goto LAB_18061c8a8;
  pWVar6 = this->_currentInteractable;
  bVar13 = World_Statuses_StatusController__HasStatus(__this_00,4);
  pSVar7 = this->_possibleInteractables;
  if ((pSVar7 == (System_Collections_Generic_List_IPlayerInteractable__o *)0x0) ||
     ((iVar3 = (pSVar7->fields)._size, iVar3 < 1 || (bVar13)))) {
LAB_18061c6f0:
    this->_currentInteractable = (World_IPlayerInteractable_o *)0x0;
    func_0x00018044ee10(&this->_currentInteractable);
  }
  else {
    if (iVar3 == 1) {
      pSVar8 = (System_Collections_Generic_List_object__o *)this->_possibleInteractables;
      if (pSVar8 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18061c8a8;
      pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar8,0,
                           _Method_System_Collections_Generic_List<IPlayerInteractable>_get_Item__);
      this->_currentInteractable = (World_IPlayerInteractable_o *)pIVar17;
      func_0x00018044ee10(&this->_currentInteractable);
      if ((this->_currentInteractable != (World_IPlayerInteractable_o *)0x0) &&
         (cVar14 = FUN_180003600(0,World_IPlayerInteractable_TypeInfo,
                                 this->_currentInteractable), cVar14 != '\0')) {
        if (this->_currentInteractable == (World_IPlayerInteractable_o *)0x0)
        goto LAB_18061c8a8;
        cVar14 = FUN_180003600(2);
        if (cVar14 != '\0') goto LAB_18061c709;
      }
      goto LAB_18061c6f0;
    }
    pUVar15 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18061c8a8;
    pUVar16 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_68,pUVar15);
    uVar1._0_4_ = (pUVar16->fields).x;
    uVar1._4_4_ = (pUVar16->fields).y;
    fVar4 = (pUVar16->fields).z;
    this->_currentInteractable = (World_IPlayerInteractable_o *)0x0;
    func_0x00018044ee10(&this->_currentInteractable,0);
    fVar21 = 3.4028235e+38;
    index = 0;
    do {
      pSVar8 = (System_Collections_Generic_List_object__o *)this->_possibleInteractables;
      if (pSVar8 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18061c8a8;
      pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar8,index,
                           _Method_System_Collections_Generic_List<IPlayerInteractable>_get_Item__);
      if (((pIVar17 != (Il2CppObject *)0x0) &&
          (cVar14 = FUN_180003600(0,World_IPlayerInteractable_TypeInfo,pIVar17), cVar14 != '\0')) &&
         (cVar14 = FUN_180003600(2,IMonoBehaviour_TypeInfo,pIVar17), cVar14 != '\0')) {
        pUVar15 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18061c8a8;
        pUVar16 = UnityEngine_Transform__get_position(aUStack_58,pUVar15);
        uStack_78._0_4_ = (pUVar16->fields).x;
        uStack_78._4_4_ = (pUVar16->fields).y;
        fStack_70 = (pUVar16->fields).z;
        UStack_68._0_8_ = uVar1;
        UStack_68.z = fVar4;
        fVar20 = (float)FUN_18060cb60(&UStack_68,&uStack_78,0);
        if (fVar20 < fVar21) {
          this->_currentInteractable = (World_IPlayerInteractable_o *)pIVar17;
          func_0x00018044ee10(&this->_currentInteractable);
          fVar21 = fVar20;
        }
      }
      index = index + 1;
    } while (index < iVar3);
  }
LAB_18061c709:
  if (this->_currentInteractable == pWVar6) {
    return;
  }
  pHVar9 = this->_eventBinder;
  if (pHVar9 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar9);
    if (pWVar6 != (World_IPlayerInteractable_o *)0x0) {
      FUN_180005210(2,World_IPlayerInteractable_TypeInfo,pWVar6,0);
    }
    if (this->_currentInteractable == (World_IPlayerInteractable_o *)0x0) {
      return;
    }
    pWVar6 = this->_currentInteractable;
    pHVar9 = this->_eventBinder;
    pWVar10 = pWVar6->klass;
    uVar2._0_1_ = (pWVar10->_2).rank;
    uVar2._1_1_ = (pWVar10->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar11 = (pWVar10->_1).interfaceOffsets;
      uVar19 = 0;
      do {
        if (pIVar11[uVar19].interfaceType == (Il2CppClass *)World_IPlayerInteractable_TypeInfo) {
          pVVar18 = pWVar10->vtable + (pIVar11[uVar19].offset + 1);
          goto LAB_18061c7b9;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar2);
    }
    pVVar18 = (VirtualInvokeData *)FUN_18044cf50(pWVar6,World_IPlayerInteractable_TypeInfo,1);
LAB_18061c7b9:
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(*pVVar18->methodPtr)(pWVar6,pVVar18->method)
    ;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<IPlayerInteractable>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar9 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar9,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<IPlayerInteractable>__);
      pWVar6 = this->_currentInteractable;
      if (pWVar6 != (World_IPlayerInteractable_o *)0x0) {
        FUN_180005210(2,World_IPlayerInteractable_TypeInfo,pWVar6,1);
        return;
      }
    }
  }
LAB_18061c8a8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61c420


void World_CustomTDEAbilities_PlayerInteraction__RecalculateCurrentInteractable
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  World_Statuses_StatusController_o *__this_00;
  World_IPlayerInteractable_o *pWVar6;
  System_Collections_Generic_List_IPlayerInteractable__o *pSVar7;
  System_Collections_Generic_List_object__o *pSVar8;
  Helpers_Events_EventBinder_o *pHVar9;
  World_IPlayerInteractable_c *pWVar10;
  Il2CppRuntimeInterfaceOffsetPair *pIVar11;
  code *pcVar12;
  bool bVar13;
  char cVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  Il2CppObject *pIVar17;
  VirtualInvokeData *pVVar18;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  System_Action_T0__T1__T2__T3__o *listener;
  ushort uVar19;
  int32_t index;
  float fVar20;
  float fVar21;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_184bddf2f == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_StatusController__);
    il2cpp_init_metadata(&System_Action<IPlayerInteractable>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IPlayerInteractable>__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_IPlayerInteractable_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPlayerInteractable>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPlayerInteractable>_get_Item__);
    il2cpp_init_metadata(&
                  Method_World_CustomTDEAbilities_PlayerInteraction_OnCurrentInteractableStateChanged__
                 );
    DAT_184bddf2f = '\x01';
  }
  pWVar5 = this->_playerCharacter;
  if ((pWVar5 == (World_Characters_PlayerCharacter_o *)0x0) ||
     (__this_00 = (pWVar5->fields).super._StatusController_k__BackingField,
     __this_00 == (World_Statuses_StatusController_o *)0x0)) goto LAB_18061c8a8;
  pWVar6 = this->_currentInteractable;
  bVar13 = World_Statuses_StatusController__HasStatus(__this_00,4);
  pSVar7 = this->_possibleInteractables;
  if ((pSVar7 == (System_Collections_Generic_List_IPlayerInteractable__o *)0x0) ||
     ((iVar3 = (pSVar7->fields)._size, iVar3 < 1 || (bVar13)))) {
LAB_18061c6f0:
    this->_currentInteractable = (World_IPlayerInteractable_o *)0x0;
    func_0x00018044ee10(&this->_currentInteractable);
  }
  else {
    if (iVar3 == 1) {
      pSVar8 = (System_Collections_Generic_List_object__o *)this->_possibleInteractables;
      if (pSVar8 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18061c8a8;
      pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar8,0,
                           _Method_System_Collections_Generic_List<IPlayerInteractable>_get_Item__);
      this->_currentInteractable = (World_IPlayerInteractable_o *)pIVar17;
      func_0x00018044ee10(&this->_currentInteractable);
      if ((this->_currentInteractable != (World_IPlayerInteractable_o *)0x0) &&
         (cVar14 = FUN_180003600(0,World_IPlayerInteractable_TypeInfo,
                                 this->_currentInteractable), cVar14 != '\0')) {
        if (this->_currentInteractable == (World_IPlayerInteractable_o *)0x0)
        goto LAB_18061c8a8;
        cVar14 = FUN_180003600(2);
        if (cVar14 != '\0') goto LAB_18061c709;
      }
      goto LAB_18061c6f0;
    }
    pUVar15 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18061c8a8;
    pUVar16 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_68,pUVar15);
    uVar1._0_4_ = (pUVar16->fields).x;
    uVar1._4_4_ = (pUVar16->fields).y;
    fVar4 = (pUVar16->fields).z;
    this->_currentInteractable = (World_IPlayerInteractable_o *)0x0;
    func_0x00018044ee10(&this->_currentInteractable,0);
    fVar21 = 3.4028235e+38;
    index = 0;
    do {
      pSVar8 = (System_Collections_Generic_List_object__o *)this->_possibleInteractables;
      if (pSVar8 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18061c8a8;
      pIVar17 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar8,index,
                           _Method_System_Collections_Generic_List<IPlayerInteractable>_get_Item__);
      if (((pIVar17 != (Il2CppObject *)0x0) &&
          (cVar14 = FUN_180003600(0,World_IPlayerInteractable_TypeInfo,pIVar17), cVar14 != '\0')) &&
         (cVar14 = FUN_180003600(2,IMonoBehaviour_TypeInfo,pIVar17), cVar14 != '\0')) {
        pUVar15 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18061c8a8;
        pUVar16 = UnityEngine_Transform__get_position(aUStack_58,pUVar15);
        uStack_78._0_4_ = (pUVar16->fields).x;
        uStack_78._4_4_ = (pUVar16->fields).y;
        fStack_70 = (pUVar16->fields).z;
        UStack_68._0_8_ = uVar1;
        UStack_68.z = fVar4;
        fVar20 = (float)FUN_18060cb60(&UStack_68,&uStack_78,0);
        if (fVar20 < fVar21) {
          this->_currentInteractable = (World_IPlayerInteractable_o *)pIVar17;
          func_0x00018044ee10(&this->_currentInteractable);
          fVar21 = fVar20;
        }
      }
      index = index + 1;
    } while (index < iVar3);
  }
LAB_18061c709:
  if (this->_currentInteractable == pWVar6) {
    return;
  }
  pHVar9 = this->_eventBinder;
  if (pHVar9 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar9);
    if (pWVar6 != (World_IPlayerInteractable_o *)0x0) {
      FUN_180005210(2,World_IPlayerInteractable_TypeInfo,pWVar6,0);
    }
    if (this->_currentInteractable == (World_IPlayerInteractable_o *)0x0) {
      return;
    }
    pWVar6 = this->_currentInteractable;
    pHVar9 = this->_eventBinder;
    pWVar10 = pWVar6->klass;
    uVar2._0_1_ = (pWVar10->_2).rank;
    uVar2._1_1_ = (pWVar10->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar11 = (pWVar10->_1).interfaceOffsets;
      uVar19 = 0;
      do {
        if (pIVar11[uVar19].interfaceType == (Il2CppClass *)World_IPlayerInteractable_TypeInfo) {
          pVVar18 = pWVar10->vtable + (pIVar11[uVar19].offset + 1);
          goto LAB_18061c7b9;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar2);
    }
    pVVar18 = (VirtualInvokeData *)FUN_18044cf50(pWVar6,World_IPlayerInteractable_TypeInfo,1);
LAB_18061c7b9:
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(*pVVar18->methodPtr)(pWVar6,pVVar18->method)
    ;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<IPlayerInteractable>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar9 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar9,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<IPlayerInteractable>__);
      pWVar6 = this->_currentInteractable;
      if (pWVar6 != (World_IPlayerInteractable_o *)0x0) {
        FUN_180005210(2,World_IPlayerInteractable_TypeInfo,pWVar6,1);
        return;
      }
    }
  }
LAB_18061c8a8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61c1c0


void World_CustomTDEAbilities_PlayerInteraction__OnCurrentInteractableStateChanged
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,
               World_IPlayerInteractable_o *currentInteractable,MethodInfo *method)

{
  ushort uVar1;
  World_IPlayerInteractable_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  byte bVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  
  if (currentInteractable == (World_IPlayerInteractable_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = FUN_180003600(0,World_IPlayerInteractable_TypeInfo,currentInteractable);
  uVar6 = 0;
  pWVar2 = currentInteractable->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar6].interfaceType == (Il2CppClass *)World_IPlayerInteractable_TypeInfo) {
        pVVar7 = pWVar2->vtable + (pIVar3[uVar6].offset + 2);
        goto LAB_180005261;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)
           FUN_18044cf50(currentInteractable,World_IPlayerInteractable_TypeInfo,2,bVar5);
LAB_180005261:
                                          (*pVVar7->methodPtr)(currentInteractable,(ulonglong)bVar5,pVVar7->method);
  return;
}


// RVA 0x61c8b0


void World_CustomTDEAbilities_PlayerInteraction___ctor
               (World_CustomTDEAbilities_PlayerInteraction_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_IPlayerInteractable__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_IPlayerInteractable__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IPlayerInteractable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<IPlayerInteractable>__ctor__);
  this->_possibleInteractables = __this_00;
  func_0x00018044ee10(&this->_possibleInteractables);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  this->super.AbilityPermitted = true;
  return;
}


