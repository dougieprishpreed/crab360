// RVA 0x6c2710


void World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler___ctor
               (World_Evolutions_Abilities_Attacks_TertiaryAttack_Handler_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._eventBinder = __this_00;
  func_0x00018044ee10(&this->super._eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
  this->super.OnDealtDamage = (Helpers_Events_Event_AAttackHandler__Health__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnDealtDamage,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->super.OnChangedAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->super.OnChangedAttack,pHVar1);
  this->super.super.CanPickupWeapons = true;
  this->super.super.AutomaticallyBindAnimator = true;
  this->super.super.AutoIK = true;
  this->super.super.ForcedWeaponAimControl = 1;
  this->super.super.MaximumBufferDuration = 0.25;
  this->super.super.super.AbilityPermitted = true;
  return;
}


