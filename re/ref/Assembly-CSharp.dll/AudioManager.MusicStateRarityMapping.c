// RVA 0x5b6da0


void AudioManager_MusicStateRarityMapping__DoCopyFrom
               (World_Items_FoodDropChancesData_FoodRarityDropDataRarityMapping_o *__this,
               World_Items_FoodRarityDropData_o **ownData,
               World_Items_FoodRarityDropData_o **otherData,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  *ownData = *otherData;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)ownData >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ownData >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x5b6dc0


void AudioManager_MusicStateRarityMapping___ctor
               (AudioManager_MusicStateRarityMapping_o *__this,MethodInfo *method)

{
  return;
}


