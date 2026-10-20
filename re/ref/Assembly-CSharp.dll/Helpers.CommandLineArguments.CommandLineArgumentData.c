// RVA 0x6b2b00


void Helpers_CommandLineArguments_CommandLineArgumentData___ctor
               (Sirenix_OdinInspector_ValueDropdownItem_o *__this,System_String_o *text,
               Il2CppObject *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->Text = text;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)__this >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)__this >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


