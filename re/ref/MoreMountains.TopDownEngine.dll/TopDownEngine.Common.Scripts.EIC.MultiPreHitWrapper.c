// RVA 0x2089ed0


void TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Register
               (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this,
               TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback,
               int32_t priority,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *pUVar2;
  uint uVar3;
  System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o *pSVar4;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar5;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *pUVar6;
  code *pcVar7;
  longlong lVar8;
  bool bVar9;
  System_Comparison_T__o *comparison;
  int index;
  MoreMountains_InventoryEngine_InventoryDisplay_ItemQuantity_o MStack_48;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_38;
  
  if (cRam0000000184be70c3 == '\0') {
    il2cpp_init_metadata(&
                  System_Comparison<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                 );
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
  pSVar4 = this->_callbacks;
  index = 0;
  MStack_48.fields.ItemID = (System_String_o *)0x0;
  MStack_48.fields.Quantity = 0;
  MStack_48.fields._12_4_ = 0;
  do {
    if (pSVar4 == (System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o
                   *)0x0) {
code_r0x00018208a09e:
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar4->fields)._size <= index) {
      System_ValueTuple<object__int>___ctor
                (&MStack_48,(System_String_o *)callback,priority,
                 _Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>__ctor__
                );
      lVar8 = 
      _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Add__
      ;
      pSVar5 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
               this->_callbacks;
      if (pSVar5 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar6 = (pSVar5->fields)._items;
        if (pUVar6 != (UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_array *)0x0) {
          uVar3 = (pSVar5->fields)._size;
          if (uVar3 < (uint)pUVar6->max_length) {
            (pSVar5->fields)._size = uVar3 + 1;
            if ((uint)pUVar6->max_length <= uVar3) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pUVar2 = pUVar6->m_Items + (int)uVar3;
            *(undefined4 *)&(pUVar2->fields).displayName = MStack_48.fields.ItemID._0_4_;
            *(undefined4 *)((longlong)&(pUVar2->fields).displayName + 4) =
                 MStack_48.fields.ItemID._4_4_;
            *(int32_t *)&(pUVar2->fields).action = MStack_48.fields.Quantity;
            *(undefined4 *)((longlong)&(pUVar2->fields).action + 4) = MStack_48.fields._12_4_;
            func_0x00018044ee10(pUVar6->m_Items + (int)uVar3,0);
          }
          else {
            UStack_38.fields.displayName._0_4_ = MStack_48.fields.ItemID._0_4_;
            UStack_38.fields.displayName._4_4_ = MStack_48.fields.ItemID._4_4_;
            UStack_38.fields.action._0_4_ = MStack_48.fields.Quantity;
            UStack_38.fields.action._4_4_ = MStack_48.fields._12_4_;
            System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                      (pSVar5,&UStack_38,
                       *(MethodInfo_DF1B70 **)
                        (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          }
          pSVar5 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   this->_callbacks;
          comparison = (System_Comparison_T__o *)
                       func_0x00018044fd60(
                                          System_Comparison<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                                          );
          System_Func<Decimal__Decimal__object>___ctor();
          if (pSVar5 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
            System_Collections_Generic_List<KeyValuePair<object__bool>>__Sort
                      (pSVar5,comparison,
                       _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Sort__
                      );
            return;
          }
        }
      }
      goto code_r0x00018208a09e;
    }
    pSVar5 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->_callbacks;
    if (pSVar5 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
    goto code_r0x00018208a09e;
    System_Collections_Generic_List<DataPoint<object>>__get_Item
              (&UStack_38,pSVar5,index,
               _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
              );
    bVar9 = System_Delegate__op_Equality
                      ((System_Delegate_o *)
                       CONCAT44(UStack_38.fields.displayName._4_4_,
                                UStack_38.fields.displayName._0_4_),(System_Delegate_o *)callback);
    if (bVar9) {
      return;
    }
    pSVar4 = this->_callbacks;
    index = index + 1;
  } while( true );
}


// RVA 0x208a1e0


void TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Unregister
               (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this,
               TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback,
               MethodInfo *method)

{
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (cRam0000000184be70c4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
                 );
    cRam0000000184be70c4 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
           this->_callbacks;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
code_r0x00018208a2aa:
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->_callbacks;
    if (pSVar1 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
    goto code_r0x00018208a2aa;
    System_Collections_Generic_List<DataPoint<object>>__get_Item
              (&UStack_18,pSVar1,index,
               _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
              );
    bVar3 = System_Delegate__op_Equality
                      ((System_Delegate_o *)UStack_18.fields.displayName,
                       (System_Delegate_o *)callback);
    pSVar1 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->_callbacks;
    if (bVar3) {
      if (pSVar1 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
        System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                  (pSVar1,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_RemoveAt__
                  );
        return;
      }
      goto code_r0x00018208a2aa;
    }
    index = index + 1;
  } while( true );
}


// RVA 0x2089e70


void TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Purge
               (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o *pSVar4;
  System_Collections_Generic_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int__array *__this_00
  ;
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
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o **ppTVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  if (cRam0000000184be70c5 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_Clear__
                 );
    cRam0000000184be70c5 = '\x01';
  }
  pSVar4 = this->_callbacks;
  if (pSVar4 == (System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o
                 *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = (pSVar4->fields)._size;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar4->fields)._size = 0;
  if (iVar3 < 1) {
    return;
  }
  __this_00 = (pSVar4->fields)._items;
  if (__this_00 ==
      (System_Collections_Generic_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int__array *)0x0
     ) {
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
  if (0 < iVar7) {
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
  ppTVar15 = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o **)
             ((longlong)&__this_00->m_Items[0].fields.key + (longlong)iVar6 * (longlong)-iVar7);
  switch(uVar16) {
  case 0:
    return;
  case 8:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 8)) = 0;
    return;
  case 9:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 9)) = 0;
    *(undefined1 *)((longlong)ppTVar15 + (uVar16 - 1)) = 0;
    return;
  case 10:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 10)) = 0;
    *(undefined2 *)((longlong)ppTVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xb:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 0xb)) = 0;
    *(undefined2 *)((longlong)ppTVar15 + (uVar16 - 3)) = 0;
    *(undefined1 *)((longlong)ppTVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xc:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 0xc)) = 0;
  case 4:
    *(undefined4 *)((longlong)ppTVar15 + (uVar16 - 4)) = 0;
    return;
  case 0xd:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 0xd)) = 0;
  case 5:
    *(undefined4 *)((longlong)ppTVar15 + (uVar16 - 5)) = 0;
    *(undefined1 *)((longlong)ppTVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xe:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 0xe)) = 0;
  case 6:
    *(undefined4 *)((longlong)ppTVar15 + (uVar16 - 6)) = 0;
  case 2:
    *(undefined2 *)((longlong)ppTVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xf:
    *(undefined8 *)((longlong)ppTVar15 + (uVar16 - 0xf)) = 0;
  case 7:
    *(undefined4 *)((longlong)ppTVar15 + (uVar16 - 7)) = 0;
  case 3:
    *(undefined2 *)((longlong)ppTVar15 + (uVar16 - 3)) = 0;
  case 1:
    *(undefined1 *)((longlong)ppTVar15 + (uVar16 - 1)) = 0;
    return;
  }
  auVar19._0_16_ = ZEXT816(0);
  if (uVar16 < 0x21) {
    *(undefined1 (*) [16])ppTVar15 = auVar19._0_16_;
    *(undefined1 (*) [16])((longlong)ppTVar15 + (uVar16 - 0x10)) = auVar19._0_16_;
    return;
  }
  if (_DAT_184bd99f8 < 3) {
    if ((uVar16 <= _DAT_184bd9a00) || ((DAT_184bfaf34 & 2) == 0)) {
      lVar18 = ((ulonglong)ppTVar15 & 0xf) - 0x10;
      pauVar14 = (undefined1 (*) [16])((longlong)ppTVar15 - lVar18);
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
                                              (*(code *)((ulonglong)*(uint *)(&UNK_184549338 + (uVar16 + 0xf >> 4) * 4) + 0x180000000))
                (pauVar14,-lVar18);
      return;
    }
  }
  else if (((uVar16 <= _DAT_184bd9a00) || (_DAT_184bd9a08 < uVar16)) || ((DAT_184bfaf34 & 2) == 0))
  {
    auVar19._16_16_ = auVar19._0_16_;
    lVar18 = ((ulonglong)ppTVar15 & 0x1f) - 0x20;
    pauVar12 = (undefined1 (*) [32])((longlong)ppTVar15 - lVar18);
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
          *(undefined1 (*) [32])ppTVar15 = auVar19;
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
    *(undefined1 *)ppTVar15 = 0;
    ppTVar15 = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o **)
               ((longlong)ppTVar15 + 1);
  }
  return;
}


// RVA 0x208a100


float TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Trigger
                (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this,float originalDamage,
                UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o *pSVar1;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  code *pcVar2;
  int index;
  float fVar3;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o aUStack_38 [3];
  
  if (cRam0000000184be70c6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Count__
                 );
    il2cpp_init_metadata();
    cRam0000000184be70c6 = '\x01';
  }
  index = 0;
  pSVar1 = this->_callbacks;
  fVar3 = originalDamage;
  while (pSVar1 != (System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return fVar3;
    }
    __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                this->_callbacks;
    if ((__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) ||
       (System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (aUStack_38,__this_00,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_get_Item__
                  ), aUStack_38[0].fields.displayName == (System_String_o *)0x0)) break;
    fVar3 = (float)(*(code *)aUStack_38[0].fields.displayName[1].klass)
                             (aUStack_38[0].fields.displayName[2].fields,originalDamage,fVar3,
                              instigator,aUStack_38[0].fields.displayName[1].fields);
    index = index + 1;
    pSVar1 = this->_callbacks;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x208a0b0


int32_t TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__SortByPriority
                  (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this,
                  System_Collections_Generic_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int__o
                  *x,System_Collections_Generic_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int__o
                     *y,MethodInfo *method)

{
  int32_t iVar1;
  int32_t aiStackX_10 [6];
  
  if (cRam0000000184be70c7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>_get_Value__
                 );
    cRam0000000184be70c7 = '\x01';
  }
  aiStackX_10[0] = (x->fields).value;
  iVar1 = System_Int32__CompareTo((int32_t)aiStackX_10,(y->fields).value);
  return iVar1;
}


// RVA 0x208a2b0


void TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper___ctor
               (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o
  *__this_00;
  
  if (cRam0000000184be70c8 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                 );
    cRam0000000184be70c8 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_KeyValuePair_MultiPreHitWrapper_OnPreHitDelegate__int___o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<MultiPreHitWrapper_OnPreHitDelegate__int>>__ctor__
            );
  this->_callbacks = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


