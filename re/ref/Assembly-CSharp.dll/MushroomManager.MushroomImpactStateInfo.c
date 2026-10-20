// RVA 0x6055b0


void World_Mushrooms_MushroomManager_MushroomImpactStateInfo___ctor
               (World_Mushrooms_MushroomManager_MushroomImpactStateInfo_o *__this,int32_t effect,
               float timeToTrigger,
               World_Mushrooms_Effects_IMushroomEffect_RuntimeImpactData_o *runtimeImpactData,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Mushrooms_Effects_IMushroomEffect_RuntimeImpactData_o **ppWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->Effect = effect;
  this->TimeToTrigger = timeToTrigger;
  this->RuntimeImpactData = runtimeImpactData;
  ppWVar3 = &this->RuntimeImpactData;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


