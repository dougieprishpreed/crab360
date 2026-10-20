// RVA 0x20cad50


void MoreMountains_TopDownEngine_HitResponseInfo___ctor
               (MoreMountains_TopDownEngine_HitResponseInfo_o *__this,
               UnityEngine_GameObject_o *instigator,float requestedDamage,
               float damageBeforeDamageMitigation,float finalCalculatedDamageToDeal,
               float actualDamageTaken,int32_t damageMode,bool didAvoidDamage,bool didPierce,
               MethodInfo *method)

{
  this->Instigator = instigator;
  func_0x00018044ee10();
  this->DamageMode = damageMode;
  this->DidAvoidDamage = didAvoidDamage;
  this->RequestedDamage = requestedDamage;
  this->DamageBeforeDamageMitigation = damageBeforeDamageMitigation;
  this->DidPierce = didPierce;
  this->FinalCalculatedDamageToDeal = finalCalculatedDamageToDeal;
  this->ActualDamageTaken = actualDamageTaken;
  return;
}


