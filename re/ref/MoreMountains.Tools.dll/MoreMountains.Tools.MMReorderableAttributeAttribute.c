// RVA 0x2069050


void MoreMountains_Tools_MMReorderableAttributeAttribute___ctor
               (MoreMountains_Tools_MMReorderableAttributeAttribute_o *__this,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  ppSVar1 = &this->elementNameOverride;
  *(undefined2 *)&this->elementNameProperty = 0x101;
  *(undefined1 *)((longlong)&this->elementNameProperty + 2) = 1;
  this->elementNameOverride = (System_String_o *)0x0;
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


// RVA 0x2068f20


void MoreMountains_Tools_MMReorderableAttributeAttribute___ctor
               (MoreMountains_Tools_MMReorderableAttributeAttribute_o *__this,
               System_String_o *elementNameProperty,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  ppSVar1 = &this->elementNameOverride;
  *(undefined2 *)&this->elementNameProperty = 0x101;
  *(undefined1 *)((longlong)&this->elementNameProperty + 2) = 1;
  this->elementNameOverride = elementNameProperty;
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


// RVA 0x2068eb0


void MoreMountains_Tools_MMReorderableAttributeAttribute___ctor
               (MoreMountains_Tools_MMReorderableAttributeAttribute_o *__this,
               System_String_o *elementNameProperty,System_String_o *elementIconPath,
               MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  ppSVar1 = &this->elementNameOverride;
  *(undefined2 *)&this->elementNameProperty = 0x101;
  *(undefined1 *)((longlong)&this->elementNameProperty + 2) = 1;
  this->elementNameOverride = elementNameProperty;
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


// RVA 0x2068f80


void MoreMountains_Tools_MMReorderableAttributeAttribute___ctor
               (MoreMountains_Tools_MMReorderableAttributeAttribute_o *__this,
               System_String_o *elementNameProperty,System_String_o *elementNameOverride,
               System_String_o *elementIconPath,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  ppSVar1 = &this->elementNameOverride;
  *(undefined2 *)&this->elementNameProperty = 0x101;
  *(undefined1 *)((longlong)&this->elementNameProperty + 2) = 1;
  this->elementNameOverride = elementNameProperty;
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


// RVA 0x20690b0


void MoreMountains_Tools_MMReorderableAttributeAttribute___ctor
               (MoreMountains_Tools_MMReorderableAttributeAttribute_o *__this,bool add,bool remove,
               bool draggable,System_String_o *elementNameProperty,System_String_o *elementIconPath,
               MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  ppSVar1 = &this->elementNameOverride;
  this->elementNameOverride = elementNameProperty;
  *(bool *)&this->elementNameProperty = add;
  *(bool *)((longlong)&this->elementNameProperty + 1) = remove;
  *(bool *)((longlong)&this->elementNameProperty + 2) = draggable;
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


// RVA 0x2068fe0


void MoreMountains_Tools_MMReorderableAttributeAttribute___ctor
               (MoreMountains_Tools_MMReorderableAttributeAttribute_o *__this,bool add,bool remove,
               bool draggable,System_String_o *elementNameProperty,
               System_String_o *elementNameOverride,System_String_o *elementIconPath,
               MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  ppSVar1 = &this->elementNameOverride;
  this->elementNameOverride = elementNameProperty;
  *(bool *)&this->elementNameProperty = add;
  *(bool *)((longlong)&this->elementNameProperty + 1) = remove;
  *(bool *)((longlong)&this->elementNameProperty + 2) = draggable;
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


