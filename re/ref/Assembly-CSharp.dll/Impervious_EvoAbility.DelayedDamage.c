// RVA 0x674040


void World_Evolutions_Abilities_Passive_Impervious_EvoAbility_DelayedDamage___ctor
               (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_DelayedDamage_o __this,
               float originalDamage,bool isShielded,MethodInfo *method)

{
  *(float *)__this.fields = originalDamage;
  *(bool *)((longlong)__this.fields + 4) = isShielded;
  return;
}


