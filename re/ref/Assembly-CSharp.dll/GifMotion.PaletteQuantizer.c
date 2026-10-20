// RVA 0x7aae40


void GifMotion_PaletteQuantizer___ctor
               (GifMotion_PaletteQuantizer_o *__this,System_Collections_ArrayList_o *palette,
               MethodInfo *method)

{
  code *pcVar1;
  undefined4 uVar2;
  System_Collections_Hashtable_o *__this_00;
  System_Drawing_Color_array *pSVar3;
  
  GifMotion_Quantizer___ctor((GifMotion_Quantizer_o *)__this,true);
  __this_00 = (System_Collections_Hashtable_o *)
              func_0x00018044fd60(System_Collections_Hashtable_TypeInfo);
  System_Collections_Hashtable___ctor(__this_00);
  this->_colorMap = __this_00;
  func_0x00018044ee10(&this->_colorMap,__this_00);
  if (palette != (System_Collections_ArrayList_o *)0x0) {
    uVar2 = (*(palette->klass->vtable)._22_get_Count.methodPtr)
                      (palette,(palette->klass->vtable)._22_get_Count.method);
    pSVar3 = (System_Drawing_Color_array *)
             func_0x00018044ee90(System_Drawing_Color___TypeInfo,uVar2);
    this->Colors = pSVar3;
    func_0x00018044ee10(&this->Colors,pSVar3);
                                            (*(palette->klass->vtable)._34_CopyTo.methodPtr)
              (palette,this->Colors,(palette->klass->vtable)._34_CopyTo.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7aab50


uint8_t GifMotion_PaletteQuantizer__QuantizePixel
                  (GifMotion_PaletteQuantizer_o *__this,GifMotion_Quantizer_Color32_o pixel,
                  MethodInfo *method)

{
  System_Collections_Hashtable_o *pSVar1;
  System_Drawing_Color_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  System_Drawing_Color_o *pSVar5;
  char cVar6;
  uint8_t uVar7;
  uint8_t uVar8;
  uint8_t uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  uint8_t *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint auStackX_8 [2];
  undefined4 uStackX_10;
  System_Drawing_Color_o SStack_58;
  
  uVar17 = pixel.fields._0_4_;
  pSVar1 = this->_colorMap;
  SStack_58.fields.name = (System_String_o *)0x0;
  SStack_58.fields.value = 0;
  SStack_58.fields.knownColor = 0;
  SStack_58.fields.state = 0;
  SStack_58.fields._20_4_ = 0;
  auStackX_8[0] = uVar17;
  uStackX_10 = uVar17;
  uVar12 = func_0x00018044ede0(_DAT_184bf8b38,auStackX_8);
  if (pSVar1 == (System_Collections_Hashtable_o *)0x0) {
    /*NullRef*/ THROW();
    return uVar9;
  }
  cVar6 = (*(pSVar1->klass->vtable)._27_ContainsKey.methodPtr)
                    (pSVar1,uVar12,(pSVar1->klass->vtable)._27_ContainsKey.method);
  if (cVar6 != '\0') {
    pSVar1 = this->_colorMap;
    uStackX_10 = uVar17;
    uVar12 = func_0x00018044ede0(_DAT_184bf8b38,&uStackX_10);
    if ((pSVar1 != (System_Collections_Hashtable_o *)0x0) &&
       (plVar14 = (longlong *)
                  (*(pSVar1->klass->vtable)._29_get_Item.methodPtr)
                            (pSVar1,uVar12,(pSVar1->klass->vtable)._29_get_Item.method),
       plVar14 != (longlong *)0x0)) {
      if (*(longlong *)(*plVar14 + 0x40) == *(longlong *)(_DAT_184bf8b08 + 0x40)) {
        puVar15 = (uint8_t *)func_0x00018044eff0();
        return *puVar15;
      }
      FUN_18044ee50(plVar14,_DAT_184bf8b08);
      pcVar3 = (code *)swi(3);
      uVar9 = (*pcVar3)();
      return uVar9;
    }
    /*NullRef*/ THROW();
    return uVar9;
  }
  uVar9 = 0;
  pSVar2 = this->Colors;
  uVar19 = 0;
  if (uStackX_10._3_1_ == '\0') {
    while (pSVar2 != (System_Drawing_Color_array *)0x0) {
      if ((int)pSVar2->max_length <= (int)uVar19) goto code_r0x0001807aad1b;
      pSVar2 = this->Colors;
      if (pSVar2 == (System_Drawing_Color_array *)0x0) break;
      if ((uint)pSVar2->max_length <= uVar19) goto code_r0x0001807aae17;
      uVar7 = System_Drawing_Color__get_A(pSVar2->m_Items + (int)uVar19);
      if (uVar7 == 0) {
        uVar9 = (uint8_t)uVar19;
        goto code_r0x0001807aad1b;
      }
      uVar19 = uVar19 + 1;
      pSVar2 = this->Colors;
    }
  }
  else {
    uVar4 = uStackX_10 >> 0x10;
    iVar20 = 0x7fffffff;
    auStackX_8[0] = uVar17 & 0xff;
    while (pSVar2 != (System_Drawing_Color_array *)0x0) {
      if ((int)pSVar2->max_length <= (int)uVar19) {
code_r0x0001807aad1b:
        pSVar1 = this->_colorMap;
        auStackX_8[0] = uVar17;
        uVar12 = func_0x00018044ede0(_DAT_184bf8b38,auStackX_8);
        uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar9);
        uVar13 = func_0x00018044ede0(_DAT_184bf8b08,&uStackX_10);
        if (pSVar1 != (System_Collections_Hashtable_o *)0x0) {
          (*(pSVar1->klass->vtable)._23_Add.methodPtr)
                    (pSVar1,uVar12,uVar13,(pSVar1->klass->vtable)._23_Add.method);
          return uVar9;
        }
        /*NullRef*/ THROW();
        return uVar9;
      }
      pSVar2 = this->Colors;
      if (pSVar2 == (System_Drawing_Color_array *)0x0) break;
      if ((uint)pSVar2->max_length <= uVar19) {
code_r0x0001807aae17:
        /*IndexOutOfRange*/ THROW();
        return uVar9;
      }
      SStack_58.fields.name = pSVar2->m_Items[(int)uVar19].fields.name;
      SStack_58.fields.value = pSVar2->m_Items[(int)uVar19].fields.value;
      pSVar5 = pSVar2->m_Items + (int)uVar19;
      SStack_58.fields.knownColor = (pSVar5->fields).knownColor;
      SStack_58.fields.state = (pSVar5->fields).state;
      SStack_58.fields._20_4_ = *(undefined4 *)&(pSVar5->fields).field_0x14;
      uVar7 = System_Drawing_Color__get_R(&SStack_58);
      uVar8 = System_Drawing_Color__get_G(&SStack_58);
      iVar18 = (uint)uVar8 - (uStackX_10 >> 8 & 0xff);
      uVar10 = System_Drawing_Color__get_B(&SStack_58);
      iVar16 = (uVar10 & 0xff) - auStackX_8[0];
      iVar11 = (uint)uVar7 - (uVar4 & 0xff);
      iVar11 = iVar16 * iVar16 + iVar11 * iVar11 + iVar18 * iVar18;
      if ((iVar11 < iVar20) && (uVar9 = (uint8_t)uVar19, iVar20 = iVar11, iVar11 == 0))
      goto code_r0x0001807aad1b;
      uVar19 = uVar19 + 1;
      pSVar2 = this->Colors;
    }
  }
  /*NullRef*/ THROW();
  return uVar9;
}


// RVA 0x7aaa90


System_Drawing_Imaging_ColorPalette_o *
GifMotion_PaletteQuantizer__GetPalette
          (GifMotion_PaletteQuantizer_o *__this,System_Drawing_Imaging_ColorPalette_o *palette,
          MethodInfo *method)

{
  System_Drawing_Color_o *pSVar1;
  System_Drawing_Color_array *pSVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  System_Drawing_Color_o *pSVar6;
  int64_t iVar7;
  int16_t iVar8;
  int16_t iVar9;
  undefined4 uVar10;
  System_Drawing_Color_array *pSVar11;
  System_Drawing_Imaging_ColorPalette_o *pSVar12;
  uint uVar13;
  
  pSVar11 = this->Colors;
  if (pSVar11 != (System_Drawing_Color_array *)0x0) {
    uVar13 = 0;
    do {
      if ((int)pSVar11->max_length <= (int)uVar13) {
        return palette;
      }
      if ((palette == (System_Drawing_Imaging_ColorPalette_o *)0x0) ||
         (pSVar11 = this->Colors, pSVar11 == (System_Drawing_Color_array *)0x0)) break;
      if ((uint)pSVar11->max_length <= uVar13) {
code_r0x0001807aab41:
        FUN_18044fdb0();
        pcVar3 = (code *)swi(3);
        pSVar12 = (System_Drawing_Imaging_ColorPalette_o *)(*pcVar3)();
        return pSVar12;
      }
      pSVar2 = (palette->fields)._entries;
      if (pSVar2 == (System_Drawing_Color_array *)0x0) break;
      if ((uint)pSVar2->max_length <= uVar13) goto code_r0x0001807aab41;
      pSVar1 = pSVar11->m_Items + (int)uVar13;
      uVar4 = *(undefined4 *)((longlong)&(pSVar1->fields).name + 4);
      iVar7 = (pSVar1->fields).value;
      uVar5 = *(undefined4 *)((longlong)&(pSVar1->fields).value + 4);
      pSVar6 = pSVar11->m_Items + (int)uVar13;
      iVar8 = (pSVar6->fields).knownColor;
      iVar9 = (pSVar6->fields).state;
      uVar10 = *(undefined4 *)&(pSVar6->fields).field_0x14;
      pSVar6 = pSVar2->m_Items + (int)uVar13;
      *(undefined4 *)&(pSVar6->fields).name = *(undefined4 *)&(pSVar1->fields).name;
      *(undefined4 *)((longlong)&(pSVar6->fields).name + 4) = uVar4;
      *(int *)&(pSVar6->fields).value = (int)iVar7;
      *(undefined4 *)((longlong)&(pSVar6->fields).value + 4) = uVar5;
      pSVar1 = pSVar2->m_Items + (int)uVar13;
      (pSVar1->fields).knownColor = iVar8;
      (pSVar1->fields).state = iVar9;
      *(undefined4 *)&(pSVar1->fields).field_0x14 = uVar10;
      func_0x00018044ee10(pSVar2->m_Items + (int)uVar13,0);
      pSVar11 = this->Colors;
      uVar13 = uVar13 + 1;
    } while (pSVar11 != (System_Drawing_Color_array *)0x0);
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar12 = (System_Drawing_Imaging_ColorPalette_o *)(*pcVar3)();
  return pSVar12;
}


