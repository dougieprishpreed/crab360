// RVA 0x6ccc80


bool Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement__IsRequirementMet
               (Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement_o *__this
               ,int32_t progress,MethodInfo *method)

{
  return this->_minDamageToDealInSingleHit <= (float)progress;
}


// RVA 0x6ccc20


int32_t Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement__GetProgressNeeded
                  (Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement_o
                   *__this,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  fVar1 = this->_minDamageToDealInSingleHit;
  dVar2 = (double)func_0x0001804e2e80((double)fVar1);
  return (int)dVar2;
}


// RVA 0x586d00


float Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement__GetDamageNeeded
                (Unity_Hierarchy_HierarchySearchFilter_o *__this,MethodInfo *method)

{
  return this->_NumValue_k__BackingField;
}


