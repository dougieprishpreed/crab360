// RVA 0x716f50


void World_Characters_Enemies_PreventDamageFromSpiders__Start
               (World_Characters_Enemies_PreventDamageFromSpiders_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *pUVar2;
  uint uVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *pTVar5;
  System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o *pSVar6;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar7;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *pUVar8;
  code *pcVar9;
  longlong lVar10;
  bool bVar11;
  Il2CppObject *pIVar12;
  System_Delegate_o *d2;
  System_Comparison_T__o *comparison;
  int index;
  undefined1 auStack_48 [8];
  System_Action_o *pSStack_40;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o aUStack_38 [2];
  
  if (cRam0000000184bde8ed == '\0') {
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_180716f72;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_180716f7e;
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_180716f8a;
    il2cpp_init_metadata(&
                  Method_World_Characters_Enemies_PreventDamageFromSpiders_OnPreHitTryAvoidSpiderDamage__
                 );
    cRam0000000184bde8ed = '\x01';
  }
  aUStack_38[0].fields.action = (System_Action_o *)&UNK_180716fa5;
  pIVar12 = UnityEngine_Component__GetComponentInParent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
  this->_attackableEntity = (World_Characters_IAttackableEntity_o *)pIVar12;
  aUStack_38[0].fields.action = (System_Action_o *)&UNK_180716fb5;
  func_0x00018044ee10(&this->_attackableEntity,pIVar12);
  pMVar4 = this->_health;
  if (pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pTVar5 = (pMVar4->fields).OnPreHit;
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_180716fd1;
    d2 = (System_Delegate_o *)
         func_0x00018044fd60(
                            TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                            );
    aUStack_38[0].fields.action = (System_Action_o *)&UNK_180716fe9;
    TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
    if (pTVar5 != (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0) {
      if (cRam0000000184be70c3 == '\0') {
        il2cpp_init_metadata(&
                      System_Comparison<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                      ,d2,0,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>__ctor__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>_get_Key__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Sort__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
                     );
        il2cpp_init_metadata();
        cRam0000000184be70c3 = '\x01';
      }
      pSVar6 = (pTVar5->fields)._callbacks;
      index = 0;
      auStack_48 = (undefined1  [8])0x0;
      pSStack_40 = (System_Action_o *)0x0;
      do {
        if (pSVar6 == (System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o
                       *)0x0) {
code_r0x00018208a09e:
          /*NullRef*/ THROW();
          return;
        }
        if ((pSVar6->fields)._size <= index) {
          System_ValueTuple<object__int>___ctor
                    ((MoreMountains_InventoryEngine_InventoryDisplay_ItemQuantity_o *)auStack_48,
                     (System_String_o *)d2,0,
                     _Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>__ctor__
                    );
          lVar10 = 
          _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Add__
          ;
          pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   (pTVar5->fields)._callbacks;
          if (pSVar7 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar8 = (pSVar7->fields)._items;
            if (pUVar8 != (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0) {
              uVar3 = (pSVar7->fields)._size;
              if (uVar3 < (uint)pUVar8->max_length) {
                (pSVar7->fields)._size = uVar3 + 1;
                if ((uint)pUVar8->max_length <= uVar3) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                pUVar2 = pUVar8->m_Items + (int)uVar3;
                *(undefined4 *)&(pUVar2->fields).displayName = auStack_48._0_4_;
                *(undefined4 *)((longlong)&(pUVar2->fields).displayName + 4) = auStack_48._4_4_;
                *(int32_t *)&(pUVar2->fields).action = (int32_t)pSStack_40;
                *(undefined4 *)((longlong)&(pUVar2->fields).action + 4) = pSStack_40._4_4_;
                func_0x00018044ee10(pUVar8->m_Items + (int)uVar3,0);
              }
              else {
                aUStack_38[0].fields.displayName._0_4_ = auStack_48._0_4_;
                aUStack_38[0].fields.displayName._4_4_ = auStack_48._4_4_;
                aUStack_38[0].fields.action = pSStack_40;
                System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                          (pSVar7,aUStack_38,
                           *(MethodInfo_DF1B70 **)
                            (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
              pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                       (pTVar5->fields)._callbacks;
              comparison = (System_Comparison_T__o *)
                           func_0x00018044fd60(
                                              System_Comparison<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                                              );
              System_Func<Decimal__Decimal__object>___ctor();
              if (pSVar7 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                            0x0) {
                System_Collections_Generic_List<KeyValuePair<object__bool>>__Sort
                          (pSVar7,comparison,
                           _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Sort__
                          );
                return;
              }
            }
          }
          goto code_r0x00018208a09e;
        }
        pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 (pTVar5->fields)._callbacks;
        if (pSVar7 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto code_r0x00018208a09e;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (aUStack_38,pSVar7,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
                  );
        bVar11 = System_Delegate__op_Equality
                           ((System_Delegate_o *)
                            CONCAT44(aUStack_38[0].fields.displayName._4_4_,
                                     aUStack_38[0].fields.displayName._0_4_),d2);
        if (bVar11) {
          return;
        }
        pSVar6 = (pTVar5->fields)._callbacks;
        index = index + 1;
      } while( true );
    }
  }
  aUStack_38[0].fields.action = (System_Action_o *)&UNK_180717013;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x716d80


float World_Characters_Enemies_PreventDamageFromSpiders__OnPreHitTryAvoidSpiderDamage
                (World_Characters_Enemies_PreventDamageFromSpiders_o *__this,float originalDamage,
                float currentDamage,UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_GameObject_o *__this_00;
  World_AI_AIDetectionController_o *__this_01;
  float fVar5;
  World_Characters_IAttackableEntity_o *pWStackX_20;
  
  pWStackX_20 = (World_Characters_IAttackableEntity_o *)0x0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    bVar3 = GameObjectExtensions__TryGetIAttackableEntity(instigator,&pWStackX_20)
    ;
    if (bVar3) {
      if (this->_attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) {
        cVar4 = FUN_180003600(6,World_Characters_IAttackableEntity_TypeInfo);
        if (cVar4 != '\0') {
          return currentDamage;
        }
        if ((pWStackX_20 != (World_Characters_IAttackableEntity_o *)0x0) &&
           (__this_00 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
           __this_00 != (UnityEngine_GameObject_o *)0x0)) {
          __this_01 = (World_AI_AIDetectionController_o *)
                      UnityEngine_GameObject__GetComponentInParent<object>
                                (__this_00,
                                 _Method_UnityEngine_GameObject_GetComponentInParent<AIDetectionController>__
                                );
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
          if (bVar3) {
            return currentDamage;
          }
          if (__this_01 != (World_AI_AIDetectionController_o *)0x0) {
            bVar3 = World_AI_AIDetectionController__get_IsCharmed(__this_01);
            if (bVar3) {
              return currentDamage;
            }
            iVar1 = (__this_01->fields)._enemyArchetype;
            if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            if (((2 < iVar1 - 2000U) && (2 < iVar1 - 0x410U)) && (iVar1 != 0x139c)) {
              return currentDamage;
            }
            return 0.0;
          }
        }
      }
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      fVar5 = (float)(*pcVar2)();
      return fVar5;
    }
  }
  return currentDamage;
}


