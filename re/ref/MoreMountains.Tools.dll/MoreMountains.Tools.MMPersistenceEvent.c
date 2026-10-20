// RVA 0xdb0800


void System_ValueTuple<int__object>___ctor
               (UnityEngine_VFX_VFXOutputEventArgs_o *__this,int32_t nameId,
               UnityEngine_VFX_VFXEventAttribute_o *eventAttribute,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_VFX_VFXEventAttribute_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_nameId_k__BackingField = nameId;
  this->_eventAttribute_k__BackingField = eventAttribute;
  ppUVar3 = &this->_eventAttribute_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x2060380


void MoreMountains_Tools_MMPersistenceEvent__Trigger
               (int32_t eventType,System_String_o *persistencyID,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.PersistenceEventType =
       eventType;
  (MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.PersistenceID =
       persistencyID;
  ppSVar3 = &(MoreMountains_Tools_MMPersistenceEvent_TypeInfo->static_fields->e).fields.
             PersistenceID;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


