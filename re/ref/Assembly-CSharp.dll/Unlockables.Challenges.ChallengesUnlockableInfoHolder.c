// RVA 0x7ba780


void Unlockables_Challenges_ChallengesUnlockableInfoHolder___ctor
               (Unlockables_Challenges_ChallengesUnlockableInfoHolder_o *__this,MethodInfo *method)

{
  longlong lVar1;
  Il2CppMethodPointer pIVar2;
  Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *__this_00;
  MethodInfo *method_00;
  
  if (cRam0000000184bdef8f == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EChallenge__ChallengeUnlockableInfoEntry>__ctor__
                 );
    cRam0000000184bdef8f = '\x01';
  }
  lVar1 = 
  _Method_Unlockables_AUnlockableInfoHolder<EChallenge__ChallengeUnlockableInfoEntry>__ctor__;
  method_00 = *(MethodInfo **)
               (*(longlong *)
                 (
                 _Method_Unlockables_AUnlockableInfoHolder<EChallenge__ChallengeUnlockableInfoEntry>__ctor__
                 + 0x20) + 0xc0);
  pIVar2 = method_00->virtualMethodPointer;
  if (((byte)pIVar2[0x135] & 1) == 0) {
    pIVar2 = (Il2CppMethodPointer)FUN_18044d630(pIVar2);
  }
  __this_00 = (Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *)
              func_0x00018044fd60(pIVar2);
  Twitch_UI_AUIDropdown_InputModeToLocKeyDictionary<Int32Enum>___ctor
            (__this_00,
             *(MethodInfo_D325B0 **)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x30));
  this->super._mappings = __this_00;
  func_0x00018044ee10(&this->super._mappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


