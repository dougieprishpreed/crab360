// RVA 0x821910


bool World_ASpawner_<StartSpawning>d__8__MoveNext
               (World_ASpawner__StartSpawning_d__8_o *__this,MethodInfo *method)

{
  int iVar1;
  World_ASpawner_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    this->__1__state = -1;
    bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
    if (!bVar3) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    if (__this_00 != (World_ASpawner_o *)0x0) {
      pIVar7 = (Il2CppObject *)
               (*(code *)__this_00->klass[1]._1.image)(__this_00,__this_00->klass[1]._1.gc_desc);
      this->__2__current = pIVar7;
      func_0x00018044ee10(&this->__2__current,pIVar7);
      this->__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (World_ASpawner_o *)0x0) {
      if ((__this_00->fields)._isDestroying != false) {
        return false;
      }
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        pSVar6 = (System_String_o *)func_0x00018347d990(pUVar5,0);
        pSVar6 = System_String__Concat
                           (pSVar6,_Str___Spawner_did_not_complete__Some_data_is_corrupt_missing);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6);
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,false);
          return false;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x821a90


void World_ASpawner_<StartSpawning>d__8__System_Collections_IEnumerator_Reset
               (World_ASpawner__StartSpawning_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_ASpawner_<StartSpawning>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


