// RVA 0x5cd1f0


void TriggerWhenReadyEvent__TriggerWhenReady
               (TriggerWhenReadyEvent_o *__this,System_Action_o *callback,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  System_Action_o **ppSVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  lVar13 = _Method_System_Collections_Generic_List<Action>_Add__;
  if (this->super._IsReady_k__BackingField != false) {
    if (callback != (System_Action_o *)0x0) {
                                              (*(code *)(callback->fields).super.super.invoke_impl)
                ((callback->fields).super.super.method_code,(callback->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = this->_callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = callback;
    ppSVar10 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar11) {
    if (pSVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pSVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = callback;
  ppSVar10 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)ppSVar10 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x5cd110


void TriggerWhenReadyEvent__MarkReady(TriggerWhenReadyEvent_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_Action__o *__this_00;
  code *pcVar2;
  System_Collections_Generic_List_Action__o *pSVar3;
  Il2CppObject *pIVar4;
  int index;
  
  if (this->super._IsReady_k__BackingField != false) {
    return;
  }
  pSVar3 = this->_callbacks;
  index = 0;
  this->super._IsReady_k__BackingField = true;
  if (pSVar3 != (System_Collections_Generic_List_Action__o *)0x0) {
    while (__this_00 = this->_callbacks, index < (pSVar3->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_Action__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<Action>_get_Item__),
         pIVar4 == (Il2CppObject *)0x0)) goto DAT_1805cd1dc;
      (*(code *)pIVar4[1].monitor)(pIVar4[4].klass,pIVar4[2].monitor);
      pSVar3 = this->_callbacks;
      index = index + 1;
      if (pSVar3 == (System_Collections_Generic_List_Action__o *)0x0) goto DAT_1805cd1dc;
    }
    if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
      length = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (length < 1) {
        return;
      }
      System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
      return;
    }
  }
DAT_1805cd1dc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cd2d0


void TriggerWhenReadyEvent__Unsubscribe
               (TriggerWhenReadyEvent_o *__this,System_Action_o *callback,MethodInfo *method)

{
  System_Collections_Generic_List_Action__o *__this_00;
  code *pcVar1;
  
  if (this->super._IsReady_k__BackingField == false) {
    __this_00 = this->_callbacks;
    if (__this_00 == (System_Collections_Generic_List_Action__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)callback,
               _Method_System_Collections_Generic_List<Action>_Remove__);
  }
  return;
}


// RVA 0x5cd090


void TriggerWhenReadyEvent__FullCleanse(TriggerWhenReadyEvent_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  System_Collections_Generic_List_Action__o *pSVar4;
  System_Action_array *__this_00;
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
  System_Action_o **ppSVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  (*(__this->klass->vtable)._4_FullReset.methodPtr)(__this);
  pSVar4 = this->_callbacks;
  if (pSVar4 == (System_Collections_Generic_List_Action__o *)0x0) {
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
  if (__this_00 == (System_Action_array *)0x0) {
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
  ppSVar15 = (System_Action_o **)((longlong)__this_00->m_Items + (longlong)iVar6 * (longlong)-iVar7)
  ;
  switch(uVar16) {
  case 0:
    return;
  case 8:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 8)) = 0;
    return;
  case 9:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 9)) = 0;
    *(undefined1 *)((longlong)ppSVar15 + (uVar16 - 1)) = 0;
    return;
  case 10:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 10)) = 0;
    *(undefined2 *)((longlong)ppSVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xb:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 0xb)) = 0;
    *(undefined2 *)((longlong)ppSVar15 + (uVar16 - 3)) = 0;
    *(undefined1 *)((longlong)ppSVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xc:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 0xc)) = 0;
  case 4:
    *(undefined4 *)((longlong)ppSVar15 + (uVar16 - 4)) = 0;
    return;
  case 0xd:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 0xd)) = 0;
  case 5:
    *(undefined4 *)((longlong)ppSVar15 + (uVar16 - 5)) = 0;
    *(undefined1 *)((longlong)ppSVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xe:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 0xe)) = 0;
  case 6:
    *(undefined4 *)((longlong)ppSVar15 + (uVar16 - 6)) = 0;
  case 2:
    *(undefined2 *)((longlong)ppSVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xf:
    *(undefined8 *)((longlong)ppSVar15 + (uVar16 - 0xf)) = 0;
  case 7:
    *(undefined4 *)((longlong)ppSVar15 + (uVar16 - 7)) = 0;
  case 3:
    *(undefined2 *)((longlong)ppSVar15 + (uVar16 - 3)) = 0;
  case 1:
    *(undefined1 *)((longlong)ppSVar15 + (uVar16 - 1)) = 0;
    return;
  }
  auVar19._0_16_ = ZEXT816(0);
  if (uVar16 < 0x21) {
    *(undefined1 (*) [16])ppSVar15 = auVar19._0_16_;
    *(undefined1 (*) [16])((longlong)ppSVar15 + (uVar16 - 0x10)) = auVar19._0_16_;
    return;
  }
  if (_DAT_184bd99f8 < 3) {
    if ((uVar16 <= _DAT_184bd9a00) || ((DAT_184bfaf34 & 2) == 0)) {
      lVar18 = ((ulonglong)ppSVar15 & 0xf) - 0x10;
      pauVar14 = (undefined1 (*) [16])((longlong)ppSVar15 - lVar18);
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
    lVar18 = ((ulonglong)ppSVar15 & 0x1f) - 0x20;
    pauVar12 = (undefined1 (*) [32])((longlong)ppSVar15 - lVar18);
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
          *(undefined1 (*) [32])ppSVar15 = auVar19;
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
    *(undefined1 *)ppSVar15 = 0;
    ppSVar15 = (System_Action_o **)((longlong)ppSVar15 + 1);
  }
  return;
}


// RVA 0x5cd330


void TriggerWhenReadyEvent___ctor(TriggerWhenReadyEvent_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Action__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_Action__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Action>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Action>__ctor__);
  this->_callbacks = __this_00;
  func_0x00018044ee10(&this->_callbacks,__this_00);
  return;
}


