// RVA 0x1ffa710


void MoreMountains_Tools_MMAnimatorMirror__Initialization
               (MoreMountains_Tools_MMAnimatorMirror_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_AnimatorControllerParameter_array *pUVar3;
  UnityEngine_AnimatorControllerParameter_o *__this_00;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t iVar7;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_AnimatorControllerParameter_array *pUVar9;
  UnityEngine_AnimatorControllerParameter_o *pUVar10;
  longlong lVar11;
  System_Collections_Generic_List_MMAnimatorMirror_MMAnimatorMirrorBind__o *__this_02;
  UnityEngine_Tilemaps_TileBase_o *pUVar12;
  UnityEngine_Tilemaps_TileBase_o *pUVar13;
  undefined8 uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  
  if (cRam0000000184be6c9e == '\0') {
    il2cpp_init_metadata(&UnityEngine_AnimatorControllerParameter___TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Animator>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6c9e = '\x01';
  }
  pUVar2 = (UnityEngine_Object_o *)this->TargetAnimator;
  bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000181ffab05;
    pUVar8 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_01,_Method_UnityEngine_GameObject_GetComponent<Animator>__);
    this->TargetAnimator = pUVar8;
    func_0x00018044ee10(&this->TargetAnimator);
  }
  pUVar2 = (UnityEngine_Object_o *)this->TargetAnimator;
  bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pUVar2 = (UnityEngine_Object_o *)this->SourceAnimator;
    bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      pUVar8 = this->SourceAnimator;
      if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
        iVar7 = UnityEngine_Animator__get_parameterCount(pUVar8);
        pUVar9 = (UnityEngine_AnimatorControllerParameter_array *)
                 func_0x00018044ee90(UnityEngine_AnimatorControllerParameter___TypeInfo,iVar7);
        this->_sourceParameters = pUVar9;
        func_0x00018044ee10(&this->_sourceParameters);
        uVar16 = 0;
        if (0 < iVar7) {
          do {
            pUVar8 = this->SourceAnimator;
            if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto code_r0x000181ffab05;
            pUVar9 = this->_sourceParameters;
            uVar17 = (uint)uVar16;
            pUVar10 = UnityEngine_Animator__GetParameter(pUVar8,uVar17);
            if (pUVar9 == (UnityEngine_AnimatorControllerParameter_array *)0x0)
            goto code_r0x000181ffab05;
            if ((pUVar10 != (UnityEngine_AnimatorControllerParameter_o *)0x0) &&
               (lVar11 = func_0x00018044ee30(pUVar10,(((pUVar9->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar14 = func_0x00018044f6f0();
              FUN_18044fd80(uVar14,0);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((uint)pUVar9->max_length <= uVar17) goto code_r0x000181ffaaff;
            pUVar9->m_Items[uVar16] = pUVar10;
            func_0x00018044ee10(pUVar9->m_Items + uVar16);
            uVar16 = (ulonglong)(uVar17 + 1);
          } while ((int)(uVar17 + 1) < iVar7);
        }
        pUVar8 = this->TargetAnimator;
        if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
          iVar7 = UnityEngine_Animator__get_parameterCount(pUVar8);
          pUVar9 = (UnityEngine_AnimatorControllerParameter_array *)
                   func_0x00018044ee90(UnityEngine_AnimatorControllerParameter___TypeInfo,iVar7);
          this->_targetParameters = pUVar9;
          func_0x00018044ee10(&this->_targetParameters,pUVar9);
          uVar16 = 0;
          if (0 < iVar7) {
            do {
              pUVar8 = this->TargetAnimator;
              if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto code_r0x000181ffab05;
              pUVar9 = this->_targetParameters;
              uVar17 = (uint)uVar16;
              pUVar10 = UnityEngine_Animator__GetParameter(pUVar8,uVar17);
              if (pUVar9 == (UnityEngine_AnimatorControllerParameter_array *)0x0)
              goto code_r0x000181ffab05;
              if ((pUVar10 != (UnityEngine_AnimatorControllerParameter_o *)0x0) &&
                 (lVar11 = func_0x00018044ee30(pUVar10,(((pUVar9->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar14 = func_0x00018044f6f0();
                FUN_18044fd80(uVar14,0);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              if ((uint)pUVar9->max_length <= uVar17) goto code_r0x000181ffaaff;
              pUVar9->m_Items[uVar16] = pUVar10;
              func_0x00018044ee10(pUVar9->m_Items + uVar16,pUVar10);
              uVar16 = (ulonglong)(uVar17 + 1);
            } while ((int)(uVar17 + 1) < iVar7);
          }
          __this_02 = (System_Collections_Generic_List_MMAnimatorMirror_MMAnimatorMirrorBind__o *)
                      func_0x00018044fd60(
                                         System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>_TypeInfo
                                         );
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
                     _Method_System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>__ctor__
                    );
          this->_updateParameters = __this_02;
          func_0x00018044ee10(&this->_updateParameters);
          pUVar9 = this->_sourceParameters;
          if (pUVar9 != (UnityEngine_AnimatorControllerParameter_array *)0x0) {
            uVar17 = 0;
            do {
              if ((int)pUVar9->max_length <= (int)uVar17) {
                return;
              }
              if ((uint)pUVar9->max_length <= uVar17) {
code_r0x000181ffaaff:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pUVar3 = this->_targetParameters;
              pUVar10 = pUVar9->m_Items[(int)uVar17];
              uVar15 = 0;
              if (pUVar3 == (UnityEngine_AnimatorControllerParameter_array *)0x0) break;
              for (; uVar1 = (uint)pUVar3->max_length, (int)uVar15 < (int)uVar1; uVar15 = uVar15 + 1
                  ) {
                if (uVar1 <= uVar15) goto code_r0x000181ffaaff;
                if (pUVar10 == (UnityEngine_AnimatorControllerParameter_o *)0x0)
                goto code_r0x000181ffab05;
                __this_00 = pUVar3->m_Items[(int)uVar15];
                pUVar12 = UnityEngine_UIElements_DropdownMenu__MenuItems
                                    ((UnityEngine_Tilemaps_Tilemap_SyncTile_o *)pUVar10);
                if (__this_00 == (UnityEngine_AnimatorControllerParameter_o *)0x0)
                goto code_r0x000181ffab05;
                pUVar13 = UnityEngine_UIElements_DropdownMenu__MenuItems
                                    ((UnityEngine_Tilemaps_Tilemap_SyncTile_o *)__this_00);
                cVar6 = func_0x000182133030(pUVar12,pUVar13,0);
                if (cVar6 != '\0') {
                  UnityEngine_AnimatorControllerParameter__get_nameHash(pUVar10);
                  UnityEngine_UIElements_ObjectPool<object>__get_maxSize(pUVar10);
                  if (this->_updateParameters ==
                      (System_Collections_Generic_List_MMAnimatorMirror_MMAnimatorMirrorBind__o *)
                      0x0) goto code_r0x000181ffab05;
                  FUN_180004ed0();
                }
              }
              uVar17 = uVar17 + 1;
            } while( true );
          }
        }
      }
code_r0x000181ffab05:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x1ffab10


void MoreMountains_Tools_MMAnimatorMirror__Mirror
               (MoreMountains_Tools_MMAnimatorMirror_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  System_Collections_Generic_List_MMAnimatorMirror_MMAnimatorMirrorBind__o *__this_00;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  uint value;
  int32_t id;
  MethodInfo *method_00;
  float value_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  if (cRam0000000184be6c9f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAnimatorMirror_MMAnimatorMirrorBind>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAnimatorMirror_MMAnimatorMirrorBind>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAnimatorMirror_MMAnimatorMirrorBind>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>_GetEnumerator__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6c9f = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  pUVar1 = (UnityEngine_Object_o *)this->TargetAnimator;
  bVar6 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    pUVar1 = (UnityEngine_Object_o *)this->SourceAnimator;
    bVar6 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      __this_00 = this->_updateParameters;
      if (__this_00 ==
          (System_Collections_Generic_List_MMAnimatorMirror_MMAnimatorMirrorBind__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      method_00 = 
      _Method_System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>_GetEnumerator__
      ;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                 (System_Collections_Generic_List_TextSection_Relocation__o *)__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MMAnimatorMirror_MMAnimatorMirrorBind>_GetEnumerator__
                );
      auStack_48 = (undefined1  [8])auStack_60._0_8_;
      pvStack_40 = (void *)auStack_60._8_8_;
      pIStack_38 = pIStack_50;
      auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
code_r0x000181ffac20:
      bVar6 = System_Collections_Generic_List_Enumerator<DataPoint<int>>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                         _Method_System_Collections_Generic_List_Enumerator<MMAnimatorMirror_MMAnimatorMirrorBind>_MoveNext__
                        );
      if (bVar6) {
        iVar5 = (int)((ulonglong)pIStack_38 >> 0x20);
        id = (int32_t)pIStack_38;
        if (iVar5 == 1) {
          pUVar2 = this->SourceAnimator;
          if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto code_r0x000181ffadc3;
          pUVar3 = this->TargetAnimator;
          method_00 = (MethodInfo *)0x0;
          value_00 = UnityEngine_Animator__GetFloat(pUVar2,id);
          if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto code_r0x000181ffadbe;
          UnityEngine_Animator__SetFloat(pUVar3,id,value_00);
        }
        else if (iVar5 != 2) {
          if (iVar5 == 3) {
            pUVar2 = this->SourceAnimator;
            if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
              pUVar3 = this->TargetAnimator;
              value = UnityEngine_Animator__GetInteger(pUVar2,id);
              if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto code_r0x000181ffadb4;
              method_00 = (MethodInfo *)(ulonglong)value;
              UnityEngine_Animator__SetInteger(pUVar3,id,value);
              goto code_r0x000181ffac20;
            }
          }
          else {
            if (iVar5 == 4) {
              pUVar2 = this->SourceAnimator;
              if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                pUVar3 = this->TargetAnimator;
                bVar6 = UnityEngine_Animator__GetBool(pUVar2,id);
                if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto code_r0x000181ffadaa;
                method_00 = (MethodInfo *)(ulonglong)bVar6;
                UnityEngine_Animator__SetBool(pUVar3,id,bVar6);
                goto code_r0x000181ffac20;
              }
            }
            else {
              if (iVar5 != 9) goto code_r0x000181ffac20;
              pUVar2 = this->SourceAnimator;
              if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                bVar6 = UnityEngine_Animator__GetBool(pUVar2,id);
                pUVar2 = this->TargetAnimator;
                if (bVar6) {
                  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                    method_00 = (MethodInfo *)0x0;
                    UnityEngine_Animator__SetTrigger(pUVar2,id);
                    goto code_r0x000181ffac20;
                  }
                }
                else {
                  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
                    method_00 = (MethodInfo *)0x0;
                    UnityEngine_Animator__ResetTrigger(pUVar2,id);
                    goto code_r0x000181ffac20;
                  }
                  FUN_18044fdc0();
                }
                FUN_18044fdc0();
              }
              FUN_18044fdc0();
code_r0x000181ffadaa:
              FUN_18044fdc0();
            }
            FUN_18044fdc0();
code_r0x000181ffadb4:
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
code_r0x000181ffadbe:
          FUN_18044fdc0();
code_r0x000181ffadc3:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        goto code_r0x000181ffac20;
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<MMAnimatorMirror_MMAnimatorMirrorBind>_Dispose__
                 ,method_00);
    }
  }
  return;
}


