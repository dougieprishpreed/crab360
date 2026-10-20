// RVA 0x5e6810


bool World_UI_Challenges_EChallengeTierLockedByExt__IsUnlocked(int32_t state,MethodInfo *method)

{
  return state == 0;
}


// RVA 0x5e6800


bool World_UI_Challenges_EChallengeTierLockedByExt__IsLockedByPressure
               (int32_t state,MethodInfo *method)

{
  return (state & 2U) != 0;
}


// RVA 0x5e67f0


bool World_UI_Challenges_EChallengeTierLockedByExt__IsLockedByChallenges
               (int32_t val,MethodInfo *method)

{
  return (bool)((byte)val & 1);
}


