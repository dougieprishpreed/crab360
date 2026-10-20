// RVA 0x89f4b0


void BehaviorDesigner_Runtime_MiniJSON_Serializer___ctor
               (BehaviorDesigner_Runtime_MiniJSON_Serializer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Text_StringBuilder_o *__this_00;
  ulonglong uVar3;
  MethodInfo *in_R8;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  this->builder = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x89bc50


System_String_o *
BehaviorDesigner_Runtime_MiniJSON_Serializer__Serialize(Il2CppObject *obj,MethodInfo *method)

{
  code *pcVar1;
  BehaviorDesigner_Runtime_MiniJSON_Serializer_o *__this;
  System_Text_StringBuilder_o *pSVar2;
  System_String_o *pSVar3;
  MethodInfo *in_R8;
  
  __this = (BehaviorDesigner_Runtime_MiniJSON_Serializer_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_MiniJSON_Serializer_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pSVar2 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(pSVar2);
  this->builder = pSVar2;
  func_0x00018044ee10(&__this->fields,pSVar2);
  BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeValue(__this,obj);
  pSVar2 = this->builder;
  if (pSVar2 != (System_Text_StringBuilder_o *)0x0) {
                                            pSVar3 = (System_String_o *)
             (*(pSVar2->klass->vtable)._3_ToString.methodPtr)
                       (pSVar2,(pSVar2->klass->vtable)._3_ToString.method);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x89f2d0


void BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeValue
               (BehaviorDesigner_Runtime_MiniJSON_Serializer_o *__this,Il2CppObject *value,
               MethodInfo *method)

{
  Steamworks_FriendsGroupID_t_o that;
  uint uVar1;
  System_Char_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int16_t iVar6;
  uint16_t uVar7;
  int iVar8;
  int32_t iVar9;
  longlong lVar10;
  longlong *plVar11;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  System_String_array *values;
  System_Globalization_CultureInfo_o *pSVar14;
  undefined8 *puVar15;
  System_Char_array *pSVar16;
  undefined6 extraout_var;
  longlong *plVar17;
  longlong lVar18;
  uint16_t *puVar19;
  char *pcVar20;
  ushort uVar21;
  System_String_o **ppSVar22;
  System_Char_array *pSVar23;
  int iVar24;
  uint uVar25;
  System_Text_StringBuilder_o *pSVar26;
  float __this_00;
  float __this_01;
  float __this_02;
  float extraout_XMM0_Da;
  float __this_03;
  float __this_04;
  float __this_05;
  float extraout_XMM0_Da_00;
  float __this_06;
  float __this_07;
  float __this_08;
  float __this_09;
  float __this_10;
  float __this_11;
  undefined4 extraout_XMM0_Da_01;
  float __this_12;
  undefined4 extraout_XMM0_Db;
  longlong alStack_58 [2];
  double dStack_48;
  undefined1 *puStack_40;
  longlong *plStack_38;
  
  pSVar13 = _Str_null;
  if (value == (Il2CppObject *)0x0) {
    pSVar26 = this->builder;
    if (pSVar26 == (System_Text_StringBuilder_o *)0x0) {
LAB_18089f49a:
      /*NullRef*/ THROW();
      return;
    }
    if (_Str_null != (System_String_o *)0x0) {
      pSVar16 = (pSVar26->fields).m_ChunkChars;
      if (pSVar16 == (System_Char_array *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      uVar25 = (pSVar26->fields).m_ChunkLength;
      uVar1 = (_Str_null->fields)._stringLength;
      iVar24 = uVar25 + uVar1;
      if (iVar24 < (int)pSVar16->max_length) {
        if (2 < (int)uVar1) {
          iVar9 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                            ();
          if (uVar25 < (uint)pSVar16->max_length) {
            System_String__wstrcpy
                      (pSVar16->m_Items + (int)uVar25,
                       (uint16_t *)((longlong)&pSVar13->klass + (longlong)iVar9),(ulonglong)uVar1,
                       (MethodInfo_A29D20 *)0x0);
            (pSVar26->fields).m_ChunkLength = iVar24;
            return;
          }
LAB_18214700f:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (0 < (int)uVar1) {
          uVar7 = System_String__get_Chars(_Str_null,0);
          if ((uint)pSVar16->max_length <= uVar25) goto LAB_18214700f;
          pSVar16->m_Items[(int)uVar25] = uVar7;
        }
        if (1 < (int)uVar1) {
          uVar7 = System_String__get_Chars(pSVar13,1);
          if ((uint)pSVar16->max_length <= uVar25 + 1) goto LAB_18214700f;
          pSVar16->m_Items[(longlong)(int)uVar25 + 1] = uVar7;
        }
        (pSVar26->fields).m_ChunkLength = iVar24;
        return;
      }
      iVar9 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                        ();
      System_Text_StringBuilder__Append
                (pSVar26,(uint16_t *)((longlong)&pSVar13->klass + (longlong)iVar9),
                 (pSVar13->fields)._stringLength);
    }
    return;
  }
  pSVar13 = (System_String_o *)0x0;
  if (value->klass == _DAT_184bf8b80) {
    pSVar13 = (System_String_o *)value;
  }
  if (pSVar13 != (System_String_o *)0x0) {
code_r0x00018089efb0:
    if (DAT_184bdf7e0 == '\0') {
      puStack_40 = (undefined1 *)0x18089efd2;
      il2cpp_init_metadata(&System_Convert_TypeInfo);
      puStack_40 = (undefined1 *)0x18089efde;
      il2cpp_init_metadata(&Str__b);
      puStack_40 = (undefined1 *)0x18089efea;
      il2cpp_init_metadata(&Str__n);
      puStack_40 = (undefined1 *)0x18089eff6;
      il2cpp_init_metadata(&Str__t);
      puStack_40 = (undefined1 *)0x18089f002;
      il2cpp_init_metadata(&Str___);
      puStack_40 = (undefined1 *)0x18089f00e;
      il2cpp_init_metadata(&Str__f);
      puStack_40 = (undefined1 *)0x18089f01a;
      il2cpp_init_metadata(&Str__r);
      puStack_40 = (undefined1 *)0x18089f026;
      il2cpp_init_metadata(&Str__u);
      puStack_40 = (undefined1 *)0x18089f032;
      il2cpp_init_metadata(&Str_x4);
      puStack_40 = (undefined1 *)0x18089f03e;
      il2cpp_init_metadata(&Str___);
      DAT_184bdf7e0 = '\x01';
    }
    pSVar26 = this->builder;
    if (pSVar26 != (System_Text_StringBuilder_o *)0x0) {
      puStack_40 = (undefined1 *)0x18089f076;
      System_Text_StringBuilder__Append(pSVar26,0x22);
      if (pSVar13 != (System_String_o *)0x0) {
        puStack_40 = (undefined1 *)0x18089f089;
        pSVar16 = System_String__ToCharArray(pSVar13);
        if (pSVar16 != (System_Char_array *)0x0) {
          uVar25 = 0;
          while ((int)uVar25 < (int)pSVar16->max_length) {
            if ((uint)pSVar16->max_length <= uVar25) {
              puStack_40 = (undefined1 *)0x18089f2ab;
              /*IndexOutOfRange*/ THROW();
              return;
            }
            that.fields.m_FriendsGroupID =
                 (Steamworks_FriendsGroupID_t_Fields)pSVar16->m_Items[(int)uVar25];
            switch(that.fields.m_FriendsGroupID) {
            case (Steamworks_FriendsGroupID_t_Fields)0x8:
              pSVar26 = this->builder;
              if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
              puStack_40 = &UNK_18089f0f5;
              System_Text_StringBuilder__Append(pSVar26,_Str__b);
              uVar25 = uVar25 + 1;
              break;
            case (Steamworks_FriendsGroupID_t_Fields)0x9:
              pSVar26 = this->builder;
              if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
              puStack_40 = &UNK_18089f117;
              System_Text_StringBuilder__Append(pSVar26,_Str__t);
              uVar25 = uVar25 + 1;
              break;
            case (Steamworks_FriendsGroupID_t_Fields)0xa:
              pSVar26 = this->builder;
              if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
              puStack_40 = &UNK_18089f139;
              System_Text_StringBuilder__Append(pSVar26,_Str__n);
              uVar25 = uVar25 + 1;
              break;
            default:
              if (that.fields.m_FriendsGroupID == 0x22) {
                pSVar26 = this->builder;
                if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
                puStack_40 = (undefined1 *)0x18089f1ad;
                System_Text_StringBuilder__Append(pSVar26,_Str___);
                uVar25 = uVar25 + 1;
              }
              else if (that.fields.m_FriendsGroupID == 0x5c) {
                pSVar26 = this->builder;
                if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
                puStack_40 = (undefined1 *)0x18089f1d7;
                System_Text_StringBuilder__Append(pSVar26,_Str___);
                uVar25 = uVar25 + 1;
              }
              else {
                if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
                  puStack_40 = &LAB_18089f1f5;
                  func_0x00018044fe60();
                }
                puStack_40 = (undefined1 *)0x18089f1ff;
                iVar6 = System_Convert__ToChar(that);
                pSVar26 = this->builder;
                if ((int)CONCAT62(extraout_var,iVar6) - 0x20U < 0x5f) {
                  if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
                  puStack_40 = (undefined1 *)0x18089f223;
                  System_Text_StringBuilder__Append
                            (pSVar26,(uint16_t)that.fields.m_FriendsGroupID);
                  uVar25 = uVar25 + 1;
                }
                else {
                  if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
                  puStack_40 = (undefined1 *)0x18089f240;
                  System_Text_StringBuilder__Append(pSVar26,_Str__u);
                  pSVar26 = this->builder;
                  puStack_40 = (undefined1 *)0x18089f258;
                  pSVar13 = System_Int32__ToString
                                      ((int32_t)&stack0x00000008,_Str_x4);
                  if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
                  puStack_40 = (undefined1 *)0x18089f26b;
                  System_Text_StringBuilder__Append(pSVar26,pSVar13);
                  uVar25 = uVar25 + 1;
                }
              }
              break;
            case (Steamworks_FriendsGroupID_t_Fields)0xc:
              pSVar26 = this->builder;
              if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
              puStack_40 = &UNK_18089f15e;
              System_Text_StringBuilder__Append(pSVar26,_Str__f);
              uVar25 = uVar25 + 1;
              break;
            case (Steamworks_FriendsGroupID_t_Fields)0xd:
              pSVar26 = this->builder;
              if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
              puStack_40 = &UNK_18089f183;
              System_Text_StringBuilder__Append(pSVar26,_Str__r);
              uVar25 = uVar25 + 1;
            }
          }
          pSVar26 = this->builder;
          if (pSVar26 != (System_Text_StringBuilder_o *)0x0) {
            puStack_40 = (undefined1 *)0x18089f28a;
            System_Text_StringBuilder__Append(pSVar26,0x22);
            return;
          }
        }
      }
    }
LAB_18089f2a0:
    puStack_40 = (undefined1 *)0x18089f2a5;
    /*NullRef*/ THROW();
    return;
  }
  pIVar12 = (Il2CppObject *)0x0;
  if (value->klass == _DAT_184bf8b18) {
    pIVar12 = value;
  }
  if (pIVar12 != (Il2CppObject *)0x0) {
    if ((value->klass->_1).element_class != (_DAT_184bf8b18->_1).element_class) {
      FUN_18044ee50(value);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pSVar26 = this->builder;
    pcVar20 = (char *)func_0x00018044eff0();
    pSVar13 = _Str_true;
    if (*pcVar20 == '\0') {
      pSVar13 = _Str_false;
    }
    if (pSVar26 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(pSVar26,pSVar13);
      return;
    }
    goto LAB_18089f49a;
  }
  plVar17 = (longlong *)func_0x00018044ee30(value,System_Collections_IList_TypeInfo);
  if (plVar17 != (longlong *)0x0) {
    pSVar26 = this->builder;
    if (pSVar26 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(pSVar26,0x5b);
      iVar24 = 0;
      bVar4 = true;
      if (plVar17 != (longlong *)0x0) {
        do {
          lVar18 = *plVar17;
          if (*(ushort *)(lVar18 + 0x12e) != 0) {
            uVar21 = 0;
            do {
              if (*(System_Collections_ICollection_c **)
                   (*(longlong *)(lVar18 + 0xb0) + (ulonglong)uVar21 * 0x10) ==
                  System_Collections_ICollection_TypeInfo) {
                puVar15 = (undefined8 *)
                          ((longlong)
                           (*(int *)(*(longlong *)(lVar18 + 0xb0) + 8 + (ulonglong)uVar21 * 0x10) +
                           1) * 0x10 + 0x138 + lVar18);
                goto LAB_18089e229;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < *(ushort *)(lVar18 + 0x12e));
          }
          puVar15 = (undefined8 *)FUN_18044cf50(plVar17,System_Collections_ICollection_TypeInfo,1);
LAB_18089e229:
          iVar8 = (*(code *)*puVar15)(plVar17,puVar15[1]);
          if (iVar8 <= iVar24) {
            pSVar16 = (System_Char_array *)this->builder;
            if (pSVar16 != (System_Char_array *)0x0) {
              lVar18 = 0x5d;
              pSVar2 = ((System_Text_StringBuilder_Fields *)&pSVar16->bounds)->m_ChunkChars;
              pSVar23 = pSVar16;
              if (pSVar2 != (System_Char_array *)0x0) {
                if ((int)pSVar2->max_length <= *(int *)pSVar16->m_Items) {
                  System_Text_StringBuilder__Append
                            ((System_Text_StringBuilder_o *)pSVar16,0x5d,1);
                  return;
                }
                uVar25 = *(uint *)pSVar16->m_Items;
                lVar18 = (longlong)(int)uVar25;
                pSVar23 = ((System_Text_StringBuilder_Fields *)&pSVar16->bounds)->m_ChunkChars;
                *(uint *)pSVar16->m_Items = uVar25 + 1;
                if (pSVar23 != (System_Char_array *)0x0) {
                  if (uVar25 < *(uint *)&pSVar23->max_length) {
                    pSVar23->m_Items[lVar18] = 0x5d;
                    return;
                  }
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
              }
              FUN_18044fdc0(pSVar23,lVar18,0);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            break;
          }
          lVar18 = *plVar17;
          uVar21 = 0;
          if (*(ushort *)(lVar18 + 0x12e) != 0) {
            do {
              if (*(System_Collections_IList_c **)
                   (*(longlong *)(lVar18 + 0xb0) + (ulonglong)uVar21 * 0x10) ==
                  System_Collections_IList_TypeInfo) {
                puVar15 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar18 + 0xb0) + 8 + (ulonglong)uVar21 * 0x10) *
                           0x10 + 0x138 + lVar18);
                goto LAB_18089e282;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < *(ushort *)(lVar18 + 0x12e));
          }
          puVar15 = (undefined8 *)FUN_18044cf50(plVar17,System_Collections_IList_TypeInfo,0);
LAB_18089e282:
          pIVar12 = (Il2CppObject *)(*(code *)*puVar15)(plVar17,iVar24);
          if (!bVar4) {
            pSVar26 = this->builder;
            if (pSVar26 == (System_Text_StringBuilder_o *)0x0) break;
            System_Text_StringBuilder__Append(pSVar26,0x2c);
          }
          BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeValue
                    (__this,pIVar12);
          bVar4 = false;
          iVar24 = iVar24 + 1;
        } while( true );
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  lVar18 = func_0x00018044ee30(value,System_Collections_IDictionary_TypeInfo);
  if (lVar18 != 0) {
    alStack_58[0] = 0;
    pSVar26 = this->builder;
    if (((pSVar26 == (System_Text_StringBuilder_o *)0x0) ||
        (System_Text_StringBuilder__Append(pSVar26,0x7b), lVar18 == 0)) ||
       (lVar10 = FUN_180003600(2,System_Collections_IDictionary_TypeInfo,lVar18), lVar10 == 0)) {
LAB_18089e5e6:
      FUN_18044fdc0();
LAB_18089e5ec:
      FUN_18044fdc0();
LAB_18089e5f2:
      FUN_18044fdc0();
LAB_18089e5f7:
      FUN_18044fdc0();
LAB_18089e5fc:
      FUN_18044fdc0();
    }
    else {
      bVar4 = true;
      plVar17 = (longlong *)FUN_180003600(0,System_Collections_IEnumerable_TypeInfo,lVar10);
      dStack_48 = 0.0;
      puStack_40 = &stack0x00000020;
      plStack_38 = alStack_58;
      while (plVar17 != (longlong *)0x0) {
        cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar5 == '\0') {
          alStack_58[0] = func_0x00018044ee30(plVar17,System_IDisposable_TypeInfo);
          if (alStack_58[0] != 0) {
            FUN_180002010(0,System_IDisposable_TypeInfo);
          }
          pSVar26 = this->builder;
          if (pSVar26 != (System_Text_StringBuilder_o *)0x0) {
            System_Text_StringBuilder__Append(pSVar26,0x7d);
            return;
          }
          goto LAB_18089e5e6;
        }
        if (plVar17 == (longlong *)0x0) goto LAB_18089e5fc;
        lVar10 = *plVar17;
        if (*(ushort *)(lVar10 + 0x12e) != 0) {
          uVar21 = 0;
          do {
            if (*(System_Collections_IEnumerator_c **)
                 (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar21 * 0x10) ==
                System_Collections_IEnumerator_TypeInfo) {
              puVar15 = (undefined8 *)
                        ((longlong)
                         (*(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar21 * 0x10) + 1)
                         * 0x10 + 0x138 + lVar10);
              goto LAB_18089e4b9;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < *(ushort *)(lVar10 + 0x12e));
        }
        puVar15 = (undefined8 *)FUN_18044cf50(plVar17,System_Collections_IEnumerator_TypeInfo);
LAB_18089e4b9:
        plVar11 = (longlong *)(*(code *)*puVar15)(plVar17,puVar15[1]);
        if (!bVar4) {
          pSVar26 = this->builder;
          if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089e5ec;
          System_Text_StringBuilder__Append(pSVar26,0x2c);
        }
        if (plVar11 == (longlong *)0x0) goto LAB_18089e5f7;
        pSVar13 = (System_String_o *)
                  (**(code **)(*plVar11 + 0x168))(plVar11,*(undefined8 *)(*plVar11 + 0x170));
        BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeString
                  (__this,pSVar13);
        pSVar26 = this->builder;
        if (pSVar26 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089e5f2;
        System_Text_StringBuilder__Append(pSVar26,0x3a);
        pIVar12 = (Il2CppObject *)
                  FUN_1800043c0(0,System_Collections_IDictionary_TypeInfo,lVar18,plVar11);
        BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeValue
                  (__this,pIVar12);
        bVar4 = false;
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pIVar12 = (Il2CppObject *)0x0;
  if (value->klass == _DAT_184bf8b78) {
    pIVar12 = value;
  }
  if (pIVar12 != (Il2CppObject *)0x0) {
    if ((value->klass->_1).element_class != (_DAT_184bf8b78->_1).element_class) {
      FUN_18044ee50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    puVar19 = (uint16_t *)func_0x00018044eff0();
    pSVar13 = System_String__CreateString((System_String_o *)0x0,*puVar19,1);
    goto code_r0x00018089efb0;
  }
  dStack_48 = 0.0;
  puStack_40 = (undefined1 *)0x0;
  plStack_38 = (longlong *)((ulonglong)plStack_38 & 0xffffffff00000000);
  if (value == (Il2CppObject *)0x0) goto LAB_18089ef86;
  pIVar12 = (Il2CppObject *)0x0;
  if (value->klass == _DAT_184bf8b68) {
    pIVar12 = value;
  }
  if (pIVar12 == (Il2CppObject *)0x0) {
    pIVar12 = (Il2CppObject *)0x0;
    if (value->klass == _DAT_184bf8b38) {
      pIVar12 = value;
    }
    if (pIVar12 == (Il2CppObject *)0x0) {
      pIVar12 = (Il2CppObject *)0x0;
      if (value->klass == _DAT_184bf8b40) {
        pIVar12 = value;
      }
      if (pIVar12 == (Il2CppObject *)0x0) {
        pIVar12 = (Il2CppObject *)0x0;
        if (value->klass == _DAT_184bf8b58) {
          pIVar12 = value;
        }
        if (pIVar12 == (Il2CppObject *)0x0) {
          pIVar12 = (Il2CppObject *)0x0;
          if (value->klass == _DAT_184bf8b20) {
            pIVar12 = value;
          }
          if (pIVar12 == (Il2CppObject *)0x0) {
            pIVar12 = (Il2CppObject *)0x0;
            if (value->klass == _DAT_184bf8b08) {
              pIVar12 = value;
            }
            if (pIVar12 == (Il2CppObject *)0x0) {
              pIVar12 = (Il2CppObject *)0x0;
              if (value->klass == _DAT_184bf8b28) {
                pIVar12 = value;
              }
              if (pIVar12 == (Il2CppObject *)0x0) {
                pIVar12 = (Il2CppObject *)0x0;
                if (value->klass == _DAT_184bf8b30) {
                  pIVar12 = value;
                }
                if (pIVar12 == (Il2CppObject *)0x0) {
                  pIVar12 = (Il2CppObject *)0x0;
                  if (value->klass == _DAT_184bf8b60) {
                    pIVar12 = value;
                  }
                  if (pIVar12 == (Il2CppObject *)0x0) {
                    pIVar12 = (Il2CppObject *)0x0;
                    if (value->klass == _DAT_184bf8b70) {
                      pIVar12 = value;
                    }
                    if (pIVar12 == (Il2CppObject *)0x0) {
                      pIVar12 = (Il2CppObject *)0x0;
                      if (value->klass == (Il2CppClass *)System_Decimal_TypeInfo) {
                        pIVar12 = value;
                      }
                      if (pIVar12 == (Il2CppObject *)0x0) {
                        pIVar12 = (Il2CppObject *)0x0;
                        if (value->klass == (Il2CppClass *)UnityEngine_Vector2_TypeInfo) {
                          pIVar12 = value;
                        }
                        if (pIVar12 == (Il2CppObject *)0x0) {
                          pIVar12 = (Il2CppObject *)0x0;
                          if (value->klass == (Il2CppClass *)UnityEngine_Vector3_TypeInfo) {
                            pIVar12 = value;
                          }
                          if (pIVar12 == (Il2CppObject *)0x0) {
                            pIVar12 = (Il2CppObject *)0x0;
                            if (value->klass == (Il2CppClass *)UnityEngine_Vector4_TypeInfo) {
                              pIVar12 = value;
                            }
                            if (pIVar12 == (Il2CppObject *)0x0) {
                              pIVar12 = (Il2CppObject *)0x0;
                              if (value->klass == (Il2CppClass *)UnityEngine_Quaternion_TypeInfo) {
                                pIVar12 = value;
                              }
                              if (pIVar12 == (Il2CppObject *)0x0) {
                                pSVar13 = (System_String_o *)
                                          (*value->klass->vtable[3].methodPtr)
                                                    (value,value->klass->vtable[3].method);
                                BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeString
                                          (__this,pSVar13);
                                return;
                              }
                              if ((value->klass->_1).element_class !=
                                  (UnityEngine_Quaternion_TypeInfo->_1).element_class) {
                                FUN_18044ee50(value);
                                pcVar3 = (code *)swi(3);
                                (*pcVar3)();
                                return;
                              }
                              func_0x00018044eff0();
                              pSVar26 = this->builder;
                              values = (System_String_array *)
                                       func_0x00018044ee90(string___TypeInfo,9);
                              if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                              if ((int)values->max_length == 0) goto LAB_18089ef9e;
                              values->m_Items[0] = _Str___;
                              func_0x00018044ee10(values->m_Items);
                              if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60();
                              }
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              pSVar13 = System_Single__ToString
                                                  (__this_00,_Str_R,
                                                   (System_IFormatProvider_o *)pSVar14);
                              if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                              values->m_Items[1] = pSVar13;
                              func_0x00018044ee10(values->m_Items + 1,pSVar13);
                              if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                              values->m_Items[2] = _Str__;
                              func_0x00018044ee10();
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              pSVar13 = System_Single__ToString
                                                  (__this_01,_Str_R,
                                                   (System_IFormatProvider_o *)pSVar14);
                              if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                              values->m_Items[3] = pSVar13;
                              func_0x00018044ee10(values->m_Items + 3,pSVar13);
                              if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                              values->m_Items[4] = _Str__;
                              func_0x00018044ee10();
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              pSVar13 = System_Single__ToString
                                                  (__this_02,_Str_R,
                                                   (System_IFormatProvider_o *)pSVar14);
                              if ((uint)values->max_length < 6) goto LAB_18089ef9e;
                              values->m_Items[5] = pSVar13;
                              func_0x00018044ee10(values->m_Items + 5,pSVar13);
                              if ((uint)values->max_length < 7) goto LAB_18089ef9e;
                              values->m_Items[6] = _Str__;
                              func_0x00018044ee10();
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              __this_06 = extraout_XMM0_Da;
                            }
                            else {
                              if ((value->klass->_1).element_class !=
                                  (UnityEngine_Vector4_TypeInfo->_1).element_class) {
                                FUN_18044ee50(value);
                                pcVar3 = (code *)swi(3);
                                (*pcVar3)();
                                return;
                              }
                              func_0x00018044eff0();
                              pSVar26 = this->builder;
                              values = (System_String_array *)
                                       func_0x00018044ee90(string___TypeInfo,9);
                              if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                              if ((int)values->max_length == 0) goto LAB_18089ef9e;
                              values->m_Items[0] = _Str___;
                              func_0x00018044ee10(values->m_Items);
                              if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60();
                              }
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              pSVar13 = System_Single__ToString
                                                  (__this_03,_Str_R,
                                                   (System_IFormatProvider_o *)pSVar14);
                              if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                              values->m_Items[1] = pSVar13;
                              func_0x00018044ee10(values->m_Items + 1,pSVar13);
                              if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                              values->m_Items[2] = _Str__;
                              func_0x00018044ee10();
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              pSVar13 = System_Single__ToString
                                                  (__this_04,_Str_R,
                                                   (System_IFormatProvider_o *)pSVar14);
                              if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                              values->m_Items[3] = pSVar13;
                              func_0x00018044ee10(values->m_Items + 3,pSVar13);
                              if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                              values->m_Items[4] = _Str__;
                              func_0x00018044ee10();
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              pSVar13 = System_Single__ToString
                                                  (__this_05,_Str_R,
                                                   (System_IFormatProvider_o *)pSVar14);
                              if ((uint)values->max_length < 6) goto LAB_18089ef9e;
                              values->m_Items[5] = pSVar13;
                              func_0x00018044ee10(values->m_Items + 5,pSVar13);
                              if ((uint)values->max_length < 7) goto LAB_18089ef9e;
                              values->m_Items[6] = _Str__;
                              func_0x00018044ee10();
                              pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                  ();
                              __this_06 = extraout_XMM0_Da_00;
                            }
                            pSVar13 = System_Single__ToString
                                                (__this_06,_Str_R,
                                                 (System_IFormatProvider_o *)pSVar14);
                            if ((uint)values->max_length < 8) {
LAB_18089ef9e:
                              /*IndexOutOfRange*/ THROW();
                              return;
                            }
                            values->m_Items[7] = pSVar13;
                            func_0x00018044ee10(values->m_Items + 7,pSVar13);
                            if ((uint)values->max_length < 9) goto LAB_18089ef9e;
                            ppSVar22 = values->m_Items + 8;
                            values->m_Items[8] = _Str___;
                          }
                          else {
                            if ((value->klass->_1).element_class !=
                                (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                              FUN_18044ee50(value);
                              pcVar3 = (code *)swi(3);
                              (*pcVar3)();
                              return;
                            }
                            puVar15 = (undefined8 *)func_0x00018044eff0();
                            pSVar26 = this->builder;
                            puStack_40 = (undefined1 *)*puVar15;
                            plStack_38 = (longlong *)
                                         CONCAT44(plStack_38._4_4_,*(undefined4 *)(puVar15 + 1));
                            values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,7)
                            ;
                            if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                            if ((int)values->max_length == 0) goto LAB_18089ef9e;
                            values->m_Items[0] = _Str___;
                            func_0x00018044ee10(values->m_Items);
                            if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c
                                == 0) {
                              func_0x00018044fe60();
                            }
                            pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                ();
                            pSVar13 = System_Single__ToString
                                                (__this_07,_Str_R,
                                                 (System_IFormatProvider_o *)pSVar14);
                            if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                            values->m_Items[1] = pSVar13;
                            func_0x00018044ee10(values->m_Items + 1,pSVar13);
                            if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                            values->m_Items[2] = _Str__;
                            func_0x00018044ee10();
                            pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                ();
                            pSVar13 = System_Single__ToString
                                                (__this_08,_Str_R,
                                                 (System_IFormatProvider_o *)pSVar14);
                            if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                            values->m_Items[3] = pSVar13;
                            func_0x00018044ee10(values->m_Items + 3,pSVar13);
                            if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                            values->m_Items[4] = _Str__;
                            func_0x00018044ee10();
                            pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                                ();
                            pSVar13 = System_Single__ToString
                                                (__this_09,_Str_R,
                                                 (System_IFormatProvider_o *)pSVar14);
                            if ((uint)values->max_length < 6) goto LAB_18089ef9e;
                            values->m_Items[5] = pSVar13;
                            func_0x00018044ee10(values->m_Items + 5,pSVar13);
                            if ((uint)values->max_length < 7) goto LAB_18089ef9e;
                            ppSVar22 = values->m_Items + 6;
                            values->m_Items[6] = _Str___;
                          }
                        }
                        else {
                          if ((value->klass->_1).element_class !=
                              (UnityEngine_Vector2_TypeInfo->_1).element_class) {
                            FUN_18044ee50(value);
                            pcVar3 = (code *)swi(3);
                            (*pcVar3)();
                            return;
                          }
                          func_0x00018044eff0();
                          pSVar26 = this->builder;
                          values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
                          if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                          if ((int)values->max_length == 0) goto LAB_18089ef9e;
                          values->m_Items[0] = _Str___;
                          func_0x00018044ee10(values->m_Items);
                          if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c ==
                              0) {
                            func_0x00018044fe60();
                          }
                          pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                              ();
                          pSVar13 = System_Single__ToString
                                              (__this_10,_Str_R,(System_IFormatProvider_o *)pSVar14);
                          if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                          values->m_Items[1] = pSVar13;
                          func_0x00018044ee10(values->m_Items + 1,pSVar13);
                          if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                          values->m_Items[2] = _Str__;
                          func_0x00018044ee10();
                          pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                              ();
                          pSVar13 = System_Single__ToString
                                              (__this_11,_Str_R,(System_IFormatProvider_o *)pSVar14);
                          if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                          values->m_Items[3] = pSVar13;
                          func_0x00018044ee10(values->m_Items + 3,pSVar13);
                          if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                          ppSVar22 = values->m_Items + 4;
                          values->m_Items[4] = _Str___;
                        }
                        func_0x00018044ee10(ppSVar22);
                        pSVar13 = System_String__Concat(values);
                        goto LAB_18089ef60;
                      }
                    }
                    pSVar26 = this->builder;
                    dStack_48 = System_Convert__ToDouble(value);
                    pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture
                                        ();
                    pSVar13 = System_Double__ToString
                                        ((double)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da_01),
                                         _Str_R,(System_IFormatProvider_o *)pSVar14);
                    goto LAB_18089ef60;
                  }
                }
              }
            }
          }
        }
      }
    }
    pSVar26 = this->builder;
    if (pSVar26 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(pSVar26,value);
      return;
    }
  }
  else {
    if ((value->klass->_1).element_class != (_DAT_184bf8b68->_1).element_class) {
      FUN_18044ee50(value);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pSVar26 = this->builder;
    func_0x00018044eff0();
    pSVar14 = System_Globalization_CultureInfo__get_InvariantCulture();
    pSVar13 = System_Single__ToString
                        (__this_12,_Str_R,(System_IFormatProvider_o *)pSVar14);
LAB_18089ef60:
    if (pSVar26 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(pSVar26,pSVar13);
      return;
    }
  }
LAB_18089ef86:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89e340


void BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeObject
               (BehaviorDesigner_Runtime_MiniJSON_Serializer_o *__this,
               System_Collections_IDictionary_o *obj,MethodInfo *method)

{
  System_Text_StringBuilder_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  System_String_o *str;
  Il2CppObject *value;
  ushort uVar8;
  longlong *plStackX_20;
  longlong alStack_58 [2];
  undefined8 uStack_48;
  longlong **pplStack_40;
  longlong *plStack_38;
  
  plStackX_20 = (longlong *)0x0;
  alStack_58[0] = 0;
  pSVar1 = this->builder;
  if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append(pSVar1,0x7b);
    if (obj != (System_Collections_IDictionary_o *)0x0) {
      lVar5 = FUN_180003600(2,System_Collections_IDictionary_TypeInfo,obj);
      if (lVar5 != 0) {
        bVar3 = true;
        plStackX_20 = (longlong *)FUN_180003600(0,System_Collections_IEnumerable_TypeInfo,lVar5);
        uStack_48 = 0;
        pplStack_40 = &plStackX_20;
        plStack_38 = alStack_58;
        while (plStackX_20 != (longlong *)0x0) {
          cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          plVar7 = plStackX_20;
          if (cVar4 == '\0') {
            alStack_58[0] = func_0x00018044ee30(plStackX_20,System_IDisposable_TypeInfo);
            if (alStack_58[0] != 0) {
              FUN_180002010(0,System_IDisposable_TypeInfo);
            }
            pSVar1 = this->builder;
            if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
              System_Text_StringBuilder__Append(pSVar1,0x7d);
              return;
            }
            goto LAB_18089e5e6;
          }
          if (plStackX_20 == (longlong *)0x0) goto LAB_18089e5fc;
          lVar5 = *plStackX_20;
          if (*(ushort *)(lVar5 + 0x12e) != 0) {
            uVar8 = 0;
            do {
              if (*(System_Collections_IEnumerator_c **)
                   (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
                  System_Collections_IEnumerator_TypeInfo) {
                puVar6 = (undefined8 *)
                         ((longlong)
                          (*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) + 1)
                          * 0x10 + 0x138 + lVar5);
                goto LAB_18089e4b9;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
          }
          puVar6 = (undefined8 *)FUN_18044cf50(plStackX_20,System_Collections_IEnumerator_TypeInfo);
LAB_18089e4b9:
          plVar7 = (longlong *)(*(code *)*puVar6)(plVar7,puVar6[1]);
          if (!bVar3) {
            pSVar1 = this->builder;
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089e5ec;
            System_Text_StringBuilder__Append(pSVar1,0x2c);
          }
          if (plVar7 == (longlong *)0x0) goto LAB_18089e5f7;
          str = (System_String_o *)
                (**(code **)(*plVar7 + 0x168))(plVar7,*(undefined8 *)(*plVar7 + 0x170));
          BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeString
                    (__this,str);
          pSVar1 = this->builder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089e5f2;
          System_Text_StringBuilder__Append(pSVar1,0x3a);
          value = (Il2CppObject *)
                  FUN_1800043c0(0,System_Collections_IDictionary_TypeInfo,obj,plVar7);
          BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeValue
                    (__this,value);
          bVar3 = false;
        }
        goto LAB_18089e601;
      }
    }
  }
LAB_18089e5e6:
  FUN_18044fdc0();
LAB_18089e5ec:
  FUN_18044fdc0();
LAB_18089e5f2:
  FUN_18044fdc0();
LAB_18089e5f7:
  FUN_18044fdc0();
LAB_18089e5fc:
  FUN_18044fdc0();
LAB_18089e601:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x89e160


void BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeArray
               (BehaviorDesigner_Runtime_MiniJSON_Serializer_o *__this,
               System_Collections_IList_o *anArray,MethodInfo *method)

{
  System_Text_StringBuilder_o *pSVar1;
  System_Collections_IList_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Char_array *__this_00;
  System_Char_array *pSVar4;
  code *pcVar5;
  bool bVar6;
  ushort uVar7;
  ushort uVar10;
  int iVar8;
  VirtualInvokeData *pVVar9;
  Il2CppObject *value;
  System_Char_array *pSVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  
  pSVar1 = this->builder;
  if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append(pSVar1,0x5b);
    uVar14 = 0;
    uVar13 = 0;
    bVar6 = true;
    if (anArray != (System_Collections_IList_o *)0x0) {
      do {
        pSVar2 = anArray->klass;
        uVar7._0_1_ = (pSVar2->_2).rank;
        uVar7._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar7 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar3[uVar10].interfaceType ==
                (Il2CppClass *)System_Collections_ICollection_TypeInfo) {
              pVVar9 = pSVar2->vtable + (pIVar3[uVar10].offset + 1);
              goto LAB_18089e229;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar7);
        }
        pVVar9 = (VirtualInvokeData *)
                 FUN_18044cf50(anArray,System_Collections_ICollection_TypeInfo,1);
LAB_18089e229:
        iVar8 = (*pVVar9->methodPtr)(anArray,pVVar9->method);
        if (iVar8 <= (int)uVar13) {
          __this_00 = (System_Char_array *)this->builder;
          if (__this_00 != (System_Char_array *)0x0) {
            lVar12 = 0x5d;
            pSVar4 = ((System_Text_StringBuilder_Fields *)&__this_00->bounds)->m_ChunkChars;
            pSVar11 = __this_00;
            if (pSVar4 != (System_Char_array *)0x0) {
              if ((int)pSVar4->max_length <= *(int *)__this_00->m_Items) {
                System_Text_StringBuilder__Append
                          ((System_Text_StringBuilder_o *)__this_00,0x5d,1);
                return;
              }
              uVar13 = *(uint *)__this_00->m_Items;
              lVar12 = (longlong)(int)uVar13;
              pSVar11 = ((System_Text_StringBuilder_Fields *)&__this_00->bounds)->m_ChunkChars;
              *(uint *)__this_00->m_Items = uVar13 + 1;
              if (pSVar11 != (System_Char_array *)0x0) {
                if (uVar13 < *(uint *)&pSVar11->max_length) {
                  pSVar11->m_Items[lVar12] = 0x5d;
                  return;
                }
                /*IndexOutOfRange*/ THROW();
                return;
              }
            }
            FUN_18044fdc0(pSVar11,lVar12,0);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          break;
        }
        pSVar2 = anArray->klass;
        uVar7 = 0;
        uVar10._0_1_ = (pSVar2->_2).rank;
        uVar10._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar10 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar7].interfaceType == (Il2CppClass *)System_Collections_IList_TypeInfo) {
              pVVar9 = pSVar2->vtable + pIVar3[uVar7].offset;
              goto LAB_18089e282;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar10);
        }
        pVVar9 = (VirtualInvokeData *)FUN_18044cf50(anArray,System_Collections_IList_TypeInfo,0);
LAB_18089e282:
        value = (Il2CppObject *)(*pVVar9->methodPtr)(anArray,uVar14);
        if (!bVar6) {
          pSVar1 = this->builder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) break;
          System_Text_StringBuilder__Append(pSVar1,0x2c);
        }
        BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeValue(__this,value)
        ;
        bVar6 = false;
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89efb0


void BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeString
               (BehaviorDesigner_Runtime_MiniJSON_Serializer_o *__this,System_String_o *str,
               MethodInfo *method)

{
  Steamworks_FriendsGroupID_t_o that;
  System_Text_StringBuilder_o *pSVar1;
  code *pcVar2;
  int16_t iVar3;
  System_Char_array *pSVar4;
  undefined6 extraout_var;
  System_String_o *value;
  uint uVar5;
  int aiStackX_8 [2];
  
  pSVar1 = this->builder;
  aiStackX_8[0] = 0;
  if (((pSVar1 != (System_Text_StringBuilder_o *)0x0) &&
      (System_Text_StringBuilder__Append(pSVar1,0x22),
      str != (System_String_o *)0x0)) &&
     (pSVar4 = System_String__ToCharArray(str), pSVar4 != (System_Char_array *)0x0
     )) {
    uVar5 = 0;
    while ((int)uVar5 < (int)pSVar4->max_length) {
      if ((uint)pSVar4->max_length <= uVar5) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      that.fields.m_FriendsGroupID = (Steamworks_FriendsGroupID_t_Fields)pSVar4->m_Items[(int)uVar5]
      ;
      switch(that.fields.m_FriendsGroupID) {
      case (Steamworks_FriendsGroupID_t_Fields)0x8:
        pSVar1 = this->builder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
        System_Text_StringBuilder__Append(pSVar1,_Str__b);
        uVar5 = uVar5 + 1;
        break;
      case (Steamworks_FriendsGroupID_t_Fields)0x9:
        pSVar1 = this->builder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
        System_Text_StringBuilder__Append(pSVar1,_Str__t);
        uVar5 = uVar5 + 1;
        break;
      case (Steamworks_FriendsGroupID_t_Fields)0xa:
        pSVar1 = this->builder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
        System_Text_StringBuilder__Append(pSVar1,_Str__n);
        uVar5 = uVar5 + 1;
        break;
      default:
        if (that.fields.m_FriendsGroupID == 0x22) {
          pSVar1 = this->builder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
          System_Text_StringBuilder__Append(pSVar1,_Str___);
          uVar5 = uVar5 + 1;
        }
        else if (that.fields.m_FriendsGroupID == 0x5c) {
          pSVar1 = this->builder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
          System_Text_StringBuilder__Append(pSVar1,_Str___);
          uVar5 = uVar5 + 1;
        }
        else {
          iVar3 = System_Convert__ToChar(that);
          pSVar1 = this->builder;
          aiStackX_8[0] = (int)CONCAT62(extraout_var,iVar3);
          if (aiStackX_8[0] - 0x20U < 0x5f) {
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
            System_Text_StringBuilder__Append
                      (pSVar1,(uint16_t)that.fields.m_FriendsGroupID);
            uVar5 = uVar5 + 1;
          }
          else {
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
            System_Text_StringBuilder__Append(pSVar1,_Str__u);
            pSVar1 = this->builder;
            value = System_Int32__ToString((int32_t)aiStackX_8,_Str_x4);
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
            System_Text_StringBuilder__Append(pSVar1,value);
            uVar5 = uVar5 + 1;
          }
        }
        break;
      case (Steamworks_FriendsGroupID_t_Fields)0xc:
        pSVar1 = this->builder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
        System_Text_StringBuilder__Append(pSVar1,_Str__f);
        uVar5 = uVar5 + 1;
        break;
      case (Steamworks_FriendsGroupID_t_Fields)0xd:
        pSVar1 = this->builder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089f2a0;
        System_Text_StringBuilder__Append(pSVar1,_Str__r);
        uVar5 = uVar5 + 1;
      }
    }
    pSVar1 = this->builder;
    if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(pSVar1,0x22);
      return;
    }
  }
LAB_18089f2a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89e610


void BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeOther
               (BehaviorDesigner_Runtime_MiniJSON_Serializer_o *__this,Il2CppObject *value,
               MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_String_o *pSVar3;
  System_String_array *values;
  System_Globalization_CultureInfo_o *pSVar4;
  System_String_o **ppSVar5;
  System_Text_StringBuilder_o *pSVar6;
  float __this_00;
  float __this_01;
  float __this_02;
  float extraout_XMM0_Da;
  float __this_03;
  float __this_04;
  float __this_05;
  float extraout_XMM0_Da_00;
  float __this_06;
  float __this_07;
  float __this_08;
  float __this_09;
  float __this_10;
  float __this_11;
  undefined4 extraout_XMM0_Da_01;
  float __this_12;
  undefined4 extraout_XMM0_Db;
  
  if (value == (Il2CppObject *)0x0) goto LAB_18089ef86;
  pIVar2 = (Il2CppObject *)0x0;
  if (value->klass == _DAT_184bf8b68) {
    pIVar2 = value;
  }
  if (pIVar2 == (Il2CppObject *)0x0) {
    pIVar2 = (Il2CppObject *)0x0;
    if (value->klass == _DAT_184bf8b38) {
      pIVar2 = value;
    }
    if (pIVar2 == (Il2CppObject *)0x0) {
      pIVar2 = (Il2CppObject *)0x0;
      if (value->klass == _DAT_184bf8b40) {
        pIVar2 = value;
      }
      if (pIVar2 == (Il2CppObject *)0x0) {
        pIVar2 = (Il2CppObject *)0x0;
        if (value->klass == _DAT_184bf8b58) {
          pIVar2 = value;
        }
        if (pIVar2 == (Il2CppObject *)0x0) {
          pIVar2 = (Il2CppObject *)0x0;
          if (value->klass == _DAT_184bf8b20) {
            pIVar2 = value;
          }
          if (pIVar2 == (Il2CppObject *)0x0) {
            pIVar2 = (Il2CppObject *)0x0;
            if (value->klass == _DAT_184bf8b08) {
              pIVar2 = value;
            }
            if (pIVar2 == (Il2CppObject *)0x0) {
              pIVar2 = (Il2CppObject *)0x0;
              if (value->klass == _DAT_184bf8b28) {
                pIVar2 = value;
              }
              if (pIVar2 == (Il2CppObject *)0x0) {
                pIVar2 = (Il2CppObject *)0x0;
                if (value->klass == _DAT_184bf8b30) {
                  pIVar2 = value;
                }
                if (pIVar2 == (Il2CppObject *)0x0) {
                  pIVar2 = (Il2CppObject *)0x0;
                  if (value->klass == _DAT_184bf8b60) {
                    pIVar2 = value;
                  }
                  if (pIVar2 == (Il2CppObject *)0x0) {
                    pIVar2 = (Il2CppObject *)0x0;
                    if (value->klass == _DAT_184bf8b70) {
                      pIVar2 = value;
                    }
                    if (pIVar2 == (Il2CppObject *)0x0) {
                      pIVar2 = (Il2CppObject *)0x0;
                      if (value->klass == (Il2CppClass *)System_Decimal_TypeInfo) {
                        pIVar2 = value;
                      }
                      if (pIVar2 == (Il2CppObject *)0x0) {
                        pIVar2 = (Il2CppObject *)0x0;
                        if (value->klass == (Il2CppClass *)UnityEngine_Vector2_TypeInfo) {
                          pIVar2 = value;
                        }
                        if (pIVar2 == (Il2CppObject *)0x0) {
                          pIVar2 = (Il2CppObject *)0x0;
                          if (value->klass == (Il2CppClass *)UnityEngine_Vector3_TypeInfo) {
                            pIVar2 = value;
                          }
                          if (pIVar2 == (Il2CppObject *)0x0) {
                            pIVar2 = (Il2CppObject *)0x0;
                            if (value->klass == (Il2CppClass *)UnityEngine_Vector4_TypeInfo) {
                              pIVar2 = value;
                            }
                            if (pIVar2 == (Il2CppObject *)0x0) {
                              pIVar2 = (Il2CppObject *)0x0;
                              if (value->klass == (Il2CppClass *)UnityEngine_Quaternion_TypeInfo) {
                                pIVar2 = value;
                              }
                              if (pIVar2 == (Il2CppObject *)0x0) {
                                pSVar3 = (System_String_o *)
                                         (*value->klass->vtable[3].methodPtr)
                                                   (value,value->klass->vtable[3].method);
                                BehaviorDesigner_Runtime_MiniJSON_Serializer__SerializeString
                                          (__this,pSVar3);
                                return;
                              }
                              if ((value->klass->_1).element_class !=
                                  (UnityEngine_Quaternion_TypeInfo->_1).element_class) {
                                FUN_18044ee50(value);
                                pcVar1 = (code *)swi(3);
                                (*pcVar1)();
                                return;
                              }
                              func_0x00018044eff0();
                              pSVar6 = this->builder;
                              values = (System_String_array *)
                                       func_0x00018044ee90(string___TypeInfo,9);
                              if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                              if ((int)values->max_length == 0) goto LAB_18089ef9e;
                              values->m_Items[0] = _Str___;
                              func_0x00018044ee10(values->m_Items);
                              if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60();
                              }
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              pSVar3 = System_Single__ToString
                                                 (__this_00,_Str_R,
                                                  (System_IFormatProvider_o *)pSVar4);
                              if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                              values->m_Items[1] = pSVar3;
                              func_0x00018044ee10(values->m_Items + 1,pSVar3);
                              if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                              values->m_Items[2] = _Str__;
                              func_0x00018044ee10();
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              pSVar3 = System_Single__ToString
                                                 (__this_01,_Str_R,
                                                  (System_IFormatProvider_o *)pSVar4);
                              if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                              values->m_Items[3] = pSVar3;
                              func_0x00018044ee10(values->m_Items + 3,pSVar3);
                              if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                              values->m_Items[4] = _Str__;
                              func_0x00018044ee10();
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              pSVar3 = System_Single__ToString
                                                 (__this_02,_Str_R,
                                                  (System_IFormatProvider_o *)pSVar4);
                              if ((uint)values->max_length < 6) goto LAB_18089ef9e;
                              values->m_Items[5] = pSVar3;
                              func_0x00018044ee10(values->m_Items + 5,pSVar3);
                              if ((uint)values->max_length < 7) goto LAB_18089ef9e;
                              values->m_Items[6] = _Str__;
                              func_0x00018044ee10();
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              __this_06 = extraout_XMM0_Da;
                            }
                            else {
                              if ((value->klass->_1).element_class !=
                                  (UnityEngine_Vector4_TypeInfo->_1).element_class) {
                                FUN_18044ee50(value);
                                pcVar1 = (code *)swi(3);
                                (*pcVar1)();
                                return;
                              }
                              func_0x00018044eff0();
                              pSVar6 = this->builder;
                              values = (System_String_array *)
                                       func_0x00018044ee90(string___TypeInfo,9);
                              if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                              if ((int)values->max_length == 0) goto LAB_18089ef9e;
                              values->m_Items[0] = _Str___;
                              func_0x00018044ee10(values->m_Items);
                              if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).
                                           field_0x1c == 0) {
                                func_0x00018044fe60();
                              }
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              pSVar3 = System_Single__ToString
                                                 (__this_03,_Str_R,
                                                  (System_IFormatProvider_o *)pSVar4);
                              if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                              values->m_Items[1] = pSVar3;
                              func_0x00018044ee10(values->m_Items + 1,pSVar3);
                              if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                              values->m_Items[2] = _Str__;
                              func_0x00018044ee10();
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              pSVar3 = System_Single__ToString
                                                 (__this_04,_Str_R,
                                                  (System_IFormatProvider_o *)pSVar4);
                              if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                              values->m_Items[3] = pSVar3;
                              func_0x00018044ee10(values->m_Items + 3,pSVar3);
                              if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                              values->m_Items[4] = _Str__;
                              func_0x00018044ee10();
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              pSVar3 = System_Single__ToString
                                                 (__this_05,_Str_R,
                                                  (System_IFormatProvider_o *)pSVar4);
                              if ((uint)values->max_length < 6) goto LAB_18089ef9e;
                              values->m_Items[5] = pSVar3;
                              func_0x00018044ee10(values->m_Items + 5,pSVar3);
                              if ((uint)values->max_length < 7) goto LAB_18089ef9e;
                              values->m_Items[6] = _Str__;
                              func_0x00018044ee10();
                              pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                                 ();
                              __this_06 = extraout_XMM0_Da_00;
                            }
                            pSVar3 = System_Single__ToString
                                               (__this_06,_Str_R,(System_IFormatProvider_o *)pSVar4);
                            if ((uint)values->max_length < 8) {
LAB_18089ef9e:
                              /*IndexOutOfRange*/ THROW();
                              return;
                            }
                            values->m_Items[7] = pSVar3;
                            func_0x00018044ee10(values->m_Items + 7,pSVar3);
                            if ((uint)values->max_length < 9) goto LAB_18089ef9e;
                            ppSVar5 = values->m_Items + 8;
                            values->m_Items[8] = _Str___;
                          }
                          else {
                            if ((value->klass->_1).element_class !=
                                (UnityEngine_Vector3_TypeInfo->_1).element_class) {
                              FUN_18044ee50(value);
                              pcVar1 = (code *)swi(3);
                              (*pcVar1)();
                              return;
                            }
                            func_0x00018044eff0();
                            pSVar6 = this->builder;
                            values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,7)
                            ;
                            if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                            if ((int)values->max_length == 0) goto LAB_18089ef9e;
                            values->m_Items[0] = _Str___;
                            func_0x00018044ee10(values->m_Items);
                            if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c
                                == 0) {
                              func_0x00018044fe60();
                            }
                            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                               ();
                            pSVar3 = System_Single__ToString
                                               (__this_07,_Str_R,(System_IFormatProvider_o *)pSVar4);
                            if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                            values->m_Items[1] = pSVar3;
                            func_0x00018044ee10(values->m_Items + 1,pSVar3);
                            if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                            values->m_Items[2] = _Str__;
                            func_0x00018044ee10();
                            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                               ();
                            pSVar3 = System_Single__ToString
                                               (__this_08,_Str_R,(System_IFormatProvider_o *)pSVar4);
                            if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                            values->m_Items[3] = pSVar3;
                            func_0x00018044ee10(values->m_Items + 3,pSVar3);
                            if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                            values->m_Items[4] = _Str__;
                            func_0x00018044ee10();
                            pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                               ();
                            pSVar3 = System_Single__ToString
                                               (__this_09,_Str_R,(System_IFormatProvider_o *)pSVar4);
                            if ((uint)values->max_length < 6) goto LAB_18089ef9e;
                            values->m_Items[5] = pSVar3;
                            func_0x00018044ee10(values->m_Items + 5,pSVar3);
                            if ((uint)values->max_length < 7) goto LAB_18089ef9e;
                            ppSVar5 = values->m_Items + 6;
                            values->m_Items[6] = _Str___;
                          }
                        }
                        else {
                          if ((value->klass->_1).element_class !=
                              (UnityEngine_Vector2_TypeInfo->_1).element_class) {
                            FUN_18044ee50(value);
                            pcVar1 = (code *)swi(3);
                            (*pcVar1)();
                            return;
                          }
                          func_0x00018044eff0();
                          pSVar6 = this->builder;
                          values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
                          if (values == (System_String_array *)0x0) goto LAB_18089ef86;
                          if ((int)values->max_length == 0) goto LAB_18089ef9e;
                          values->m_Items[0] = _Str___;
                          func_0x00018044ee10(values->m_Items);
                          if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c ==
                              0) {
                            func_0x00018044fe60();
                          }
                          pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                             ();
                          pSVar3 = System_Single__ToString
                                             (__this_10,_Str_R,(System_IFormatProvider_o *)pSVar4);
                          if ((uint)values->max_length < 2) goto LAB_18089ef9e;
                          values->m_Items[1] = pSVar3;
                          func_0x00018044ee10(values->m_Items + 1,pSVar3);
                          if ((uint)values->max_length < 3) goto LAB_18089ef9e;
                          values->m_Items[2] = _Str__;
                          func_0x00018044ee10();
                          pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                             ();
                          pSVar3 = System_Single__ToString
                                             (__this_11,_Str_R,(System_IFormatProvider_o *)pSVar4);
                          if ((uint)values->max_length < 4) goto LAB_18089ef9e;
                          values->m_Items[3] = pSVar3;
                          func_0x00018044ee10(values->m_Items + 3,pSVar3);
                          if ((uint)values->max_length < 5) goto LAB_18089ef9e;
                          ppSVar5 = values->m_Items + 4;
                          values->m_Items[4] = _Str___;
                        }
                        func_0x00018044ee10(ppSVar5);
                        pSVar3 = System_String__Concat(values);
                        goto LAB_18089ef60;
                      }
                    }
                    pSVar6 = this->builder;
                    System_Convert__ToDouble(value);
                    pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture
                                       ();
                    pSVar3 = System_Double__ToString
                                       ((double)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da_01),
                                        _Str_R,(System_IFormatProvider_o *)pSVar4)
                    ;
                    goto LAB_18089ef60;
                  }
                }
              }
            }
          }
        }
      }
    }
    pSVar6 = this->builder;
    if (pSVar6 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(pSVar6,value);
      return;
    }
  }
  else {
    if ((value->klass->_1).element_class != (_DAT_184bf8b68->_1).element_class) {
      FUN_18044ee50(value);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pSVar6 = this->builder;
    func_0x00018044eff0();
    pSVar4 = System_Globalization_CultureInfo__get_InvariantCulture();
    pSVar3 = System_Single__ToString
                       (__this_12,_Str_R,(System_IFormatProvider_o *)pSVar4);
LAB_18089ef60:
    if (pSVar6 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(pSVar6,pSVar3);
      return;
    }
  }
LAB_18089ef86:
  /*NullRef*/ THROW();
  return;
}


