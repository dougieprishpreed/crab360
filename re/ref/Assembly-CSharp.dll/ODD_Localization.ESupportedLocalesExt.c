// RVA 0x7d8b30


int32_t ODD_Localization_ESupportedLocalesExt__GetLocaleFromString
                  (System_String_o *localeString,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  uint32_t uVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_NotImplementedException_o *__this;
  
  uVar3 = <PrivateImplementationDetails>__ComputeStringHash(localeString);
  if (uVar3 < 0x558312bb) {
    if (uVar3 < 0x454e473a) {
      if (uVar3 < 0x2606c834) {
        if (uVar3 == 0x4f71cde) {
          cVar2 = func_0x000182133030(localeString,_Str_ru_RU);
joined_r0x0001807d9132:
          if (cVar2 != '\0') {
            return 10;
          }
          goto code_r0x0001807d918f;
        }
        if (uVar3 == 0x1674b64c) {
          cVar2 = func_0x000182133030(localeString,_Str_fr_FR);
          goto joined_r0x0001807d915a;
        }
        if (uVar3 != 0x2606c833) goto code_r0x0001807d918f;
        cVar2 = func_0x000182133030(localeString,_Str_zh_CN);
joined_r0x0001807d9182:
        if (cVar2 != '\0') {
          return 5;
        }
        goto code_r0x0001807d918f;
      }
      if (0x411a658a < uVar3) {
        if (uVar3 != 0x423cf95f) {
          if (uVar3 != 0x454e4739) goto code_r0x0001807d918f;
          cVar2 = func_0x000182133030(localeString,_Str_pl);
          goto joined_r0x0001807d90ad;
        }
        cVar2 = func_0x000182133030(localeString,_Str_ko);
        goto joined_r0x0001807d907d;
      }
      if (uVar3 != 0x2b45e5d8) {
        if ((uVar3 == 0x411a658a) &&
           (cVar2 = func_0x000182133030(localeString,_Str_en), cVar2 != '\0')) {
          return 0;
        }
        goto code_r0x0001807d918f;
      }
      cVar2 = func_0x000182133030(localeString,_Str_tr_TR);
joined_r0x0001807d90d9:
      if (cVar2 != '\0') {
        return 0xb;
      }
    }
    else {
      if (uVar3 < 0x47388411) {
        if (uVar3 == 0x4567df1f) {
          cVar2 = func_0x000182133030(localeString,_Str_zh);
          goto joined_r0x0001807d9182;
        }
        if (uVar3 == 0x461a6d69) {
          cVar2 = func_0x000182133030(localeString,_Str_es);
          goto joined_r0x0001807d900f;
        }
        if (uVar3 != 0x47388410) goto code_r0x0001807d918f;
        cVar2 = func_0x000182133030(localeString,_Str_it);
      }
      else {
        if (uVar3 < 0x48545c21) {
          if (uVar3 != 0x47455003) {
            if (uVar3 != 0x48545c20) goto code_r0x0001807d918f;
            cVar2 = func_0x000182133030(localeString,_Str_ru);
            goto joined_r0x0001807d9132;
          }
          cVar2 = func_0x000182133030(localeString,_Str_tr);
          goto joined_r0x0001807d90d9;
        }
        if (uVar3 == 0x4c6b9446) {
          cVar2 = func_0x000182133030(localeString,_Str_uk_UA);
          goto joined_r0x0001807d8f43;
        }
        if (uVar3 != 0x558312ba) goto code_r0x0001807d918f;
        cVar2 = func_0x000182133030(localeString,_Str_it_IT);
      }
      if (cVar2 != '\0') {
        return 2;
      }
    }
    goto code_r0x0001807d918f;
  }
  if (uVar3 < 0x6c3f7a15) {
    if (0x5c1ccea2 < uVar3) {
      if (uVar3 < 0x5e4335a2) {
        if (uVar3 != 0x5d4e6d01) {
          if (uVar3 != 0x5e4335a1) goto code_r0x0001807d918f;
          cVar2 = func_0x000182133030(localeString,_Str_uk);
joined_r0x0001807d8f43:
          if (cVar2 != '\0') {
            return 0xd;
          }
          goto code_r0x0001807d918f;
        }
        cVar2 = func_0x000182133030(localeString,_Str_pt);
      }
      else {
        if (uVar3 != 0x633d9960) {
          if (uVar3 != 0x6c3f7a14) goto code_r0x0001807d918f;
          cVar2 = func_0x000182133030(localeString,_Str_ja);
          goto joined_r0x0001807d8e28;
        }
        cVar2 = func_0x000182133030(localeString,_Str_pt_BR);
      }
      if (cVar2 != '\0') {
        return 9;
      }
      goto code_r0x0001807d918f;
    }
    if (uVar3 == 0x5634a9eb) {
      cVar2 = func_0x000182133030(localeString,_Str_po_PL);
joined_r0x0001807d90ad:
      if (cVar2 != '\0') {
        return 0xc;
      }
      goto code_r0x0001807d918f;
    }
    if (uVar3 == 0x5722d6f1) {
      cVar2 = func_0x000182133030(localeString,_Str_fr);
joined_r0x0001807d915a:
      if (cVar2 != '\0') {
        return 1;
      }
      goto code_r0x0001807d918f;
    }
    if (uVar3 != 0x5c1ccea2) goto code_r0x0001807d918f;
    cVar2 = func_0x000182133030(localeString,_Str_de);
joined_r0x0001807d8efa:
    if (cVar2 != '\0') {
      return 3;
    }
  }
  else {
    if (uVar3 < 0x82ed9afb) {
      uVar6 = _Str_United_Kingdom;
      if (uVar3 != 0x710317c3) {
        if (uVar3 == 0x82d369a8) {
          cVar2 = func_0x000182133030(localeString,_Str_es_ES);
joined_r0x0001807d900f:
          if (cVar2 != '\0') {
            return 4;
          }
          goto code_r0x0001807d918f;
        }
        if (uVar3 != 0x82ed9afa) goto code_r0x0001807d918f;
        cVar2 = func_0x000182133030(localeString,_Str_de_DE);
        goto joined_r0x0001807d8efa;
      }
    }
    else {
      if (0x9933e50c < uVar3) {
        if (uVar3 != 0x9a2703cf) {
          if ((uVar3 == 0xecd71043) &&
             (cVar2 = func_0x000182133030(localeString,_Str_zh_TW), cVar2 != '\0')) {
            return 6;
          }
          goto code_r0x0001807d918f;
        }
        cVar2 = func_0x000182133030(localeString,_Str_ko_KR);
joined_r0x0001807d907d:
        if (cVar2 != '\0') {
          return 8;
        }
        goto code_r0x0001807d918f;
      }
      if (uVar3 == 0x8aca3049) {
        cVar2 = func_0x000182133030(localeString,_Str_ja_JP);
joined_r0x0001807d8e28:
        if (cVar2 != '\0') {
          return 7;
        }
        goto code_r0x0001807d918f;
      }
      uVar6 = _Str_en_GB;
      if (uVar3 != 0x9933e50c) goto code_r0x0001807d918f;
    }
    cVar2 = func_0x000182133030(localeString,uVar6);
    if (cVar2 != '\0') {
      return 0;
    }
  }
code_r0x0001807d918f:
  pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_Not_supported_locale__);
  pSVar5 = System_String__Concat(pSVar5,localeString);
  uVar6 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar6);
  System_NotImplementedException___ctor(__this,pSVar5);
  uVar6 = func_0x00018044faf0(&Method_ODD_Localization_ESupportedLocalesExt_GetLocaleFromString__);
  FUN_18044fd80(__this,uVar6);
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}


// RVA 0x7d91f0


void ODD_Localization_ESupportedLocalesExt___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ODD_Localization_ESupportedLocalesExt_StaticFields *pOVar3;
  code *pcVar4;
  Il2CppType *handle;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Array_o *pSVar6;
  ODD_Localization_ESupportedLocales_array *pOVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  handle = ODD_Localization_ESupportedLocales_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = System_Enum__GetValues(enumType);
  pIVar5 = ODD_Localization_ESupportedLocales___TypeInfo;
  if (pSVar6 == (System_Array_o *)0x0) {
    ODD_Localization_ESupportedLocalesExt_TypeInfo->static_fields->ALL_LOCALES =
         (ODD_Localization_ESupportedLocales_array *)0x0;
  }
  else {
    pOVar7 = (ODD_Localization_ESupportedLocales_array *)
             func_0x00018044ee30(pSVar6,ODD_Localization_ESupportedLocales___TypeInfo);
    if (pOVar7 == (ODD_Localization_ESupportedLocales_array *)0x0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    ODD_Localization_ESupportedLocalesExt_TypeInfo->static_fields->ALL_LOCALES = pOVar7;
    pIVar5 = ODD_Localization_ESupportedLocales___TypeInfo;
    lVar8 = func_0x00018044ee30(pSVar6,ODD_Localization_ESupportedLocales___TypeInfo);
    if (lVar8 == 0) {
      FUN_18044ee50(pSVar6,pIVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  pOVar3 = ODD_Localization_ESupportedLocalesExt_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pOVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pOVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


