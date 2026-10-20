// RVA 0x7a6610


void GifMotion_GrayscaleQuantizer___ctor(GifMotion_GrayscaleQuantizer_o *__this,MethodInfo *method)

{
  System_Drawing_Color_o *pSVar1;
  code *pcVar2;
  undefined4 uVar3;
  int64_t iVar4;
  int16_t iVar5;
  int16_t iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int32_t red;
  System_Collections_ArrayList_o *__this_00;
  System_Collections_Hashtable_o *__this_01;
  System_Drawing_Color_array *pSVar9;
  System_Drawing_Color_o *pSVar10;
  uint uVar11;
  ulonglong uVar12;
  System_Drawing_Color_o SStack_28;
  
  __this_00 = (System_Collections_ArrayList_o *)
              func_0x00018044fd60(System_Collections_ArrayList_TypeInfo);
  System_Collections_ArrayList___ctor(__this_00);
  GifMotion_Quantizer___ctor((GifMotion_Quantizer_o *)__this,true);
  __this_01 = (System_Collections_Hashtable_o *)
              func_0x00018044fd60(System_Collections_Hashtable_TypeInfo);
  System_Collections_Hashtable___ctor(__this_01);
  this->super._colorMap = __this_01;
  func_0x00018044ee10(&this->super._colorMap,__this_01);
  if (__this_00 != (System_Collections_ArrayList_o *)0x0) {
    uVar8 = (*(__this_00->klass->vtable)._22_get_Count.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._22_get_Count.method);
    pSVar9 = (System_Drawing_Color_array *)
             func_0x00018044ee90(System_Drawing_Color___TypeInfo,uVar8);
    this->super.Colors = pSVar9;
    func_0x00018044ee10(&this->super.Colors,pSVar9);
    (*(__this_00->klass->vtable)._34_CopyTo.methodPtr)
              (__this_00,this->super.Colors,(__this_00->klass->vtable)._34_CopyTo.method)
    ;
    pSVar9 = (System_Drawing_Color_array *)
             func_0x00018044ee90(System_Drawing_Color___TypeInfo,0x100);
    this->super.Colors = pSVar9;
    func_0x00018044ee10(&this->super.Colors,pSVar9);
    uVar12 = 0;
    while( true ) {
      uVar11 = (uint)uVar12;
      red = System_Convert__ToUInt32
                      ((UnityEngine_Timeline_ObjectId_o)((uVar11 * 0xff) / 0xff));
      pSVar9 = this->super.Colors;
      pSVar10 = System_Drawing_Color__FromArgb(&SStack_28,0xff,red,red,red);
      if (pSVar9 == (System_Drawing_Color_array *)0x0) break;
      if ((uint)pSVar9->max_length <= uVar11) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      uVar8 = *(undefined4 *)((longlong)&(pSVar10->fields).name + 4);
      iVar4 = (pSVar10->fields).value;
      uVar3 = *(undefined4 *)((longlong)&(pSVar10->fields).value + 4);
      iVar5 = (pSVar10->fields).knownColor;
      iVar6 = (pSVar10->fields).state;
      uVar7 = *(undefined4 *)&(pSVar10->fields).field_0x14;
      pSVar1 = pSVar9->m_Items + uVar12;
      *(undefined4 *)&(pSVar1->fields).name = *(undefined4 *)&(pSVar10->fields).name;
      *(undefined4 *)((longlong)&(pSVar1->fields).name + 4) = uVar8;
      *(int *)&(pSVar1->fields).value = (int)iVar4;
      *(undefined4 *)((longlong)&(pSVar1->fields).value + 4) = uVar3;
      pSVar10 = pSVar9->m_Items + uVar12;
      (pSVar10->fields).knownColor = iVar5;
      (pSVar10->fields).state = iVar6;
      *(undefined4 *)&(pSVar10->fields).field_0x14 = uVar7;
      func_0x00018044ee10(pSVar9->m_Items + uVar12,0);
      uVar12 = (ulonglong)(uVar11 + 1);
      if (0xff < uVar11 + 1) {
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a65b0


uint8_t GifMotion_GrayscaleQuantizer__QuantizePixel
                  (GifMotion_GrayscaleQuantizer_o *__this,GifMotion_Quantizer_Color32_o pixel,
                  MethodInfo *method)

{
  return (uint8_t)(int)((double)(pixel.fields._1_4_ & 0xff) * 0.587 +
                        (double)(pixel.fields._2_4_ & 0xff) * 0.299 +
                        (double)(pixel.fields._0_4_ & 0xff) * 0.114 + 0.5);
}


