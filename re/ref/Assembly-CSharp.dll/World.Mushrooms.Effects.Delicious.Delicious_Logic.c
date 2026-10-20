// RVA 0x5f68f0


void World_Mushrooms_Effects_Delicious_Delicious_Logic___ctor
               (World_Mushrooms_Effects_Delicious_Delicious_Logic_o *__this,
               World_Mushrooms_Effects_Delicious_Delicious_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde44 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AProgressRelatedEffect_AProgressRelatedEffect_Logic<Delicious_Data>__ctor__
                 );
    cRam0000000184bdde44 = '\x01';
  }
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->super.super._Data_k__BackingField = (Il2CppObject *)data;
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


