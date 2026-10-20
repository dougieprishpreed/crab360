// RVA 0x6d1bf0


void Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal___ctor
               (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal_o
                *__this,int32_t level,int32_t rarity,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  ulonglong uVar6;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  bool bVar7;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,rarity);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  this->_level_k__BackingField = level;
  pSVar5 = General_ERarityExt__ToStringFast(rarity);
  if (pSVar5 == (System_String_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = System_String__ToLowerInvariant(pSVar5);
  ppSVar1 = &this->_rarity_k__BackingField;
  this->_rarity_k__BackingField = pSVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


