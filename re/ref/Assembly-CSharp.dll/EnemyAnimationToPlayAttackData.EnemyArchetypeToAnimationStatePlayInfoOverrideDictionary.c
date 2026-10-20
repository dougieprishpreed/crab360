// RVA 0x5e6e20


void World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_EnemyArchetypeToAnimationStatePlayInfoOverrideDictionary___ctor
               (World_UI_Codex_Bestiary_EnemyAnimationToPlayAttackData_EnemyArchetypeToAnimationStatePlayInfoOverrideDictionary_o
                *__this,MethodInfo *method)

{
  longlong lVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bddcde == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__ctor__
                 );
    cRam0000000184bddcde = '\x01';
  }
  lVar1 = **(longlong **)
            (*(longlong *)
              (**(longlong **)
                 (*(longlong *)
                   (**(longlong **)
                      (*(longlong *)
                        (
                        _Method_SerializableDictionary<EEnemyArchetype__EnemyAnimationToPlayAttackData_AnimationStatePlayInfo>__ctor__
                        + 0x20) + 0xc0) + 0x20) + 0xc0) + 0x20) + 0xc0);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  lVar1 = FUN_180028390(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x18));
  if (lVar1 != 0) {
    this->super.super.super._comparer =
         (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0;
    func_0x00018044ee10(&this->super.super.super._comparer,0);
  }
  return;
}


