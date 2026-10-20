// RVA 0x7eb960


void ODD_Localization_TmpFontLocaleApplier__Awake
               (ODD_Localization_TmpFontLocaleApplier_o *__this,MethodInfo *method)

{
  ODD_Localization_TmpFontLocaleMappings_o *pOVar1;
  ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *__this_00;
  TMPro_TMP_FontAsset_o *x;
  TMPro_TMP_Text_o *pTVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  System_Globalization_CultureInfo_o *pSVar5;
  TMPro_TMP_FontAsset_o *pTVar6;
  bool bVar7;
  GlobalGameDataHolder_o *pGVar8;
  UnityEngine_Material_o *pUVar9;
  System_Action_Locale__o *value;
  UnityEngine_Localization_Locale_o *x_00;
  TMPro_TMP_FontAsset_o *apTStackX_10 [3];
  UnityEngine_Localization_LocaleIdentifier_o aUStack_28 [2];
  
  pTVar2 = this->_text;
  if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
    this->_defaultFont = (pTVar2->fields).m_fontAsset;
    func_0x00018044ee10(&this->_defaultFont);
    pTVar2 = this->_text;
    if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
      pUVar9 = (UnityEngine_Material_o *)
               (*(pTVar2->klass->vtable)._67_get_fontSharedMaterial.methodPtr)
                         (pTVar2,(pTVar2->klass->vtable)._67_get_fontSharedMaterial.method);
      this->_defaultMaterial = pUVar9;
      func_0x00018044ee10(&this->_defaultMaterial,pUVar9);
      value = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
      System_Action<object>___ctor();
      UnityEngine_Localization_Settings_LocalizationSettings__add_SelectedLocaleChanged
                (value);
      x_00 = UnityEngine_Localization_Settings_LocalizationSettings__get_SelectedLocale
                       ();
      apTStackX_10[0] = (TMPro_TMP_FontAsset_o *)0x0;
      bVar7 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0)
      ;
      if (!bVar7) {
        pTVar2 = this->_text;
        bVar7 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0);
        if (!bVar7) {
          pGVar8 = GlobalGameDataHolder__get_Instance();
          if (((pGVar8 != (GlobalGameDataHolder_o *)0x0) &&
              (x_00 != (UnityEngine_Localization_Locale_o *)0x0)) &&
             (pOVar1 = (pGVar8->fields)._fontLocaleMappingses,
             pOVar1 != (ODD_Localization_TmpFontLocaleMappings_o *)0x0)) {
            pSVar4 = (x_00->fields).m_Identifier.fields.m_Code;
            pSVar5 = (x_00->fields).m_Identifier.fields.m_CultureInfo;
            if (DAT_184bdf149 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                           );
              DAT_184bdf149 = '\x01';
            }
            __this_00 = (pOVar1->fields)._fontMappings;
            if (__this_00 !=
                (ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *)0x0) {
              aUStack_28[0].fields.m_Code = pSVar4;
              aUStack_28[0].fields.m_CultureInfo = pSVar5;
              bVar7 = System_Collections_Generic_Dictionary<LocaleIdentifier__object>__TryGetValue
                                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                                 aUStack_28,(Il2CppObject **)apTStackX_10,
                                 _Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                                );
              if (bVar7) {
                pTVar2 = this->_text;
                if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
                  pUVar9 = (UnityEngine_Material_o *)
                           (*(pTVar2->klass->vtable)._67_get_fontSharedMaterial.methodPtr)
                                     (pTVar2,(pTVar2->klass->vtable)._67_get_fontSharedMaterial.
                                             method);
                  pTVar6 = apTStackX_10[0];
                  pUVar9 = ODD_Localization_TmpMaterialUtility__GetStyledMaterial
                                     (pUVar9,pTVar6);
                  pTVar2 = this->_text;
                  if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
                    TMPro_TMP_Text__set_font(pTVar2,apTStackX_10[0]);
                    pTVar2 = this->_text;
                    if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
                      (*(pTVar2->klass->vtable)._68_set_fontSharedMaterial.methodPtr)
                                (pTVar2,pUVar9,
                                 (pTVar2->klass->vtable)._68_set_fontSharedMaterial.method);
                      return;
                    }
                  }
                }
              }
              else {
                apTStackX_10[0] = (pOVar1->fields)._defaultFont;
                func_0x00018044ee10(apTStackX_10);
                pTVar6 = apTStackX_10[0];
                pTVar2 = this->_text;
                if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
                  x = (pTVar2->fields).m_fontAsset;
                  bVar7 = UnityEngine_Object__op_Equality
                                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pTVar6);
                  if (bVar7) {
                    return;
                  }
                  pTVar2 = this->_text;
                  if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
                    TMPro_TMP_Text__set_font(pTVar2,this->_defaultFont)
                    ;
                    pTVar2 = this->_text;
                    if (pTVar2 != (TMPro_TMP_Text_o *)0x0) {
                      (*(pTVar2->klass->vtable)._68_set_fontSharedMaterial.methodPtr)
                                (pTVar2,this->_defaultMaterial,
                                 (pTVar2->klass->vtable)._68_set_fontSharedMaterial.method);
                      return;
                    }
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7eba40


void ODD_Localization_TmpFontLocaleApplier__OnDestroy
               (ODD_Localization_TmpFontLocaleApplier_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Localization_CallbackArray_Action_Locale___o *pUVar2;
  int iVar3;
  System_Action_Locale__array *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *d1;
  longlong lVar7;
  System_Collections_Generic_List_TDelegate__o *pSVar8;
  longlong lVar9;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar10;
  uint uVar11;
  
  d1 = (System_Delegate_o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  System_Action<object>___ctor();
  pUVar10 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance();
  if (pUVar10 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bed6fb == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__
                 );
    cRam0000000184bed6fb = '\x01';
  }
  lVar9 = _Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__;
  pUVar2 = &(pUVar10->fields).m_SelectedLocaleChanged;
  bVar6 = System_Delegate__op_Equality(d1,(System_Delegate_o *)0x0);
  if (!bVar6) {
    if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_CannotMutateCallbacksArray == bVar6) {
      if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length < 2) {
        bVar6 = System_Object__Equals
                          ((Unity_VisualScripting_Namespace_o *)(pUVar2->fields).m_SingleDelegate,
                           (Unity_VisualScripting_Namespace_o *)d1);
        if (bVar6) {
          (pUVar2->fields).m_SingleDelegate = (System_Action_Locale__o *)0x0;
          (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length = 0;
        }
      }
      else {
        uVar11 = 0;
        do {
          pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
          if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
          if ((uint)pSVar4->max_length <= uVar11) goto code_r0x000181596ded;
          bVar6 = System_Object__Equals
                            ((Unity_VisualScripting_Namespace_o *)pSVar4->m_Items[(int)uVar11],
                             (Unity_VisualScripting_Namespace_o *)d1);
          if (bVar6) {
            pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
            if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
            iVar3 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length;
            if (((uint)pSVar4->max_length <= iVar3 - 1U) || ((uint)pSVar4->max_length <= uVar11))
            goto code_r0x000181596ded;
            pSVar4->m_Items[(int)uVar11] = pSVar4->m_Items[(longlong)iVar3 + -1];
            func_0x00018044ee10(pSVar4->m_Items + (int)uVar11);
            piVar1 = &(pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length;
            *piVar1 = *piVar1 + -1;
            break;
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length);
        if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length == 1) {
          pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
          if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
          if ((int)pSVar4->max_length == 0) {
code_r0x000181596ded:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          (pUVar2->fields).m_SingleDelegate = pSVar4->m_Items[0];
          func_0x00018044ee10(pUVar2);
          (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates =
               (System_Action_Locale__array *)0x0;
          func_0x00018044ee10(&(pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates,
                              0);
        }
      }
    }
    else {
      if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks ==
          (System_Collections_Generic_List_TDelegate__o *)0x0) {
        lVar7 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x28);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x00018044fe60(lVar7);
        }
        lVar7 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        pSVar8 = (System_Collections_Generic_List_TDelegate__o *)
                 UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Get
                           (*(MethodInfo_1640E00 **)(*(longlong *)(lVar7 + 0xc0) + 0x20));
        (pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks = pSVar8;
        func_0x00018044ee10(&(pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks,
                            pSVar8);
      }
      pSVar8 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks;
      if (pSVar8 == (System_Collections_Generic_List_TDelegate__o *)0x0) {
code_r0x000181596de7:
        /*NullRef*/ THROW();
        return;
      }
      lVar9 = *(longlong *)(lVar9 + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      FUN_1800036f0(pSVar8,d1,*(undefined8 *)(*(longlong *)(lVar9 + 0xc0) + 0x30));
      (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MutatedDuringCallback = true;
    }
  }
  return;
}


// RVA 0x7ebab0


void ODD_Localization_TmpFontLocaleApplier__OnLocaleChanged
               (ODD_Localization_TmpFontLocaleApplier_o *__this,
               UnityEngine_Localization_Locale_o *locale,MethodInfo *method)

{
  TMPro_TMP_Text_o *pTVar1;
  ODD_Localization_TmpFontLocaleMappings_o *pOVar2;
  ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *__this_00;
  TMPro_TMP_FontAsset_o *x;
  code *pcVar3;
  System_String_o *pSVar4;
  System_Globalization_CultureInfo_o *pSVar5;
  TMPro_TMP_FontAsset_o *pTVar6;
  bool bVar7;
  GlobalGameDataHolder_o *pGVar8;
  UnityEngine_Material_o *pUVar9;
  TMPro_TMP_FontAsset_o *pTStackX_10;
  UnityEngine_Localization_LocaleIdentifier_o aUStack_28 [2];
  
  pTStackX_10 = (TMPro_TMP_FontAsset_o *)0x0;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
  if (!bVar7) {
    pTVar1 = this->_text;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar7) {
      pGVar8 = GlobalGameDataHolder__get_Instance();
      if (((pGVar8 != (GlobalGameDataHolder_o *)0x0) &&
          (locale != (UnityEngine_Localization_Locale_o *)0x0)) &&
         (pOVar2 = (pGVar8->fields)._fontLocaleMappingses,
         pOVar2 != (ODD_Localization_TmpFontLocaleMappings_o *)0x0)) {
        pSVar4 = (locale->fields).m_Identifier.fields.m_Code;
        pSVar5 = (locale->fields).m_Identifier.fields.m_CultureInfo;
        if (DAT_184bdf149 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                       );
          DAT_184bdf149 = '\x01';
        }
        __this_00 = (pOVar2->fields)._fontMappings;
        if (__this_00 !=
            (ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *)0x0) {
          aUStack_28[0].fields.m_Code = pSVar4;
          aUStack_28[0].fields.m_CultureInfo = pSVar5;
          bVar7 = System_Collections_Generic_Dictionary<LocaleIdentifier__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                             aUStack_28,(Il2CppObject **)&pTStackX_10,
                             _Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                            );
          if (bVar7) {
            pTVar1 = this->_text;
            if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
              pUVar9 = (UnityEngine_Material_o *)
                       (*(pTVar1->klass->vtable)._67_get_fontSharedMaterial.methodPtr)
                                 (pTVar1,(pTVar1->klass->vtable)._67_get_fontSharedMaterial.method);
              pTVar6 = pTStackX_10;
              pUVar9 = ODD_Localization_TmpMaterialUtility__GetStyledMaterial
                                 (pUVar9,pTVar6);
              pTVar1 = this->_text;
              if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                TMPro_TMP_Text__set_font(pTVar1,pTStackX_10);
                pTVar1 = this->_text;
                if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                  (*(pTVar1->klass->vtable)._68_set_fontSharedMaterial.methodPtr)
                            (pTVar1,pUVar9,(pTVar1->klass->vtable)._68_set_fontSharedMaterial.method
                            );
                  return;
                }
              }
            }
          }
          else {
            pTStackX_10 = (pOVar2->fields)._defaultFont;
            func_0x00018044ee10(&pTStackX_10);
            pTVar6 = pTStackX_10;
            pTVar1 = this->_text;
            if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
              x = (pTVar1->fields).m_fontAsset;
              bVar7 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pTVar6);
              if (bVar7) {
                return;
              }
              pTVar1 = this->_text;
              if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                TMPro_TMP_Text__set_font(pTVar1,this->_defaultFont);
                pTVar1 = this->_text;
                if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                  (*(pTVar1->klass->vtable)._68_set_fontSharedMaterial.methodPtr)
                            (pTVar1,this->_defaultMaterial,
                             (pTVar1->klass->vtable)._68_set_fontSharedMaterial.method);
                  return;
                }
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x7eb710


void ODD_Localization_TmpFontLocaleApplier__ApplyForLocale
               (ODD_Localization_TmpFontLocaleApplier_o *__this,
               UnityEngine_Localization_Locale_o *locale,MethodInfo *method)

{
  TMPro_TMP_Text_o *pTVar1;
  ODD_Localization_TmpFontLocaleMappings_o *pOVar2;
  ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *__this_00;
  TMPro_TMP_FontAsset_o *x;
  code *pcVar3;
  System_String_o *pSVar4;
  System_Globalization_CultureInfo_o *pSVar5;
  TMPro_TMP_FontAsset_o *pTVar6;
  bool bVar7;
  GlobalGameDataHolder_o *pGVar8;
  UnityEngine_Material_o *pUVar9;
  TMPro_TMP_FontAsset_o *pTStackX_10;
  UnityEngine_Localization_LocaleIdentifier_o aUStack_28 [2];
  
  pTStackX_10 = (TMPro_TMP_FontAsset_o *)0x0;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
  if (!bVar7) {
    pTVar1 = this->_text;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar7) {
      pGVar8 = GlobalGameDataHolder__get_Instance();
      if (((pGVar8 != (GlobalGameDataHolder_o *)0x0) &&
          (locale != (UnityEngine_Localization_Locale_o *)0x0)) &&
         (pOVar2 = (pGVar8->fields)._fontLocaleMappingses,
         pOVar2 != (ODD_Localization_TmpFontLocaleMappings_o *)0x0)) {
        pSVar4 = (locale->fields).m_Identifier.fields.m_Code;
        pSVar5 = (locale->fields).m_Identifier.fields.m_CultureInfo;
        if (DAT_184bdf149 == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                       );
          DAT_184bdf149 = '\x01';
        }
        __this_00 = (pOVar2->fields)._fontMappings;
        if (__this_00 !=
            (ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *)0x0) {
          aUStack_28[0].fields.m_Code = pSVar4;
          aUStack_28[0].fields.m_CultureInfo = pSVar5;
          bVar7 = System_Collections_Generic_Dictionary<LocaleIdentifier__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                             aUStack_28,(Il2CppObject **)&pTStackX_10,
                             _Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                            );
          if (bVar7) {
            pTVar1 = this->_text;
            if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
              pUVar9 = (UnityEngine_Material_o *)
                       (*(pTVar1->klass->vtable)._67_get_fontSharedMaterial.methodPtr)
                                 (pTVar1,(pTVar1->klass->vtable)._67_get_fontSharedMaterial.method);
              pTVar6 = pTStackX_10;
              pUVar9 = ODD_Localization_TmpMaterialUtility__GetStyledMaterial
                                 (pUVar9,pTVar6);
              pTVar1 = this->_text;
              if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                TMPro_TMP_Text__set_font(pTVar1,pTStackX_10);
                pTVar1 = this->_text;
                if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                  (*(pTVar1->klass->vtable)._68_set_fontSharedMaterial.methodPtr)
                            (pTVar1,pUVar9,(pTVar1->klass->vtable)._68_set_fontSharedMaterial.method
                            );
                  return;
                }
              }
            }
          }
          else {
            pTStackX_10 = (pOVar2->fields)._defaultFont;
            func_0x00018044ee10(&pTStackX_10);
            pTVar6 = pTStackX_10;
            pTVar1 = this->_text;
            if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
              x = (pTVar1->fields).m_fontAsset;
              bVar7 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pTVar6);
              if (bVar7) {
                return;
              }
              pTVar1 = this->_text;
              if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                TMPro_TMP_Text__set_font(pTVar1,this->_defaultFont);
                pTVar1 = this->_text;
                if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                  (*(pTVar1->klass->vtable)._68_set_fontSharedMaterial.methodPtr)
                            (pTVar1,this->_defaultMaterial,
                             (pTVar1->klass->vtable)._68_set_fontSharedMaterial.method);
                  return;
                }
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


