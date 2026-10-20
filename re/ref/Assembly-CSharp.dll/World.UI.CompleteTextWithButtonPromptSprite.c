// RVA 0x80fba0


World_UI_GameInputSpriteMappingHolder_o *
World_UI_CompleteTextWithButtonPromptSprite__get_SpriteMappings(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_UI_GameInputSpriteMappingHolder_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._gameInputSpriteMappingHolder;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_UI_GameInputSpriteMappingHolder_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x80f450


System_String_o *
World_UI_CompleteTextWithButtonPromptSprite__ReadAndReplaceBinding
          (UnityEngine_Localization_LocalizedString_o *localizedString,MethodInfo *method)

{
  System_Text_StringBuilder_o *pSVar1;
  code *pcVar2;
  UnityEngine_Object_o *x;
  bool bVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_String_array *pSVar10;
  System_String_o *__this;
  System_String_o *__this_00;
  GlobalGameDataHolder_o *pGVar11;
  Il2CppObject *arg0;
  World_UI_GameInputSpriteMappingHolder_o *pWVar12;
  int startIndex;
  System_String_o *pSStackX_8;
  UnityEngine_Object_o *pUStackX_18;
  System_String_o *pSStackX_20;
  
  startIndex = 0;
  pUStackX_18 = (UnityEngine_Object_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  pSStackX_20 = (System_String_o *)0x0;
  if (localizedString != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    pSVar7 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                       (localizedString);
    if (*(int *)&(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo);
    }
    pSVar1 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->_stringBuilder;
    if ((pSVar1 != (System_Text_StringBuilder_o *)0x0) &&
       (System_Text_StringBuilder__Clear(pSVar1), pSVar7 != (System_String_o *)0x0
       )) {
      while ((iVar5 = System_String__IndexOf(pSVar7,0x7b,startIndex), iVar5 != -1
             && (iVar6 = System_String__IndexOf(pSVar7,0x7d,iVar5 + 1),
                iVar6 != -1))) {
        if (*(int *)&(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo);
        }
        pSVar1 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->_stringBuilder
        ;
        pSVar8 = System_String__Substring(pSVar7,startIndex,iVar5 - startIndex);
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018080fb07;
        System_Text_StringBuilder__Append(pSVar1,pSVar8);
        pSVar8 = System_String__Substring(pSVar7,iVar5 + 1,(iVar6 - iVar5) + -1);
        if (pSVar8 == (System_String_o *)0x0) goto code_r0x00018080fb07;
        bVar3 = System_String__StartsWith(pSVar8,_Str_INTENT_,3);
        if (bVar3) {
          if (((_Str_INTENT_ == (System_String_o *)0x0) ||
              (pSVar9 = System_String__Substring
                                  (pSVar8,(_Str_INTENT_->fields)._stringLength),
              pSVar9 == (System_String_o *)0x0)) ||
             (pSVar10 = System_String__Split(pSVar9,_Str__,1),
             pSVar10 == (System_String_array *)0x0)) goto code_r0x00018080fb07;
          if ((int)pSVar10->max_length == 0) {
code_r0x00018080fb0d:
            FUN_18044fdb0();
            pcVar2 = (code *)swi(3);
            pSVar7 = (System_String_o *)(*pcVar2)();
            return pSVar7;
          }
          pSVar9 = pSVar10->m_Items[0];
          iVar5 = 0;
          if (1 < (int)pSVar10->max_length) {
            if ((uint)pSVar10->max_length < 2) goto code_r0x00018080fb0d;
            iVar5 = System_Int32__Parse(pSVar10->m_Items[1]);
          }
          bVar3 = World_UI_GameInput__TryGetBindingDisplayName
                            (pSVar9,iVar5,true,&pSStackX_8);
          __this = World_UI_GameInput__GetBindingPath(pSVar9,iVar5,true);
          pSVar9 = __this;
          if (bVar3) {
            if (__this == (System_String_o *)0x0) goto code_r0x00018080fb07;
            bVar4 = System_String__StartsWith(__this,_Str_<Keyboard>_);
            if (bVar4) {
              __this_00 = System_String__Concat(_Str_<Keyboard>_,pSStackX_8);
              if (__this_00 == (System_String_o *)0x0) goto code_r0x00018080fb07;
              bVar4 = System_String__Equals(__this_00,__this,5);
              if (!bVar4) {
                if (pSStackX_8 == (System_String_o *)0x0) goto code_r0x00018080fb07;
                pSVar9 = __this_00;
                if (1 < (pSStackX_8->fields)._stringLength) {
                  pSVar9 = UnityEngine_InputSystem_InputControlPath__ToHumanReadableString
                                     (__this,2,(UnityEngine_InputSystem_InputControl_o *)0x0);
                  if ((pSVar9 == (System_String_o *)0x0) ||
                     (pSVar9 = System_String__Trim(pSVar9),
                     pSVar9 == (System_String_o *)0x0)) goto code_r0x00018080fb07;
                  pSVar9 = System_String__Replace(pSVar9,_Str__,_Str_);
                  pSVar9 = System_String__Concat(_Str_<Keyboard>_,pSVar9);
                }
              }
            }
          }
          pGVar11 = GlobalGameDataHolder__get_Instance();
          if ((pGVar11 == (GlobalGameDataHolder_o *)0x0) ||
             (pWVar12 = (pGVar11->fields)._gameInputSpriteMappingHolder,
             pWVar12 == (World_UI_GameInputSpriteMappingHolder_o *)0x0)) goto code_r0x00018080fb07;
          bVar4 = World_UI_GameInputSpriteMappingHolder__TryGetInputSprite
                            (pWVar12,pSVar9,(UnityEngine_Sprite_o **)&pUStackX_18)
          ;
          x = pUStackX_18;
          if (bVar4) {
            bVar4 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
            if (!bVar4) goto code_r0x00018080f930;
            if (pUStackX_18 == (UnityEngine_Object_o *)0x0) goto code_r0x00018080fb07;
            pSStackX_8 = (System_String_o *)func_0x00018347d990(pUStackX_18,0);
            func_0x00018044ee10(&pSStackX_8,pSStackX_8);
            if (pUStackX_18 == (UnityEngine_Object_o *)0x0) goto code_r0x00018080fb07;
            arg0 = (Il2CppObject *)func_0x00018347d990(pUStackX_18,0);
            pSVar8 = System_String__Format(_Str_<sprite_name___0__>,arg0);
            if (*(int *)&(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            pSVar1 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->
                     _stringBuilder;
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018080fb07;
            System_Text_StringBuilder__Append(pSVar1,pSVar8);
            startIndex = iVar6 + 1;
          }
          else {
code_r0x00018080f930:
            if (!bVar3) {
              pSStackX_8 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
              func_0x00018044ee10(&pSStackX_8);
              pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                                 (localizedString);
              pSVar9 = System_String__Concat
                                 (_Str__CompleteTextWithButtonPromptSprite__Unable_to_replacing_bin,
                                  pSVar8,_Str__from_,pSVar9);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
              goto code_r0x00018080f9a3;
            }
            if (*(int *)&(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo);
            }
            pSVar1 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->
                     _stringBuilder;
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018080fb07;
            System_Text_StringBuilder__Append(pSVar1,pSStackX_8);
            startIndex = iVar6 + 1;
          }
        }
        else {
code_r0x00018080f9a3:
          pWVar12 = World_UI_GameInputSpriteMappingHolder__get_Instance();
          if (pWVar12 == (World_UI_GameInputSpriteMappingHolder_o *)0x0) goto code_r0x00018080fb07;
          World_UI_GameInputSpriteMappingHolder__TryGetSpriteNameFromPrompt
                    (pWVar12,pSVar8,&pSStackX_20);
          pSVar1 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->
                   _stringBuilder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x00018080fb07;
          System_Text_StringBuilder__Append(pSVar1,pSStackX_20);
          startIndex = iVar6 + 1;
        }
      }
      if (*(int *)&(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo);
      }
      pSVar1 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->_stringBuilder;
      pSVar7 = System_String__Substring(pSVar7,startIndex);
      if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
        System_Text_StringBuilder__Append(pSVar1,pSVar7);
        if (*(int *)&(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_UI_CompleteTextWithButtonPromptSprite_TypeInfo);
        }
        pSVar1 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->_stringBuilder
        ;
        if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
          pSVar7 = (System_String_o *)
                   (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                             (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
          return pSVar7;
        }
      }
    }
  }
code_r0x00018080fb07:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


// RVA 0x80fb20


void World_UI_CompleteTextWithButtonPromptSprite___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_CompleteTextWithButtonPromptSprite_StaticFields *pWVar3;
  System_Text_StringBuilder_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields->_stringBuilder = __this;
  pWVar3 = World_UI_CompleteTextWithButtonPromptSprite_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


