// RVA 0x730920


void World_Characters_Enemies_Sandshark_SoundWaveEmitter__Awake
               (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *__this,MethodInfo *method)

{
  World_Characters_IAttackableEntity_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
  ppWVar1 = &this->_Owner_k__BackingField;
  this->_Owner_k__BackingField = (World_Characters_IAttackableEntity_o *)pIVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x730970


void World_Characters_Enemies_Sandshark_SoundWaveEmitter___ctor
               (World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *__this,MethodInfo *method)

{
  this->NoiseModifierMultiplier = 1.0;
  return;
}


