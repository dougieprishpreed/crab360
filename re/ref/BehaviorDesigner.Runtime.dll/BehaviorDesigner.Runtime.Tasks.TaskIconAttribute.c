// RVA 0x89fa80


void BehaviorDesigner_Runtime_Tasks_TaskIconAttribute___ctor
               (BehaviorDesigner_Runtime_Tasks_TaskIconAttribute_o *__this,
               System_String_o *iconString,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *__this_00;
  
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  if (iconString != (System_String_o *)0x0) {
    __this_00 = System_String__ToLower(iconString);
    if (__this_00 != (System_String_o *)0x0) {
      bVar2 = System_String__Contains(__this_00,_Str__);
      if (!bVar2) {
        this->mDarkIconGUID = iconString;
        func_0x00018044ee10(&this->mDarkIconGUID,iconString);
        this->mLightIconGUID = iconString;
        func_0x00018044ee10(&this->mLightIconGUID,iconString);
        return;
      }
      this->mIconPath = iconString;
      func_0x00018044ee10(&__this->fields,iconString);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89fa30


void Mono_CSharp_AnonymousMethodStorey_ThisInitializer___ctor
               (BehaviorDesigner_Runtime_Tasks_TaskIconAttribute_o *__this,
               System_String_o *lightIconGUID,System_String_o *darkIconGUID,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  ppSVar1 = &this->mLightIconGUID;
  this->mLightIconGUID = lightIconGUID;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


