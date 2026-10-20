// RVA 0x6dd4f0


void Twitch_DataBodies_GamePolls_Create_POI_POI_Localised_GamePoll_ChoiceData___ctor
               (Twitch_DataBodies_GamePolls_Create_POI_POI_Localised_GamePoll_ChoiceData_o *__this,
               World_POIs_APointOfInterestChoiceData_o *poiChoiceData,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  ulonglong uVar6;
  bool bVar7;
  
  Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData___ctor
            ((Twitch_DataBodies_GamePolls_Create_POI_POI_GamePoll_ChoiceData_o *)__this,
             poiChoiceData);
  if (poiChoiceData == (World_POIs_APointOfInterestChoiceData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = LocalizedStringExt__GetLocKeyId((poiChoiceData->fields)._nameLocKey);
  ppSVar1 = &this->_TitleLocKeyName_k__BackingField;
  this->_TitleLocKeyName_k__BackingField = pSVar5;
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


