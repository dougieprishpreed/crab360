// RVA 0x5a7420


void BehaviorSelection__Start(BehaviorSelection_o *__this,MethodInfo *method)

{
  UnityEngine_Quaternion_o *pUVar1;
  float fVar2;
  UnityEngine_GameObject_array *pUVar3;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar4;
  System_Collections_Generic_Dictionary_int__object__o *pSVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  UnityEngine_AnimationState_o *pUVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar13;
  UnityEngine_Camera_o *pUVar14;
  System_Object_array *pSVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_array *pUVar17;
  UnityEngine_Quaternion_array *pUVar18;
  UnityEngine_GameObject_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  UnityEngine_Quaternion_o *pUVar21;
  longlong lVar22;
  UnityEngine_Animation_o *pUVar23;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *ptr_00;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar24;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar25;
  uint uVar26;
  int iVar27;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined1 auStack_58 [8];
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  ulonglong uStack_40;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (cRam0000000184bdda1e == '\0') {
    uStack_50 = &UNK_1805a743e;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponents<BehaviorTree>__);
    uStack_50 = &UNK_1805a744a;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__BehaviorTree>_Add__);
    uStack_50 = &UNK_1805a7456;
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Animation>__);
    uStack_50 = &UNK_1805a7462;
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponents<BehaviorTree>__);
    uStack_50 = &UNK_1805a746e;
    il2cpp_init_metadata(&UnityEngine_Quaternion___TypeInfo);
    uStack_50 = &UNK_1805a747a;
    il2cpp_init_metadata(&UnityEngine_Vector3___TypeInfo);
    cRam0000000184bdda1e = '\x01';
  }
  pUVar19 = this->mainBot;
  if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
    uStack_50 = &UNK_1805a74a4;
    pUVar13 = UnityEngine_GameObject__GetComponents<object>
                        (pUVar19,_Method_UnityEngine_GameObject_GetComponents<BehaviorTree>__);
    if (pUVar13 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
      for (uVar26 = 0; (int)uVar26 < (int)pUVar13->max_length; uVar26 = uVar26 + 1) {
        if ((uint)pUVar13->max_length <= uVar26) goto code_r0x0001805a7c4e;
        pUVar4 = (&pUVar13->m_Items[0].klass)[(int)uVar26];
        if ((pUVar4 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) ||
           (pSVar5 = (System_Collections_Generic_Dictionary_int__object__o *)
                     this->behaviorTreeGroup,
           pSVar5 == (System_Collections_Generic_Dictionary_int__object__o *)0x0))
        goto code_r0x0001805a7c48;
        uStack_50 = &UNK_1805a74fa;
        System_Collections_Generic_Dictionary<int__object>__Add
                  (pSVar5,(pUVar4->_1).byval_arg.bits,
                   (Il2CppObject *)(&pUVar13->m_Items[0].klass)[(int)uVar26],
                   _Method_System_Collections_Generic_Dictionary<int__BehaviorTree>_Add__);
      }
      uStack_50 = &UNK_1805a7507;
      pUVar14 = UnityEngine_Camera__get_main();
      if (pUVar14 != (UnityEngine_Camera_o *)0x0) {
        uStack_50 = &UNK_1805a751f;
        pSVar15 = UnityEngine_Component__GetComponents<object>
                            ((UnityEngine_Component_o *)pUVar14,
                             _Method_UnityEngine_Component_GetComponents<BehaviorTree>__);
        if (pSVar15 != (System_Object_array *)0x0) {
          for (uVar26 = 0; (int)uVar26 < (int)pSVar15->max_length; uVar26 = uVar26 + 1) {
            if ((uint)pSVar15->max_length <= uVar26) goto code_r0x0001805a7c4e;
            if ((pSVar15->m_Items[(int)uVar26] == (Il2CppObject *)0x0) ||
               (pSVar5 = (System_Collections_Generic_Dictionary_int__object__o *)
                         this->behaviorTreeGroup,
               pSVar5 == (System_Collections_Generic_Dictionary_int__object__o *)0x0))
            goto code_r0x0001805a7c48;
            uStack_50 = &UNK_1805a7576;
            System_Collections_Generic_Dictionary<int__object>__Add
                      (pSVar5,*(int32_t *)&pSVar15->m_Items[(int)uVar26][2].monitor,
                       pSVar15->m_Items[(int)uVar26],
                       _Method_System_Collections_Generic_Dictionary<int__BehaviorTree>_Add__);
          }
          pUVar19 = this->flockGroup;
          if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
            uStack_50 = &UNK_1805a7590;
            pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              uStack_50 = &UNK_1805a75a3;
              iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
              uStack_50 = &UNK_1805a75b1;
              pUVar17 = (UnityEngine_Vector3_array *)
                        func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,iVar11);
              this->flockGroupPosition = pUVar17;
              uStack_50 = &UNK_1805a75c1;
              func_0x00018044ee10(&this->flockGroupPosition);
              pUVar19 = this->flockGroup;
              if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                uStack_50 = &UNK_1805a75d5;
                pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
                if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                  uStack_50 = &UNK_1805a75e8;
                  iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
                  uStack_50 = &UNK_1805a75f6;
                  pUVar18 = (UnityEngine_Quaternion_array *)
                            func_0x00018044ee90(UnityEngine_Quaternion___TypeInfo,iVar11);
                  this->flockGroupRotation = pUVar18;
                  uStack_50 = &UNK_1805a7606;
                  func_0x00018044ee10(&this->flockGroupRotation);
                  pUVar19 = this->flockGroup;
                  uVar26 = 0;
                  if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                    while( true ) {
                      uStack_50 = &UNK_1805a762a;
                      pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a763d;
                      iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
                      if (iVar11 <= (int)uVar26) {
                        pUVar19 = this->followGroup;
                        if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                          uStack_50 = &UNK_1805a77c2;
                          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19)
                          ;
                          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                            uStack_50 = &UNK_1805a77d5;
                            iVar11 = UnityEngine_Transform__get_childCount
                                               (pUVar16);
                            uStack_50 = &UNK_1805a77e3;
                            pUVar17 = (UnityEngine_Vector3_array *)
                                      func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,iVar11);
                            this->followGroupPosition = pUVar17;
                            uStack_50 = &UNK_1805a77f3;
                            func_0x00018044ee10(&this->followGroupPosition);
                            pUVar19 = this->followGroup;
                            if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                              uStack_50 = &UNK_1805a7807;
                              pUVar16 = UnityEngine_GameObject__get_transform
                                                  (pUVar19);
                              if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                                uStack_50 = &UNK_1805a781a;
                                iVar11 = UnityEngine_Transform__get_childCount
                                                   (pUVar16);
                                uStack_50 = &UNK_1805a7828;
                                pUVar18 = (UnityEngine_Quaternion_array *)
                                          func_0x00018044ee90(UnityEngine_Quaternion___TypeInfo,
                                                              iVar11);
                                this->followGroupRotation = pUVar18;
                                uStack_50 = &UNK_1805a783e;
                                func_0x00018044ee10(&this->followGroupRotation);
                                pUVar19 = this->followGroup;
                                uVar26 = 0;
                                if (pUVar19 != (UnityEngine_GameObject_o *)0x0)
                                goto code_r0x0001805a7850;
                              }
                            }
                          }
                        }
                        break;
                      }
                      pUVar19 = this->flockGroup;
                      if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
                      uStack_50 = &UNK_1805a7659;
                      pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a766f;
                      pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a7682;
                      pUVar19 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar16);
                      if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
                      uStack_50 = &UNK_1805a7698;
                      UnityEngine_GameObject__SetActive(pUVar19,false);
                      pUVar19 = this->flockGroup;
                      if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
                      pUVar17 = this->flockGroupPosition;
                      uStack_50 = &UNK_1805a76b0;
                      pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a76c6;
                      pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a76d9;
                      pUVar16 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pUVar16);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a76f2;
                      pUVar20 = UnityEngine_Transform__get_position
                                          ((UnityEngine_Vector3_o *)&UStack_28,pUVar16);
                      if (pUVar17 == (UnityEngine_Vector3_array *)0x0) break;
                      if ((uint)pUVar17->max_length <= uVar26) goto code_r0x0001805a7c4e;
                      fVar7 = (pUVar20->fields).y;
                      fVar2 = (pUVar20->fields).z;
                      pUVar17->m_Items[(int)uVar26].fields.x = (pUVar20->fields).x;
                      pUVar17->m_Items[(int)uVar26].fields.y = fVar7;
                      pUVar17->m_Items[(int)uVar26].fields.z = fVar2;
                      pUVar19 = this->flockGroup;
                      if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
                      pUVar18 = this->flockGroupRotation;
                      uStack_50 = &UNK_1805a7736;
                      pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a774c;
                      pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a775f;
                      pUVar16 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pUVar16);
                      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
                      uStack_50 = &UNK_1805a7778;
                      pUVar21 = UnityEngine_Transform__get_rotation
                                          (&UStack_18,pUVar16);
                      if (pUVar18 == (UnityEngine_Quaternion_array *)0x0) break;
                      if ((uint)pUVar18->max_length <= uVar26) goto code_r0x0001805a7c4e;
                      fVar2 = (pUVar21->fields).y;
                      fVar7 = (pUVar21->fields).z;
                      fVar8 = (pUVar21->fields).w;
                      lVar22 = (longlong)(int)uVar26;
                      uVar26 = uVar26 + 1;
                      pUVar1 = pUVar18->m_Items + lVar22;
                      (pUVar1->fields).x = (pUVar21->fields).x;
                      (pUVar1->fields).y = fVar2;
                      (pUVar1->fields).z = fVar7;
                      (pUVar1->fields).w = fVar8;
                      pUVar19 = this->flockGroup;
                      if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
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
code_r0x0001805a7c48:
  uStack_50 = &UNK_1805a7c4d;
  /*NullRef*/ THROW();
  return;
code_r0x0001805a7850:
  uStack_50 = &UNK_1805a785a;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a786d;
  iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
  if (iVar11 <= (int)uVar26) {
    pUVar19 = this->queueGroup;
    if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
      uStack_50 = &UNK_1805a79f5;
      pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
      if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
        uStack_50 = &UNK_1805a7a08;
        iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
        uStack_50 = &UNK_1805a7a16;
        pUVar17 = (UnityEngine_Vector3_array *)
                  func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,iVar11);
        this->queueGroupPosition = pUVar17;
        uStack_50 = &UNK_1805a7a26;
        func_0x00018044ee10(&this->queueGroupPosition);
        pUVar19 = this->queueGroup;
        if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
          uStack_50 = &UNK_1805a7a3a;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
            uStack_50 = &UNK_1805a7a4d;
            iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
            uStack_50 = &UNK_1805a7a5b;
            pUVar18 = (UnityEngine_Quaternion_array *)
                      func_0x00018044ee90(UnityEngine_Quaternion___TypeInfo,iVar11);
            this->queueGroupRotation = pUVar18;
            uStack_50 = &UNK_1805a7a71;
            func_0x00018044ee10(&this->queueGroupRotation);
            pUVar19 = this->queueGroup;
            uVar26 = 0;
            if (pUVar19 != (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7a82;
          }
        }
      }
    }
    goto code_r0x0001805a7c48;
  }
  pUVar19 = this->followGroup;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a7889;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a789f;
  pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a78b2;
  pUVar19 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar16);
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a78c8;
  UnityEngine_GameObject__SetActive(pUVar19,false);
  pUVar19 = this->followGroup;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7c48;
  pUVar17 = this->followGroupPosition;
  uStack_50 = &UNK_1805a78e0;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a78f6;
  pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a7909;
  pUVar16 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar16);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a7922;
  pUVar20 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_28,pUVar16);
  if (pUVar17 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001805a7c48;
  if ((uint)pUVar17->max_length <= uVar26) goto code_r0x0001805a7c4e;
  fVar7 = (pUVar20->fields).y;
  fVar2 = (pUVar20->fields).z;
  pUVar17->m_Items[(int)uVar26].fields.x = (pUVar20->fields).x;
  pUVar17->m_Items[(int)uVar26].fields.y = fVar7;
  pUVar17->m_Items[(int)uVar26].fields.z = fVar2;
  pUVar19 = this->followGroup;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7c48;
  pUVar18 = this->followGroupRotation;
  uStack_50 = &UNK_1805a7969;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a797f;
  pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a7992;
  pUVar16 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar16);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a7c48;
  uStack_50 = &UNK_1805a79ab;
  pUVar21 = UnityEngine_Transform__get_rotation(&UStack_18,pUVar16);
  if (pUVar18 == (UnityEngine_Quaternion_array *)0x0) goto code_r0x0001805a7c48;
  if ((uint)pUVar18->max_length <= uVar26) goto code_r0x0001805a7c4e;
  fVar2 = (pUVar21->fields).y;
  fVar7 = (pUVar21->fields).z;
  fVar8 = (pUVar21->fields).w;
  lVar22 = (longlong)(int)uVar26;
  uVar26 = uVar26 + 1;
  pUVar1 = pUVar18->m_Items + lVar22;
  (pUVar1->fields).x = (pUVar21->fields).x;
  (pUVar1->fields).y = fVar2;
  (pUVar1->fields).z = fVar7;
  (pUVar1->fields).w = fVar8;
  pUVar19 = this->followGroup;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7c48;
  goto code_r0x0001805a7850;
code_r0x0001805a7a82:
  uStack_50 = &UNK_1805a7a8c;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
    uStack_50 = &UNK_1805a7a9f;
    iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
    if ((int)uVar26 < iVar11) {
      pUVar19 = this->queueGroup;
      if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
        uStack_50 = &UNK_1805a7abb;
        pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          uStack_50 = &UNK_1805a7ad1;
          pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
            uStack_50 = &UNK_1805a7ae4;
            pUVar19 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar16);
            if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
              uStack_50 = &UNK_1805a7afa;
              UnityEngine_GameObject__SetActive(pUVar19,false);
              pUVar19 = this->queueGroup;
              if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                pUVar17 = this->queueGroupPosition;
                uStack_50 = &UNK_1805a7b12;
                pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
                if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                  uStack_50 = &UNK_1805a7b28;
                  pUVar16 = UnityEngine_Transform__GetChild(pUVar16,uVar26);
                  if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                    uStack_50 = &UNK_1805a7b3b;
                    pUVar16 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pUVar16);
                    if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                      uStack_50 = &UNK_1805a7b54;
                      pUVar20 = UnityEngine_Transform__get_position
                                          ((UnityEngine_Vector3_o *)&UStack_28,pUVar16);
                      if (pUVar17 != (UnityEngine_Vector3_array *)0x0) {
                        if ((uint)pUVar17->max_length <= uVar26) {
code_r0x0001805a7c4e:
                          uStack_50 = &UNK_1805a7c53;
                          /*IndexOutOfRange*/ THROW();
                          return;
                        }
                        fVar7 = (pUVar20->fields).y;
                        fVar2 = (pUVar20->fields).z;
                        pUVar17->m_Items[(int)uVar26].fields.x = (pUVar20->fields).x;
                        pUVar17->m_Items[(int)uVar26].fields.y = fVar7;
                        pUVar17->m_Items[(int)uVar26].fields.z = fVar2;
                        pUVar19 = this->queueGroup;
                        if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                          pUVar18 = this->queueGroupRotation;
                          uStack_50 = &UNK_1805a7b9b;
                          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19)
                          ;
                          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                            uStack_50 = &UNK_1805a7bb1;
                            pUVar16 = UnityEngine_Transform__GetChild
                                                (pUVar16,uVar26);
                            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                              uStack_50 = &UNK_1805a7bc4;
                              pUVar16 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)pUVar16);
                              if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                                uStack_50 = &UNK_1805a7bd9;
                                pUVar21 = UnityEngine_Transform__get_rotation
                                                    (&UStack_18,pUVar16);
                                if (pUVar18 != (UnityEngine_Quaternion_array *)0x0) {
                                  if (uVar26 < (uint)pUVar18->max_length) goto code_r0x0001805a7be3;
                                  goto code_r0x0001805a7c4e;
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
    else {
      pUVar19 = this->marker;
      if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
        uStack_50 = &UNK_1805a7c19;
        pUVar23 = (UnityEngine_Animation_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (pUVar19,_Method_UnityEngine_GameObject_GetComponent<Animation>__);
        this->markerAnimation = pUVar23;
        uStack_50 = &UNK_1805a7c2f;
        func_0x00018044ee10(&this->markerAnimation);
        if (cRam0000000184bdda21 == '\0') {
          uStack_40 = (ulonglong)&UNK_1805a6325;
          il2cpp_init_metadata(&Str_MarkerEvade);
          uStack_40 = (ulonglong)&UNK_1805a6331;
          il2cpp_init_metadata(&Str_MarkerFlee);
          uStack_40 = (ulonglong)&UNK_1805a633d;
          il2cpp_init_metadata(&Str_EnableBehavior);
          uStack_40 = (ulonglong)&UNK_1805a6349;
          il2cpp_init_metadata(&Str_MarkerFollow);
          uStack_40 = (ulonglong)&UNK_1805a6355;
          il2cpp_init_metadata(&Str_MarkerSeek);
          uStack_40 = (ulonglong)&UNK_1805a6361;
          il2cpp_init_metadata(&Str_MarkerPersue);
          cRam0000000184bdda21 = '\x01';
        }
        uStack_40 = (ulonglong)&UNK_1805a637c;
        BehaviorSelection__DisableAll(__this);
        switch(this->selectionType) {
        case 0:
          pUVar19 = this->marker;
          if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
            uStack_40 = (ulonglong)&UNK_1805a63b3;
            pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.fields.x = 20.0;
              UStack_18.fields.y = 1.0;
              UStack_18.fields.z = -20.0;
              uStack_40 = (ulonglong)&UNK_1805a63e0;
              UnityEngine_Transform__set_position
                        (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
              pUVar19 = this->marker;
              if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                uStack_40 = (ulonglong)&UNK_1805a63f7;
                UnityEngine_GameObject__SetActive(pUVar19,true);
                goto code_r0x0001805a63f7;
              }
            }
          }
          goto code_r0x0001805a72a1;
        case 1:
          pUVar19 = this->marker;
          if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
            uStack_40 = (ulonglong)&UNK_1805a64c4;
            pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.fields.x = 20.0;
              UStack_18.fields.y = 1.0;
              UStack_18.fields.z = 10.0;
              uStack_40 = (ulonglong)&UNK_1805a64f1;
              UnityEngine_Transform__set_position
                        (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
              pUVar19 = this->marker;
              if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                uStack_40 = (ulonglong)&UNK_1805a6508;
                UnityEngine_GameObject__SetActive(pUVar19,true);
                pUVar19 = this->mainBot;
                if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
                  uStack_40 = (ulonglong)&UNK_1805a651c;
                  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
                  if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                    UStack_18.fields.x = 0.0;
                    goto code_r0x0001805a641b;
                  }
                }
              }
            }
          }
          goto code_r0x0001805a72a1;
        case 2:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6545;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a6572;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6589;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a65a8;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerSeek);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a65bf;
          UnityEngine_AnimationState__set_time(pUVar12,0.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a65de;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerSeek);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a65fa;
          UnityEngine_AnimationState__set_speed(pUVar12,1.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6619;
          UnityEngine_Animation__Play(pUVar23,_Str_MarkerSeek);
code_r0x0001805a63f7:
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a640b;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = -20.0;
code_r0x0001805a641b:
          UStack_18.fields.z = -20.0;
          goto code_r0x0001805a6422;
        case 3:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6632;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a665f;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6676;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6695;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerFlee);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a66ac;
          UnityEngine_AnimationState__set_time(pUVar12,0.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a66cb;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerFlee);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a66e7;
          UnityEngine_AnimationState__set_speed(pUVar12,1.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6706;
          UnityEngine_Animation__Play(pUVar23,_Str_MarkerFlee);
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a671a;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 10.0;
          UStack_18.fields.z = 18.0;
          goto code_r0x0001805a6422;
        case 4:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a674a;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a6777;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a678e;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a67ad;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerPersue);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a67c4;
          UnityEngine_AnimationState__set_time(pUVar12,0.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a67e3;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerPersue);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a67ff;
          UnityEngine_AnimationState__set_speed(pUVar12,1.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a681e;
          UnityEngine_Animation__Play(pUVar23,_Str_MarkerPersue);
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6832;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = -20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 0.0;
          uStack_40 = (ulonglong)&UNK_1805a6859;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a686d;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.y = 90.0;
          goto code_r0x0001805a6464;
        case 5:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6897;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a68c4;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a68db;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a68fa;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerEvade);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6911;
          UnityEngine_AnimationState__set_time(pUVar12,0.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6930;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerEvade);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a694c;
          UnityEngine_AnimationState__set_speed(pUVar12,1.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a696b;
          UnityEngine_Animation__Play(pUVar23,_Str_MarkerEvade);
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a697f;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 0.0;
          UStack_18.fields.z = 18.0;
          goto code_r0x0001805a6422;
        case 6:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a69af;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a69dc;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a69f3;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6a12;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerFollow);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6a29;
          UnityEngine_AnimationState__set_time(pUVar12,0.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6a48;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerFollow);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6a64;
          UnityEngine_AnimationState__set_speed(pUVar12,1.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6a83;
          UnityEngine_Animation__Play(pUVar23,_Str_MarkerFollow);
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6a97;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.z = 15.0;
          break;
        case 7:
          pUVar3 = this->waypoints;
          uVar26 = 0;
          goto joined_r0x0001805a6b00;
        case 8:
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6b92;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = -5.0;
          UStack_18.fields.z = -10.0;
          break;
        case 9:
          goto code_r0x0001805a6c06;
        case 10:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6bc2;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a6bef;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6c06;
          UnityEngine_GameObject__SetActive(pUVar19,true);
code_r0x0001805a6c06:
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6c1a;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = -20.0;
          UStack_18.fields.z = -20.0;
          break;
        case 0xb:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6c4d;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6c61;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a6c8e;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6cad;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerPersue);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6cc4;
          UnityEngine_AnimationState__set_time(pUVar12,0.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6ce3;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerPersue);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6cff;
          UnityEngine_AnimationState__set_speed(pUVar12,1.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6d1e;
          UnityEngine_Animation__Play(pUVar23,_Str_MarkerPersue);
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6d32;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = -15.0;
          UStack_18.fields.z = 2.0;
          break;
        case 0xc:
          pUVar19 = this->marker;
          if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
            uStack_40 = (ulonglong)&UNK_1805a6d65;
            UnityEngine_GameObject__SetActive(pUVar19,true);
            pUVar19 = this->marker;
            if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
              uStack_40 = (ulonglong)&UNK_1805a6d79;
              pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
              if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                UStack_18.fields.x = 20.0;
                UStack_18.fields.y = 1.0;
                UStack_18.fields.z = 20.0;
                uStack_40 = (ulonglong)&UNK_1805a6da6;
                UnityEngine_Transform__set_position
                          (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
                pUVar23 = this->markerAnimation;
                if (pUVar23 != (UnityEngine_Animation_o *)0x0) {
                  uStack_40 = (ulonglong)&UNK_1805a6dc5;
                  pUVar12 = UnityEngine_Animation__get_Item
                                      (pUVar23,_Str_MarkerPersue);
                  if (pUVar12 != (UnityEngine_AnimationState_o *)0x0) {
                    uStack_40 = (ulonglong)&UNK_1805a6ddc;
                    UnityEngine_AnimationState__set_time(pUVar12,0.0);
                    pUVar23 = this->markerAnimation;
                    if (pUVar23 != (UnityEngine_Animation_o *)0x0) {
                      uStack_40 = (ulonglong)&UNK_1805a6dfb;
                      pUVar12 = UnityEngine_Animation__get_Item
                                          (pUVar23,_Str_MarkerPersue);
                      if (pUVar12 != (UnityEngine_AnimationState_o *)0x0) {
                        uStack_40 = (ulonglong)&UNK_1805a6e17;
                        UnityEngine_AnimationState__set_speed(pUVar12,1.0);
                        pUVar23 = this->markerAnimation;
                        if (pUVar23 != (UnityEngine_Animation_o *)0x0) {
                          uStack_40 = (ulonglong)&UNK_1805a6e36;
                          UnityEngine_Animation__Play(pUVar23,_Str_MarkerPersue);
                          pUVar23 = this->markerAnimation;
                          if (pUVar23 != (UnityEngine_Animation_o *)0x0) {
                            uStack_40 = (ulonglong)&UNK_1805a6e50;
                            UnityEngine_Behaviour__set_enabled
                                      ((UnityEngine_Behaviour_o *)pUVar23,true);
                            goto code_r0x0001805a6e50;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto code_r0x0001805a72a1;
        case 0xd:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6e97;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6eab;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 20.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 20.0;
          uStack_40 = (ulonglong)&UNK_1805a6ed8;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6ef7;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerPersue);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6f0e;
          UnityEngine_AnimationState__set_time(pUVar12,0.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6f2d;
          pUVar12 = UnityEngine_Animation__get_Item(pUVar23,_Str_MarkerPersue);
          if (pUVar12 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6f49;
          UnityEngine_AnimationState__set_speed(pUVar12,1.0);
          pUVar23 = this->markerAnimation;
          if (pUVar23 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6f68;
          UnityEngine_Animation__Play(pUVar23,_Str_MarkerPersue);
code_r0x0001805a6e50:
          pUVar19 = this->mainBot;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6e64;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = -15.0;
          UStack_18.fields.z = -10.0;
          break;
        case 0xe:
          uStack_40 = (ulonglong)&UNK_1805a6f74;
          pUVar14 = UnityEngine_Camera__get_main();
          if (pUVar14 == (UnityEngine_Camera_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a6f87;
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar14);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 0.0;
          UStack_18.fields.y = 90.0;
          UStack_18.fields.z = -150.0;
          uStack_40 = (ulonglong)&UNK_1805a6fb4;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->flockGroup;
          iVar27 = 0;
          goto joined_r0x0001805a6fbf;
        case 0xf:
          pUVar3 = this->waypointsA;
          iVar27 = 0;
          uVar26 = 0;
          goto joined_r0x0001805a7060;
        case 0x10:
          pUVar19 = this->marker;
          if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
          uStack_40 = (ulonglong)&UNK_1805a71f6;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
          UStack_18.fields.x = 45.0;
          UStack_18.fields.y = 1.0;
          UStack_18.fields.z = 0.0;
          uStack_40 = (ulonglong)&UNK_1805a721d;
          UnityEngine_Transform__set_position
                    (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar19 = this->queueGroup;
          iVar27 = 0;
          goto joined_r0x0001805a7228;
        default:
          goto code_r0x0001805a648a;
        }
        UStack_18.fields.y = 1.0;
        uStack_40 = (ulonglong)&UNK_1805a6ac4;
        UnityEngine_Transform__set_position
                  (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
        pUVar19 = this->mainBot;
        if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
        uStack_40 = (ulonglong)&UNK_1805a6ad8;
        pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
        UStack_18.fields.y = 0.0;
        goto code_r0x0001805a6464;
      }
    }
  }
  goto code_r0x0001805a7c48;
code_r0x0001805a7be3:
  fVar2 = (pUVar21->fields).y;
  fVar7 = (pUVar21->fields).z;
  fVar8 = (pUVar21->fields).w;
  lVar22 = (longlong)(int)uVar26;
  uVar26 = uVar26 + 1;
  pUVar1 = pUVar18->m_Items + lVar22;
  (pUVar1->fields).x = (pUVar21->fields).x;
  (pUVar1->fields).y = fVar2;
  (pUVar1->fields).z = fVar7;
  (pUVar1->fields).w = fVar8;
  pUVar19 = this->queueGroup;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7c48;
  goto code_r0x0001805a7a82;
joined_r0x0001805a7228:
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a723a;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a7249;
  iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
  if (iVar11 <= iVar27) goto code_r0x0001805a648a;
  pUVar19 = this->queueGroup;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a7261;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a7273;
  pUVar16 = UnityEngine_Transform__GetChild(pUVar16,iVar27);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a7282;
  pUVar19 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar16);
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a7294;
  UnityEngine_GameObject__SetActive(pUVar19,true);
  pUVar19 = this->queueGroup;
  iVar27 = iVar27 + 1;
  goto joined_r0x0001805a7228;
joined_r0x0001805a7060:
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001805a72a1;
  if ((int)pUVar3->max_length <= (int)uVar26) {
    pUVar19 = this->mainBot;
    if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
      uStack_40 = (ulonglong)&UNK_1805a70c2;
      pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
      if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = 0.0;
        UStack_18.fields.y = 1.0;
        UStack_18.fields.z = -130.0;
        uStack_40 = (ulonglong)&UNK_1805a70eb;
        UnityEngine_Transform__set_position
                  (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
        pUVar19 = this->mainBot;
        if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
          uStack_40 = (ulonglong)&UNK_1805a7102;
          UnityEngine_GameObject__SetActive(pUVar19,true);
          uStack_40 = (ulonglong)&UNK_1805a7109;
          pUVar14 = UnityEngine_Camera__get_main();
          if (pUVar14 != (UnityEngine_Camera_o *)0x0) {
            uStack_40 = (ulonglong)&UNK_1805a711c;
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar14);
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.fields.x = 0.0;
              UStack_18.fields.y = 90.0;
              UStack_18.fields.z = -150.0;
              uStack_40 = (ulonglong)&UNK_1805a7145;
              UnityEngine_Transform__set_position
                        (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
              pUVar19 = this->followGroup;
              if (pUVar19 != (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7154;
            }
          }
        }
      }
    }
    goto code_r0x0001805a72a1;
  }
  pUVar3 = this->waypointsA;
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001805a72a1;
  if ((uint)pUVar3->max_length <= uVar26) goto code_r0x0001805a72a7;
  if (pUVar3->m_Items[(int)uVar26] == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a709c;
  UnityEngine_GameObject__SetActive(pUVar3->m_Items[(int)uVar26],true);
  pUVar3 = this->waypointsA;
  uVar26 = uVar26 + 1;
  goto joined_r0x0001805a7060;
joined_r0x0001805a6fbf:
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a6fcf;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a6fe2;
  iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
  if (iVar11 <= iVar27) goto code_r0x0001805a648a;
  pUVar19 = this->flockGroup;
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a6ffe;
  pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a7014;
  pUVar16 = UnityEngine_Transform__GetChild(pUVar16,iVar27);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a7027;
  pUVar19 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar16);
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a703d;
  UnityEngine_GameObject__SetActive(pUVar19,true);
  pUVar19 = this->flockGroup;
  iVar27 = iVar27 + 1;
  goto joined_r0x0001805a6fbf;
joined_r0x0001805a6b00:
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001805a72a1;
  if ((int)pUVar3->max_length <= (int)uVar26) {
    pUVar19 = this->mainBot;
    if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
      uStack_40 = (ulonglong)&UNK_1805a6b62;
      pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
      if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = -20.0;
        UStack_18.fields.z = 20.0;
code_r0x0001805a6422:
        UStack_18.fields.y = 1.0;
        uStack_40 = (ulonglong)&UNK_1805a6438;
        UnityEngine_Transform__set_position
                  (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
        pUVar19 = this->mainBot;
        if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
          uStack_40 = (ulonglong)&UNK_1805a644c;
          pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.y = 180.0;
code_r0x0001805a6464:
            UStack_18.fields.z = 0.0;
            UStack_18.fields.x = 0.0;
            uStack_40 = (ulonglong)&UNK_1805a6473;
            UnityEngine_Transform__set_eulerAngles
                      (pUVar16,(UnityEngine_Vector3_o *)&UStack_18);
            pUVar19 = this->mainBot;
            if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
              uStack_40 = (ulonglong)&UNK_1805a648a;
              UnityEngine_GameObject__SetActive(pUVar19,true);
code_r0x0001805a648a:
              pSVar25 = _Str_EnableBehavior;
              puStack_30 = (undefined1 *)0x183477aca;
              bVar9 = System_String__IsNullOrEmpty(_Str_EnableBehavior);
              if (bVar9) {
                puStack_30 = (undefined1 *)0x183477b76;
                uVar24 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
                puStack_30 = (undefined1 *)0x183477b7e;
                __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar24);
                puStack_30 = (undefined1 *)0x183477b8d;
                pSVar25 = (System_String_o *)func_0x00018044faf0(&Str_methodName_is_null_or_empty);
                puStack_30 = (undefined1 *)0x183477b9b;
                System_NullReferenceException___ctor(__this_00,pSVar25);
                puStack_30 = (undefined1 *)0x183477ba7;
                uVar24 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
                puStack_30 = (undefined1 *)0x183477bb2;
                FUN_18044fd80(__this_00,uVar24);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              if ((bool)DAT_184bf31d5 == bVar9) {
                puStack_30 = (undefined1 *)0x183477ae6;
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__
                             );
                puStack_30 = (undefined1 *)0x183477af2;
                il2cpp_init_metadata();
                DAT_184bf31d5 = '\x01';
              }
              if (__this != (BehaviorSelection_o *)0x0) {
                lVar22 = this->super.super.super.super.m_CachedPtr;
                if (lVar22 == 0) {
                  puStack_30 = &LAB_183477b22;
                  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                            ((Il2CppObject *)__this,_Str_obj);
                }
                if (_DAT_184bf3238 == (code *)0x0) {
                  puStack_30 = (undefined1 *)0x183477b3a;
                  _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
                }
                puStack_30 = (undefined1 *)0x183477b46;
                cVar10 = (*_DAT_184bf3238)(lVar22);
                if (cVar10 != '\0') {
                  UStack_18.fields.z = (float)unaff_R14;
                  UStack_18.fields.w = (float)((ulonglong)unaff_R14 >> 0x20);
                  UStack_18.fields.x = (float)unaff_R15;
                  UStack_18.fields.y = (float)((ulonglong)unaff_R15 >> 0x20);
                  if (DAT_184bf31d6 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                                 );
                    il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_GetPinnableReference__);
                    il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_get_Length__);
                    DAT_184bf31d6 = '\x01';
                  }
                  auStack_48 = (undefined1  [8])0x0;
                  uStack_40 = 0;
                  auStack_58 = (undefined1  [8])0x0;
                  uStack_50._0_4_ = 0;
                  uStack_50._4_4_ = 0;
                  uStack_38 = 0;
                  puStack_30 = &stack0x00000008;
                  if (__this == (BehaviorSelection_o *)0x0) {
                    FUN_18044fdc0();
                    FUN_18044bb50();
                    pcVar6 = (code *)swi(3);
                    (*pcVar6)();
                    return;
                  }
                  lVar22 = this->super.super.super.super.m_CachedPtr;
                  if (lVar22 == 0) {
                    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                              ((Il2CppObject *)__this);
                  }
                  if (pSVar25 == (System_String_o *)0x0) {
                    auStack_58 = (undefined1  [8])0x0;
                    uStack_50._0_4_ = 0;
                    uStack_50._4_4_ = 0;
                  }
                  else if ((pSVar25->fields)._stringLength == 0) {
                    pUVar19 = System_IntPtr__op_Explicit
                                        ((UnityEngine_GameObject_o *)0x1);
                    ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                    ((Unity_Collections_NativeText_ReadOnly_o *)pUVar19,
                                     (MethodInfo_5F6C50 *)0x0);
                    UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
                    UStack_28.fields.Length = 0;
                    UStack_28.fields._12_4_ = 0;
                    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                              (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
                    auStack_58 = (undefined1  [8])UStack_28.fields.Ptr;
                    uStack_50._0_4_ = UStack_28.fields.Length;
                    uStack_50._4_4_ = UStack_28.fields._12_4_;
                  }
                  else {
                    auStack_48 = (undefined1  [8])
                                 System_String__GetRawStringData(pSVar25);
                    uStack_40 = (ulonglong)(uint)(pSVar25->fields)._stringLength;
                    ptr_00 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                                       ((System_Span_T__o *)auStack_48,
                                        _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
                    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                              ((Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o
                                *)auStack_58,(Il2CppObject ***)ptr_00,(int32_t)uStack_40,
                               (MethodInfo_627650 *)0x0);
                  }
                  if (_DAT_184bf3240 == (code *)0x0) {
                    _DAT_184bf3240 = (code *)FUN_18044fe30(&UNK_183ad03e0);
                  }
                  (*_DAT_184bf3240)(lVar22,auStack_58,0);
                  return;
                }
                puStack_30 = (undefined1 *)0x183477bd6;
                uVar24 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
                puStack_30 = (undefined1 *)0x183477bde;
                __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar24);
                puStack_30 = (undefined1 *)0x183477bed;
                pSVar25 = (System_String_o *)
                          func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour
                                             );
                puStack_30 = (undefined1 *)0x183477bfb;
                System_ArgumentException___ctor(__this_01,pSVar25);
                puStack_30 = (undefined1 *)0x183477c07;
                uVar24 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
                puStack_30 = (undefined1 *)0x183477c12;
                FUN_18044fd80(__this_01,uVar24);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              puStack_30 = (undefined1 *)0x183477bc4;
              UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                        ((Il2CppObject *)0x0,_Str_obj);
              puStack_30 = (undefined1 *)0x183477bc9;
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
    goto code_r0x0001805a72a1;
  }
  pUVar3 = this->waypoints;
  if (pUVar3 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001805a72a1;
  if ((uint)pUVar3->max_length <= uVar26) {
code_r0x0001805a72a7:
    uStack_40 = (ulonglong)&UNK_1805a72ac;
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pUVar3->m_Items[(int)uVar26] == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
  uStack_40 = (ulonglong)&UNK_1805a6b3c;
  UnityEngine_GameObject__SetActive(pUVar3->m_Items[(int)uVar26],true);
  pUVar3 = this->waypoints;
  uVar26 = uVar26 + 1;
  goto joined_r0x0001805a6b00;
  while( true ) {
    uStack_40 = (ulonglong)&UNK_1805a7171;
    iVar11 = UnityEngine_Transform__get_childCount(pUVar16);
    if (iVar11 <= iVar27) goto code_r0x0001805a648a;
    pUVar19 = this->followGroup;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a718d;
    pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a71a3;
    pUVar16 = UnityEngine_Transform__GetChild(pUVar16,iVar27);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a71b6;
    pUVar19 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pUVar16);
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a71cc;
    UnityEngine_GameObject__SetActive(pUVar19,true);
    pUVar19 = this->followGroup;
    iVar27 = iVar27 + 1;
    if (pUVar19 == (UnityEngine_GameObject_o *)0x0) break;
code_r0x0001805a7154:
    uStack_40 = (ulonglong)&UNK_1805a715e;
    pUVar16 = UnityEngine_GameObject__get_transform(pUVar19);
    if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
  }
code_r0x0001805a72a1:
  uStack_40 = (ulonglong)&UNK_1805a72a6;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a5910


System_String_o * BehaviorSelection__Description(BehaviorSelection_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = _Str_;
  switch(this->selectionType) {
  case 0:
    return _Str_The_Move_Towards_task_will_move_the_agent_towards_the_target;
  case 1:
    return _Str_The_Rotate_Towards_task_rotate_the_agent_towards_the_target_;
  case 2:
    return _Str_The_Seek_task_will_move_the_agent_towards_the_target_with_pa;
  case 3:
    return _Str_The_Flee_task_will_move_the_agent_away_from_the_target_with_;
  case 4:
    return _Str_The_Pursue_task_is_similar_to_the_Seek_task_except_the_Pursu;
  case 5:
    return _Str_The_Evade_task_is_similar_to_the_Flee_task_except_the_Evade_;
  case 6:
    return _Str_The_Follow_task_will_allow_the_agent_to_continuously_follow_;
  case 7:
    return _Str_The_Patrol_task_moves_from_waypoint_to_waypint__In_this_exam;
  case 8:
    return _Str_The_Cover_task_will_move_the_agent_into_cover_from_its_curre;
  case 9:
    return _Str_The_Wander_task_moves_the_agent_randomly_throughout_the_map_;
  case 10:
    return _Str_The_Search_task_will_search_the_map_by_wandering_until_it_fi;
  case 0xb:
    return _Str_The_Within_Distance_task_is_a_conditional_task_that_returns_;
  case 0xc:
    return _Str_The_Can_See_Object_task_is_a_conditional_task_that_returns_s;
  case 0xd:
    return _Str_The_Can_Hear_Object_task_is_a_conditional_task_that_returns_;
  case 0xe:
    return _Str_The_Flock_task_moves_a_group_of_objects_together_in_a_patter;
  case 0xf:
    return _Str_The_Leader_Follow_task_moves_a_group_of_objects_behind_a_lea;
  case 0x10:
    pSVar1 = _Str_The_Queue_task_will_move_a_group_of_objects_through_a_small_;
  }
  return pSVar1;
}


// RVA 0x5a7300


System_String_o * BehaviorSelection__SplitCamelCase(System_String_o *s,MethodInfo *method)

{
  code *pcVar1;
  uint16_t c;
  System_Text_RegularExpressions_Regex_o *__this;
  System_String_o *pSVar2;
  System_String_o *str0;
  MethodInfo *method_00;
  uint16_t auStackX_8 [4];
  
  auStackX_8[0] = 0;
  __this = (System_Text_RegularExpressions_Regex_o *)
           func_0x00018044fd60(System_Text_RegularExpressions_Regex_TypeInfo);
  System_Text_RegularExpressions_Regex___ctor
            (__this,_Str___<__A_Z______A_Z__a_z_____<___A_Z______A_Z_____<__A_Za_z___,0x20);
  if (__this != (System_Text_RegularExpressions_Regex_o *)0x0) {
    pSVar2 = System_Text_RegularExpressions_Regex__Replace(__this,s,_Str__);
    if (pSVar2 != (System_String_o *)0x0) {
      method_00 = (MethodInfo *)0x0;
      c = System_String__get_Chars(pSVar2,0);
      if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      auStackX_8[0] = System_Char__ToUpper(c);
      str0 = System_Char__ToString((uint16_t)auStackX_8,(System_IFormatProvider_o *)0x0,method_00);
      pSVar2 = System_String__Substring(pSVar2,1);
      pSVar2 = System_String__Concat(str0,pSVar2);
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar2 = System_String__Trim(pSVar2);
        return pSVar2;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x5a6300


void BehaviorSelection__SelectionChanged(BehaviorSelection_o *__this,MethodInfo *method)

{
  UnityEngine_Animation_o *pUVar1;
  UnityEngine_GameObject_array *pUVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t iVar7;
  UnityEngine_AnimationState_o *pUVar8;
  UnityEngine_Camera_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *ptr_00;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar12;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar13;
  uint uVar14;
  int iVar15;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  undefined1 auStack_48 [8];
  ulonglong uStack_40;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  undefined4 uStack_c;
  
  if (cRam0000000184bdda21 == '\0') {
    uStack_40 = (ulonglong)&UNK_1805a6325;
    il2cpp_init_metadata(&Str_MarkerEvade);
    uStack_40 = (ulonglong)&UNK_1805a6331;
    il2cpp_init_metadata(&Str_MarkerFlee);
    uStack_40 = (ulonglong)&UNK_1805a633d;
    il2cpp_init_metadata(&Str_EnableBehavior);
    uStack_40 = (ulonglong)&UNK_1805a6349;
    il2cpp_init_metadata(&Str_MarkerFollow);
    uStack_40 = (ulonglong)&UNK_1805a6355;
    il2cpp_init_metadata(&Str_MarkerSeek);
    uStack_40 = (ulonglong)&UNK_1805a6361;
    il2cpp_init_metadata(&Str_MarkerPersue);
    cRam0000000184bdda21 = '\x01';
  }
  uStack_40 = (ulonglong)&UNK_1805a637c;
  BehaviorSelection__DisableAll(__this);
  switch(this->selectionType) {
  case 0:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a63b3;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = -20.0;
    uStack_40 = (ulonglong)&UNK_1805a63e0;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a63f7;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    goto code_r0x0001805a63f7;
  case 1:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a64c4;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 10.0;
    uStack_40 = (ulonglong)&UNK_1805a64f1;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6508;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a651c;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 0.0;
    goto code_r0x0001805a641b;
  case 2:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6545;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a6572;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6589;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a65a8;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerSeek);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a65bf;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a65de;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerSeek);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a65fa;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6619;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerSeek);
code_r0x0001805a63f7:
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a640b;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = -20.0;
code_r0x0001805a641b:
    UStack_18.fields.z = -20.0;
    goto code_r0x0001805a6422;
  case 3:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6632;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a665f;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6676;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6695;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerFlee);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a66ac;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a66cb;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerFlee);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a66e7;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6706;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerFlee);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a671a;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 10.0;
    UStack_18.fields.z = 18.0;
    goto code_r0x0001805a6422;
  case 4:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a674a;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a6777;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a678e;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a67ad;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a67c4;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a67e3;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a67ff;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a681e;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerPersue);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6832;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = -20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 0.0;
    uStack_40 = (ulonglong)&UNK_1805a6859;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a686d;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.y = 90.0;
    goto code_r0x0001805a6464;
  case 5:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6897;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a68c4;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a68db;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a68fa;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerEvade);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6911;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6930;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerEvade);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a694c;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a696b;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerEvade);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a697f;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 0.0;
    UStack_18.fields.z = 18.0;
code_r0x0001805a6422:
    UStack_18.fields.y = 1.0;
    uStack_40 = (ulonglong)&UNK_1805a6438;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a644c;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.y = 180.0;
    goto code_r0x0001805a6464;
  case 6:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a69af;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a69dc;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a69f3;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6a12;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerFollow);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6a29;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6a48;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerFollow);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6a64;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6a83;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerFollow);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6a97;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.z = 15.0;
    break;
  case 7:
    uVar14 = 0;
    pUVar2 = this->waypoints;
    while (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
      if ((int)pUVar2->max_length <= (int)uVar14) {
        pUVar11 = this->mainBot;
        if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
          uStack_40 = (ulonglong)&UNK_1805a6b62;
          pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.x = -20.0;
            UStack_18.fields.z = 20.0;
            goto code_r0x0001805a6422;
          }
        }
        break;
      }
      pUVar2 = this->waypoints;
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar2->max_length <= uVar14) {
code_r0x0001805a72a7:
        uStack_40 = (ulonglong)&UNK_1805a72ac;
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar2->m_Items[(int)uVar14] == (UnityEngine_GameObject_o *)0x0) break;
      uStack_40 = (ulonglong)&UNK_1805a6b3c;
      UnityEngine_GameObject__SetActive(pUVar2->m_Items[(int)uVar14],true);
      uVar14 = uVar14 + 1;
      pUVar2 = this->waypoints;
    }
    goto code_r0x0001805a72a1;
  case 8:
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6b92;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = -5.0;
    UStack_18.fields.z = -10.0;
    break;
  case 9:
    goto code_r0x0001805a6c06;
  case 10:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6bc2;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a6bef;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6c06;
    UnityEngine_GameObject__SetActive(pUVar11,true);
code_r0x0001805a6c06:
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6c1a;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = -20.0;
    UStack_18.fields.z = -20.0;
    break;
  case 0xb:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6c4d;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6c61;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a6c8e;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6cad;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6cc4;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6ce3;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6cff;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6d1e;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerPersue);
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6d32;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = -15.0;
    UStack_18.fields.z = 2.0;
    break;
  case 0xc:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6d65;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6d79;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a6da6;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6dc5;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6ddc;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6dfb;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6e17;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6e36;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerPersue);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6e50;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
    goto code_r0x0001805a6e50;
  case 0xd:
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6e97;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar11 = this->marker;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6eab;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = 20.0;
    UStack_18.fields.y = 1.0;
    UStack_18.fields.z = 20.0;
    uStack_40 = (ulonglong)&UNK_1805a6ed8;
    UnityEngine_Transform__set_position(pUVar10,&UStack_18);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6ef7;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6f0e;
    UnityEngine_AnimationState__set_time(pUVar8,0.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6f2d;
    pUVar8 = UnityEngine_Animation__get_Item(pUVar1,_Str_MarkerPersue);
    if (pUVar8 == (UnityEngine_AnimationState_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6f49;
    UnityEngine_AnimationState__set_speed(pUVar8,1.0);
    pUVar1 = this->markerAnimation;
    if (pUVar1 == (UnityEngine_Animation_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6f68;
    UnityEngine_Animation__Play(pUVar1,_Str_MarkerPersue);
code_r0x0001805a6e50:
    pUVar11 = this->mainBot;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a72a1;
    uStack_40 = (ulonglong)&UNK_1805a6e64;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a72a1;
    UStack_18.fields.x = -15.0;
    UStack_18.fields.z = -10.0;
    break;
  case 0xe:
    uStack_40 = (ulonglong)&UNK_1805a6f74;
    pUVar9 = UnityEngine_Camera__get_main();
    if (pUVar9 != (UnityEngine_Camera_o *)0x0) {
      uStack_40 = (ulonglong)&UNK_1805a6f87;
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar9);
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = 0.0;
        UStack_18.fields.y = 90.0;
        UStack_18.fields.z = -150.0;
        uStack_40 = (ulonglong)&UNK_1805a6fb4;
        UnityEngine_Transform__set_position(pUVar10,&UStack_18);
        iVar15 = 0;
        pUVar11 = this->flockGroup;
        while (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
          uStack_40 = (ulonglong)&UNK_1805a6fcf;
          pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a6fe2;
          iVar7 = UnityEngine_Transform__get_childCount(pUVar10);
          if (iVar7 <= iVar15) goto code_r0x0001805a648a;
          pUVar11 = this->flockGroup;
          if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a6ffe;
          pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a7014;
          pUVar10 = UnityEngine_Transform__GetChild(pUVar10,iVar15);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a7027;
          pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar10);
          if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a703d;
          UnityEngine_GameObject__SetActive(pUVar11,true);
          iVar15 = iVar15 + 1;
          pUVar11 = this->flockGroup;
        }
      }
    }
    goto code_r0x0001805a72a1;
  case 0xf:
    iVar15 = 0;
    uVar14 = 0;
    pUVar2 = this->waypointsA;
    while (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
      if ((int)pUVar2->max_length <= (int)uVar14) {
        pUVar11 = this->mainBot;
        if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
          uStack_40 = (ulonglong)&UNK_1805a70c2;
          pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.x = 0.0;
            UStack_18.fields.y = 1.0;
            UStack_18.fields.z = -130.0;
            uStack_40 = (ulonglong)&UNK_1805a70eb;
            UnityEngine_Transform__set_position(pUVar10,&UStack_18);
            pUVar11 = this->mainBot;
            if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
              uStack_40 = (ulonglong)&UNK_1805a7102;
              UnityEngine_GameObject__SetActive(pUVar11,true);
              uStack_40 = (ulonglong)&UNK_1805a7109;
              pUVar9 = UnityEngine_Camera__get_main();
              if (pUVar9 != (UnityEngine_Camera_o *)0x0) {
                uStack_40 = (ulonglong)&UNK_1805a711c;
                pUVar10 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar9);
                if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                  UStack_18.fields.x = 0.0;
                  UStack_18.fields.y = 90.0;
                  UStack_18.fields.z = -150.0;
                  uStack_40 = (ulonglong)&UNK_1805a7145;
                  UnityEngine_Transform__set_position(pUVar10,&UStack_18);
                  pUVar11 = this->followGroup;
                  if (pUVar11 != (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a7154;
                }
              }
            }
          }
        }
        break;
      }
      pUVar2 = this->waypointsA;
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar2->max_length <= uVar14) goto code_r0x0001805a72a7;
      if (pUVar2->m_Items[(int)uVar14] == (UnityEngine_GameObject_o *)0x0) break;
      uStack_40 = (ulonglong)&UNK_1805a709c;
      UnityEngine_GameObject__SetActive(pUVar2->m_Items[(int)uVar14],true);
      uVar14 = uVar14 + 1;
      pUVar2 = this->waypointsA;
    }
    goto code_r0x0001805a72a1;
  case 0x10:
    pUVar11 = this->marker;
    if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
      uStack_40 = (ulonglong)&UNK_1805a71f6;
      pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = 45.0;
        UStack_18.fields.y = 1.0;
        UStack_18.fields.z = 0.0;
        uStack_40 = (ulonglong)&UNK_1805a721d;
        UnityEngine_Transform__set_position(pUVar10,&UStack_18);
        iVar15 = 0;
        pUVar11 = this->queueGroup;
        while (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
          uStack_40 = (ulonglong)&UNK_1805a723a;
          pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a7249;
          iVar7 = UnityEngine_Transform__get_childCount(pUVar10);
          if (iVar7 <= iVar15) goto code_r0x0001805a648a;
          pUVar11 = this->queueGroup;
          if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a7261;
          pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a7273;
          pUVar10 = UnityEngine_Transform__GetChild(pUVar10,iVar15);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a7282;
          pUVar11 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar10);
          if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
          uStack_40 = (ulonglong)&UNK_1805a7294;
          UnityEngine_GameObject__SetActive(pUVar11,true);
          iVar15 = iVar15 + 1;
          pUVar11 = this->queueGroup;
        }
      }
    }
    goto code_r0x0001805a72a1;
  default:
    goto code_r0x0001805a648a;
  }
  UStack_18.fields.y = 1.0;
  uStack_40 = (ulonglong)&UNK_1805a6ac4;
  UnityEngine_Transform__set_position(pUVar10,&UStack_18);
  pUVar11 = this->mainBot;
  if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
    uStack_40 = (ulonglong)&UNK_1805a6ad8;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
      UStack_18.fields.y = 0.0;
code_r0x0001805a6464:
      UStack_18.fields.z = 0.0;
      UStack_18.fields.x = 0.0;
      uStack_40 = (ulonglong)&UNK_1805a6473;
      UnityEngine_Transform__set_eulerAngles(pUVar10,&UStack_18);
      pUVar11 = this->mainBot;
      if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
        uStack_40 = (ulonglong)&UNK_1805a648a;
        UnityEngine_GameObject__SetActive(pUVar11,true);
code_r0x0001805a648a:
        pSVar13 = _Str_EnableBehavior;
        puStack_30 = (undefined1 *)0x183477aca;
        bVar5 = System_String__IsNullOrEmpty(_Str_EnableBehavior);
        if (bVar5) {
          puStack_30 = (undefined1 *)0x183477b76;
          uVar12 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
          puStack_30 = (undefined1 *)0x183477b7e;
          __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar12);
          puStack_30 = (undefined1 *)0x183477b8d;
          pSVar13 = (System_String_o *)func_0x00018044faf0(&Str_methodName_is_null_or_empty);
          puStack_30 = (undefined1 *)0x183477b9b;
          System_NullReferenceException___ctor(__this_00,pSVar13);
          puStack_30 = (undefined1 *)0x183477ba7;
          uVar12 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
          puStack_30 = (undefined1 *)0x183477bb2;
          FUN_18044fd80(__this_00,uVar12);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if ((bool)DAT_184bf31d5 == bVar5) {
          puStack_30 = (undefined1 *)0x183477ae6;
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__);
          puStack_30 = (undefined1 *)0x183477af2;
          il2cpp_init_metadata();
          DAT_184bf31d5 = '\x01';
        }
        if (__this == (BehaviorSelection_o *)0x0) {
          puStack_30 = (undefined1 *)0x183477bc4;
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)0x0,_Str_obj);
          puStack_30 = (undefined1 *)0x183477bc9;
          /*NullRef*/ THROW();
          return;
        }
        lVar3 = this->super.super.super.super.m_CachedPtr;
        if (lVar3 == 0) {
          puStack_30 = &LAB_183477b22;
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)__this,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          puStack_30 = (undefined1 *)0x183477b3a;
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        puStack_30 = (undefined1 *)0x183477b46;
        cVar6 = (*_DAT_184bf3238)(lVar3);
        if (cVar6 == '\0') {
          puStack_30 = (undefined1 *)0x183477bd6;
          uVar12 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
          puStack_30 = (undefined1 *)0x183477bde;
          __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar12);
          puStack_30 = (undefined1 *)0x183477bed;
          pSVar13 = (System_String_o *)
                    func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
          puStack_30 = (undefined1 *)0x183477bfb;
          System_ArgumentException___ctor(__this_01,pSVar13);
          puStack_30 = (undefined1 *)0x183477c07;
          uVar12 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
          puStack_30 = (undefined1 *)0x183477c12;
          FUN_18044fd80(__this_01,uVar12);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        UStack_18.fields.z = (float)unaff_R14;
        uStack_c = (undefined4)((ulonglong)unaff_R14 >> 0x20);
        UStack_18.fields.x = (float)unaff_R15;
        UStack_18.fields.y = (float)((ulonglong)unaff_R15 >> 0x20);
        if (DAT_184bf31d6 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                       );
          il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          il2cpp_init_metadata(&Method_System_ReadOnlySpan<char>_get_Length__);
          DAT_184bf31d6 = '\x01';
        }
        auStack_48 = (undefined1  [8])0x0;
        uStack_40 = 0;
        UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
        UStack_58.fields.Length = 0;
        UStack_58.fields._12_4_ = 0;
        uStack_38 = 0;
        puStack_30 = &stack0x00000008;
        if (__this != (BehaviorSelection_o *)0x0) {
          lVar3 = this->super.super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)__this);
          }
          if (pSVar13 == (System_String_o *)0x0) {
            UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
            UStack_58.fields.Length = 0;
            UStack_58.fields._12_4_ = 0;
          }
          else if ((pSVar13->fields)._stringLength == 0) {
            pUVar11 = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
            ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                            ((Unity_Collections_NativeText_ReadOnly_o *)pUVar11,
                             (MethodInfo_5F6C50 *)0x0);
            UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
            UStack_28.fields.Length = 0;
            UStack_28.fields._12_4_ = 0;
            World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                      (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
            UStack_58.fields.Ptr = UStack_28.fields.Ptr;
            UStack_58.fields.Length = UStack_28.fields.Length;
            UStack_58.fields._12_4_ = UStack_28.fields._12_4_;
          }
          else {
            auStack_48 = (undefined1  [8])System_String__GetRawStringData(pSVar13)
            ;
            uStack_40 = (ulonglong)(uint)(pSVar13->fields)._stringLength;
            ptr_00 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                               ((System_Span_T__o *)auStack_48,
                                _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
            World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                      (&UStack_58,(Il2CppObject ***)ptr_00,(int32_t)uStack_40,
                       (MethodInfo_627650 *)0x0);
          }
          if (_DAT_184bf3240 == (code *)0x0) {
            _DAT_184bf3240 = (code *)FUN_18044fe30(&UNK_183ad03e0);
          }
          (*_DAT_184bf3240)(lVar3,&UStack_58,0);
          return;
        }
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
  }
code_r0x0001805a72a1:
  uStack_40 = (ulonglong)&UNK_1805a72a6;
  /*NullRef*/ THROW();
  return;
  while( true ) {
    uStack_40 = (ulonglong)&UNK_1805a7171;
    iVar7 = UnityEngine_Transform__get_childCount(pUVar10);
    if (iVar7 <= iVar15) goto code_r0x0001805a648a;
    pUVar11 = this->followGroup;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a718d;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a71a3;
    pUVar10 = UnityEngine_Transform__GetChild(pUVar10,iVar15);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a71b6;
    pUVar11 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pUVar10);
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
    uStack_40 = (ulonglong)&UNK_1805a71cc;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    pUVar11 = this->followGroup;
    iVar15 = iVar15 + 1;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
code_r0x0001805a7154:
    uStack_40 = (ulonglong)&UNK_1805a715e;
    pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
  }
  goto code_r0x0001805a72a1;
}


// RVA 0x5a5b90


void BehaviorSelection__DisableAll(BehaviorSelection_o *__this,MethodInfo *method)

{
  UnityEngine_Quaternion_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  System_Collections_Generic_Dictionary_int__ulong__o *pSVar8;
  UnityEngine_Animation_o *__this_00;
  UnityEngine_Vector3_array *pUVar9;
  UnityEngine_Quaternion_array *pUVar10;
  code *pcVar11;
  int32_t iVar12;
  BehaviorDesigner_Runtime_Behavior_o *pBVar13;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_GameObject_array *pUVar16;
  uint uVar17;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_Fields UStack_18;
  
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_EnableBehavior);
  pSVar8 = (System_Collections_Generic_Dictionary_int__ulong__o *)this->behaviorTreeGroup
  ;
  if ((pSVar8 != (System_Collections_Generic_Dictionary_int__ulong__o *)0x0) &&
     (pBVar13 = (BehaviorDesigner_Runtime_Behavior_o *)
                System_Collections_Generic_Dictionary<int__long>__get_Item
                          (pSVar8,this->prevSelectionType,
                           _Method_System_Collections_Generic_Dictionary<int__BehaviorTree>_get_Item__
                          ), pBVar13 != (BehaviorDesigner_Runtime_Behavior_o *)0x0)) {
    BehaviorDesigner_Runtime_Behavior__DisableBehavior(pBVar13);
    if (this->prevSelectionType == 0xf) {
      pSVar8 = (System_Collections_Generic_Dictionary_int__ulong__o *)
               this->behaviorTreeGroup;
      if ((pSVar8 == (System_Collections_Generic_Dictionary_int__ulong__o *)0x0) ||
         (pBVar13 = (BehaviorDesigner_Runtime_Behavior_o *)
                    System_Collections_Generic_Dictionary<int__long>__get_Item
                              (pSVar8,0x11,
                               _Method_System_Collections_Generic_Dictionary<int__BehaviorTree>_get_Item__
                              ), pBVar13 == (BehaviorDesigner_Runtime_Behavior_o *)0x0))
      goto code_r0x0001805a627f;
      BehaviorDesigner_Runtime_Behavior__DisableBehavior(pBVar13);
    }
    __this_00 = this->markerAnimation;
    if (__this_00 != (UnityEngine_Animation_o *)0x0) {
      UnityEngine_Animation__Stop(__this_00);
      pUVar15 = this->marker;
      if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar15,false);
        pUVar15 = this->mainBot;
        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar15,false);
          __this_01 = UnityEngine_Camera__get_main();
          if ((__this_01 != (UnityEngine_Camera_o *)0x0) &&
             (pUVar14 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01),
             pUVar14 != (UnityEngine_Transform_o *)0x0)) {
            UStack_28.fields.x = 0.0;
            UStack_28.fields.y = 90.0;
            UStack_28.fields.z = 0.0;
            UnityEngine_Transform__set_position(pUVar14,&UStack_28);
            pUVar15 = this->flockGroup;
            uVar17 = 0;
            if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
              while (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
                    pUVar14 != (UnityEngine_Transform_o *)0x0) {
                iVar12 = UnityEngine_Transform__get_childCount(pUVar14);
                if (iVar12 <= (int)uVar17) {
                  pUVar15 = this->followGroup;
                  uVar17 = 0;
                  if (pUVar15 != (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a5e95;
                  break;
                }
                pUVar15 = this->flockGroup;
                if ((((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
                     (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
                     pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
                    (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
                    pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
                   (pUVar15 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar14),
                   pUVar15 == (UnityEngine_GameObject_o *)0x0)) break;
                UnityEngine_GameObject__SetActive(pUVar15,false);
                pUVar15 = this->flockGroup;
                if (((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
                    (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
                    pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
                   (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
                   pUVar14 == (UnityEngine_Transform_o *)0x0)) break;
                pUVar14 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar14);
                pUVar9 = this->flockGroupPosition;
                if (pUVar9 == (UnityEngine_Vector3_array *)0x0) break;
                if ((uint)pUVar9->max_length <= uVar17) goto code_r0x0001805a6285;
                if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
                uVar2 = pUVar9->m_Items[(int)uVar17].fields.x;
                uVar5 = pUVar9->m_Items[(int)uVar17].fields.y;
                UStack_28.fields.z = pUVar9->m_Items[(int)uVar17].fields.z;
                UStack_28.fields.x = (float)uVar2;
                UStack_28.fields.y = (float)uVar5;
                UnityEngine_Transform__set_position(pUVar14,&UStack_28);
                pUVar15 = this->flockGroup;
                if (((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
                    (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
                    pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
                   (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
                   pUVar14 == (UnityEngine_Transform_o *)0x0)) break;
                pUVar14 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar14);
                pUVar10 = this->flockGroupRotation;
                if (pUVar10 == (UnityEngine_Quaternion_array *)0x0) break;
                if ((uint)pUVar10->max_length <= uVar17) goto code_r0x0001805a6285;
                if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
                pUVar1 = pUVar10->m_Items + (int)uVar17;
                UStack_18.x = (pUVar1->fields).x;
                UStack_18.y = (pUVar1->fields).y;
                UStack_18.z = (pUVar1->fields).z;
                UStack_18.w = (pUVar1->fields).w;
                UnityEngine_Transform__set_rotation
                          (pUVar14,(UnityEngine_Quaternion_o *)&UStack_18);
                pUVar15 = this->flockGroup;
                uVar17 = uVar17 + 1;
                if (pUVar15 == (UnityEngine_GameObject_o *)0x0) break;
              }
            }
          }
        }
      }
    }
  }
  goto code_r0x0001805a627f;
code_r0x0001805a5e95:
  pUVar14 = UnityEngine_GameObject__get_transform(pUVar15);
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a627f;
  iVar12 = UnityEngine_Transform__get_childCount(pUVar14);
  if (iVar12 <= (int)uVar17) {
    pUVar15 = this->queueGroup;
    uVar17 = 0;
    if (pUVar15 != (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a6040;
    goto code_r0x0001805a627f;
  }
  pUVar15 = this->followGroup;
  if ((((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
       (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
       pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
      (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
      pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar14),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001805a627f;
  UnityEngine_GameObject__SetActive(pUVar15,false);
  pUVar15 = this->followGroup;
  if (((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
      (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
      pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
     pUVar14 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001805a627f;
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar14);
  pUVar9 = this->followGroupPosition;
  if (pUVar9 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001805a627f;
  if ((uint)pUVar9->max_length <= uVar17) goto code_r0x0001805a6285;
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a627f;
  uVar3 = pUVar9->m_Items[(int)uVar17].fields.x;
  uVar6 = pUVar9->m_Items[(int)uVar17].fields.y;
  UStack_28.fields.z = pUVar9->m_Items[(int)uVar17].fields.z;
  UStack_28.fields.x = (float)uVar3;
  UStack_28.fields.y = (float)uVar6;
  UnityEngine_Transform__set_position(pUVar14,&UStack_28);
  pUVar15 = this->followGroup;
  if (((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
      (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
      pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
     pUVar14 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001805a627f;
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar14);
  pUVar10 = this->followGroupRotation;
  if (pUVar10 == (UnityEngine_Quaternion_array *)0x0) goto code_r0x0001805a627f;
  if ((uint)pUVar10->max_length <= uVar17) goto code_r0x0001805a6285;
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a627f;
  pUVar1 = pUVar10->m_Items + (int)uVar17;
  UStack_18.x = (pUVar1->fields).x;
  UStack_18.y = (pUVar1->fields).y;
  UStack_18.z = (pUVar1->fields).z;
  UStack_18.w = (pUVar1->fields).w;
  UnityEngine_Transform__set_rotation
            (pUVar14,(UnityEngine_Quaternion_o *)&UStack_18);
  pUVar15 = this->followGroup;
  uVar17 = uVar17 + 1;
  if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a627f;
  goto code_r0x0001805a5e95;
code_r0x0001805a6040:
  pUVar14 = UnityEngine_GameObject__get_transform(pUVar15);
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a627f;
  iVar12 = UnityEngine_Transform__get_childCount(pUVar14);
  if (iVar12 <= (int)uVar17) {
    pUVar16 = this->waypoints;
    uVar17 = 0;
    if (pUVar16 != (UnityEngine_GameObject_array *)0x0) goto code_r0x0001805a61e8;
    goto code_r0x0001805a627f;
  }
  pUVar15 = this->queueGroup;
  if ((((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
       (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
       pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
      (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
      pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar14),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001805a627f;
  UnityEngine_GameObject__SetActive(pUVar15,false);
  pUVar15 = this->queueGroup;
  if (((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
      (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
      pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
     pUVar14 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001805a627f;
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar14);
  pUVar9 = this->queueGroupPosition;
  if (pUVar9 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001805a627f;
  if ((uint)pUVar9->max_length <= uVar17) goto code_r0x0001805a6285;
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a627f;
  uVar4 = pUVar9->m_Items[(int)uVar17].fields.x;
  uVar7 = pUVar9->m_Items[(int)uVar17].fields.y;
  UStack_28.fields.z = pUVar9->m_Items[(int)uVar17].fields.z;
  UStack_28.fields.x = (float)uVar4;
  UStack_28.fields.y = (float)uVar7;
  UnityEngine_Transform__set_position(pUVar14,&UStack_28);
  pUVar15 = this->queueGroup;
  if (((pUVar15 == (UnityEngine_GameObject_o *)0x0) ||
      (pUVar14 = UnityEngine_GameObject__get_transform(pUVar15),
      pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar14 = UnityEngine_Transform__GetChild(pUVar14,uVar17),
     pUVar14 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001805a627f;
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar14);
  pUVar10 = this->queueGroupRotation;
  if (pUVar10 == (UnityEngine_Quaternion_array *)0x0) goto code_r0x0001805a627f;
  if ((uint)pUVar10->max_length <= uVar17) goto code_r0x0001805a6285;
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001805a627f;
  pUVar1 = pUVar10->m_Items + (int)uVar17;
  UStack_18.x = (pUVar1->fields).x;
  UStack_18.y = (pUVar1->fields).y;
  UStack_18.z = (pUVar1->fields).z;
  UStack_18.w = (pUVar1->fields).w;
  UnityEngine_Transform__set_rotation
            (pUVar14,(UnityEngine_Quaternion_o *)&UStack_18);
  pUVar15 = this->queueGroup;
  uVar17 = uVar17 + 1;
  if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a627f;
  goto code_r0x0001805a6040;
joined_r0x0001805a6234:
  if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001805a627f;
  if ((int)pUVar16->max_length <= (int)uVar17) {
    return;
  }
  pUVar16 = this->waypointsA;
  if (pUVar16 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001805a627f;
  if ((uint)pUVar16->max_length <= uVar17) {
code_r0x0001805a6285:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pUVar16->m_Items[(int)uVar17] == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001805a627f;
  UnityEngine_GameObject__SetActive(pUVar16->m_Items[(int)uVar17],false);
  pUVar16 = this->waypointsA;
  uVar17 = uVar17 + 1;
  goto joined_r0x0001805a6234;
  while( true ) {
    if ((uint)pUVar16->max_length <= uVar17) goto code_r0x0001805a6285;
    if (pUVar16->m_Items[(int)uVar17] == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive(pUVar16->m_Items[(int)uVar17],false);
    pUVar16 = this->waypoints;
    uVar17 = uVar17 + 1;
    if (pUVar16 == (UnityEngine_GameObject_array *)0x0) break;
code_r0x0001805a61e8:
    if ((int)pUVar16->max_length <= (int)uVar17) {
      pUVar16 = this->waypointsA;
      uVar17 = 0;
      goto joined_r0x0001805a6234;
    }
    pUVar16 = this->waypoints;
    if (pUVar16 == (UnityEngine_GameObject_array *)0x0) break;
  }
code_r0x0001805a627f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5a6290


System_Collections_IEnumerator_o *
BehaviorSelection__EnableBehavior(BehaviorSelection_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(BehaviorSelection_<EnableBehavior>d__24_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x5a7c60


void BehaviorSelection___ctor(BehaviorSelection_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<int__BehaviorTree>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,_Method_System_Collections_Generic_Dictionary<int__BehaviorTree>__ctor__);
  this->behaviorTreeGroup =
       (System_Collections_Generic_Dictionary_int__BehaviorTree__o *)__this_00;
  func_0x00018044ee10(&this->behaviorTreeGroup,__this_00);
  return;
}


