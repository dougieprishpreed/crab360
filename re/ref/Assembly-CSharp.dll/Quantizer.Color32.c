// RVA 0x79f580


void GifMotion_Quantizer_Color32___ctor
               (GifMotion_Quantizer_Color32_o __this,intptr_t pSourcePixel,MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  System_Type_o *structureType;
  Il2CppObject *pIVar2;
  undefined4 *puVar3;
  
  handle = GifMotion_Quantizer_Color32_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  structureType =
       System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pIVar2 = System_Runtime_InteropServices_Marshal__PtrToStructure
                     (pSourcePixel,structureType);
  if (pIVar2 != (Il2CppObject *)0x0) {
    if ((pIVar2->klass->_1).element_class ==
        (GifMotion_Quantizer_Color32_TypeInfo->_1).element_class) {
      puVar3 = (undefined4 *)func_0x00018044eff0();
      *(undefined4 *)__this.fields = *puVar3;
      return;
    }
    FUN_18044ee50(pIVar2,GifMotion_Quantizer_Color32_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x79f660


System_Drawing_Color_o *
GifMotion_Quantizer_Color32__get_Color
          (System_Drawing_Color_o *__return_storage_ptr__,GifMotion_Quantizer_Color32_o __this,
          MethodInfo *method)

{
  int64_t iVar1;
  int16_t iVar2;
  int16_t iVar3;
  undefined4 uVar4;
  System_Drawing_Color_o *pSVar5;
  System_Drawing_Color_o SStack_28;
  
  pSVar5 = System_Drawing_Color__FromArgb
                     (&SStack_28,(uint)*(byte *)((longlong)__this.fields + 3),
                      (uint)*(byte *)((longlong)__this.fields + 2),
                      (uint)*(byte *)((longlong)__this.fields + 1),(uint)*(byte *)__this.fields);
  iVar1 = (pSVar5->fields).value;
  iVar2 = (pSVar5->fields).knownColor;
  iVar3 = (pSVar5->fields).state;
  uVar4 = *(undefined4 *)&(pSVar5->fields).field_0x14;
  (__return_storage_ptr__->fields).name = (pSVar5->fields).name;
  (__return_storage_ptr__->fields).value = iVar1;
  (__return_storage_ptr__->fields).knownColor = iVar2;
  (__return_storage_ptr__->fields).state = iVar3;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x14 = uVar4;
  return __return_storage_ptr__;
}


