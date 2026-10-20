// RVA 0x5c7db0


void NeedsComponentAttribute___ctor
               (Sirenix_OdinInspector_RegisterAssetReferenceAttributeForwardToChildAttribute_o
                *__this,System_Type_o *attributeType,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->AttributeType = attributeType;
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


