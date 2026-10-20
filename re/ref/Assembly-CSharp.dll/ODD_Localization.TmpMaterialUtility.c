// RVA 0x7ebc20


UnityEngine_Material_o *
ODD_Localization_TmpMaterialUtility__GetStyledMaterial
          (UnityEngine_Material_o *sourceMaterial,TMPro_TMP_FontAsset_o *font,MethodInfo *method)

{
  int32_t nameID;
  System_Collections_Generic_Dictionary_KeyValuePair_Material__TMP_FontAsset___Material__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Material_o *pUVar4;
  System_String_o *pSVar5;
  System_String_o *str2;
  UnityEngine_Texture_o *value;
  UnityEngine_Material_o *pUStackX_8;
  Sirenix_OdinInspector_ValueDropdownItem_o SStack_28;
  System_Collections_Generic_KeyValuePair_object__object__o SStack_18;
  
  if (DAT_184bdf14c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<Material__TMP_FontAsset>__ctor__);
    il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_TmpMaterialUtility_TypeInfo);
    il2cpp_init_metadata(&Str__);
    DAT_184bdf14c = '\x01';
  }
  pUStackX_8 = (UnityEngine_Material_o *)0x0;
  SStack_28.fields.Text = (System_String_o *)0x0;
  SStack_28.fields.Value = (Il2CppObject *)0x0;
  Helpers_CommandLineArguments_CommandLineArgumentData___ctor
            (&SStack_28,(System_String_o *)sourceMaterial,(Il2CppObject *)font,
             _Method_System_Collections_Generic_KeyValuePair<Material__TMP_FontAsset>__ctor__);
  if (*(int *)&(ODD_Localization_TmpMaterialUtility_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_TmpMaterialUtility_TypeInfo);
  }
  pSVar1 = ODD_Localization_TmpMaterialUtility_TypeInfo->static_fields->_cachedMaterials;
  if (pSVar1 != (System_Collections_Generic_Dictionary_KeyValuePair_Material__TMP_FontAsset___Material__o
                 *)0x0) {
    SStack_18.fields.key = (Il2CppObject *)SStack_28.fields.Text;
    SStack_18.fields.value = SStack_28.fields.Value;
    bVar3 = System_Collections_Generic_Dictionary<KeyValuePair<object__object>__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,&SStack_18,
                       (Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>_TryGetValue__
                      );
    if (bVar3) {
      return pUStackX_8;
    }
    pUVar4 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(pUVar4,sourceMaterial);
    if (sourceMaterial != (UnityEngine_Material_o *)0x0) {
      pSVar5 = (System_String_o *)func_0x00018347d990(sourceMaterial,0);
      if (font != (TMPro_TMP_FontAsset_o *)0x0) {
        str2 = (System_String_o *)func_0x00018347d990(font,0);
        pSVar5 = System_String__Concat(pSVar5,_Str__,str2);
        if (pUVar4 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar4,pSVar5);
          if (*(int *)&(ODD_Localization_TmpMaterialUtility_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(ODD_Localization_TmpMaterialUtility_TypeInfo);
          }
          nameID = ODD_Localization_TmpMaterialUtility_TypeInfo->static_fields->MAIN_TEX_HASH;
          value = (UnityEngine_Texture_o *)
                  TMPro_TMP_FontAsset__get_atlasTexture(font);
          UnityEngine_Material__SetTextureImpl(pUVar4,nameID,value);
          pSVar1 = ODD_Localization_TmpMaterialUtility_TypeInfo->static_fields->_cachedMaterials;
          if (pSVar1 != (System_Collections_Generic_Dictionary_KeyValuePair_Material__TMP_FontAsset___Material__o
                         *)0x0) {
            SStack_18.fields.key = (Il2CppObject *)SStack_28.fields.Text;
            SStack_18.fields.value = SStack_28.fields.Value;
            System_Collections_Generic_Dictionary<KeyValuePair<object__object>__object>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,&SStack_18,
                       (Il2CppObject *)pUVar4,
                       _Method_System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>_set_Item__
                      );
            return pUVar4;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Material_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x7ebe30


void ODD_Localization_TmpMaterialUtility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_Dictionary_KeyValuePair_Material__TMP_FontAsset___Material__o *__this;
  
  if (cRam0000000184bdf14d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>_TypeInfo
                 );
    il2cpp_init_metadata(&ODD_Localization_TmpMaterialUtility_TypeInfo);
    il2cpp_init_metadata(&Str__MainTex);
    cRam0000000184bdf14d = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_KeyValuePair_Material__TMP_FontAsset___Material__o
            *)func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<KeyValuePair<object__object>__object>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<KeyValuePair<Material__TMP_FontAsset>__Material>__ctor__
            );
  ODD_Localization_TmpMaterialUtility_TypeInfo->static_fields->_cachedMaterials = __this;
  func_0x00018044ee10(ODD_Localization_TmpMaterialUtility_TypeInfo->static_fields);
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__MainTex);
  ODD_Localization_TmpMaterialUtility_TypeInfo->static_fields->MAIN_TEX_HASH = iVar1;
  return;
}


