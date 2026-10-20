// RVA 0x6d1c90


void Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadata___ctor
               (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadata_o
                *__this,int32_t level,int32_t rarity,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *pSVar4;
  ulonglong uVar5;
  undefined4 in_register_00000084;
  MethodInfo *method_00;
  bool bVar6;
  
  method_00 = (MethodInfo *)CONCAT44(in_register_00000084,rarity);
  if (cRam0000000184bde643 == '\0') {
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal_TypeInfo
                 );
    cRam0000000184bde643 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePoll_ChoiceMetadataInternal_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method_00);
  *(int32_t *)&__this_00[1].klass = level;
  pSVar4 = General_ERarityExt__ToStringFast(rarity);
  if (pSVar4 == (System_String_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = System_String__ToLowerInvariant(pSVar4);
  __this_00[1].monitor = pSVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)&__this_00[1].monitor >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this_00[1].monitor >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


