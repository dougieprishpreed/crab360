// RVA 0x6129d0


void World_Burrows_BurrowMapElement_PersistentData___ctor
               (World_Burrows_BurrowMapElement_PersistentData_o *__this,
               UnityEngine_Transform_o *transform,float decayPercentage,MethodInfo *method)

{
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            ((World_MapGeneration_AMapElementPersistentData_TMapElement__o *)__this,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<Burrow>__ctor__);
  this->_DecayPercentage_k__BackingField = decayPercentage;
  return;
}


// RVA 0x6129a0


void World_Burrows_BurrowMapElement_PersistentData__DoRegenerateMapElement
               (World_Burrows_BurrowMapElement_PersistentData_o *__this,
               World_Burrows_Burrow_o *burrowInstance,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int32_t iVar3;
  longlong *plVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Animator_o *obj;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  int iVar8;
  
  if ((burrowInstance == (World_Burrows_Burrow_o *)0x0) ||
     (__this == (World_Burrows_BurrowMapElement_PersistentData_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  (burrowInstance->fields)._decayPercentage = this->_DecayPercentage_k__BackingField;
  fVar2 = (burrowInstance->fields)._decayPercentage;
  if (1.0 <= fVar2) {
    lVar7 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    plVar4 = (longlong *)**(longlong **)(lVar7 + 0xb8);
    if (plVar4 != (longlong *)0x0) {
      cVar6 = (**(code **)(*plVar4 + 0x1e8))(plVar4,0x3bd);
      if (((cVar6 == '\0') &&
          ((burrowInstance->fields)._OccupyingCharacter_k__BackingField !=
           (World_Characters_IStatCharacter_o *)0x0)) &&
         (cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo), cVar6 != '\0')) {
        (**(code **)(*plVar4 + 0x1f8))(plVar4,0x3bd,1,0,*(undefined8 *)(*plVar4 + 0x200));
      }
      World_Burrows_Burrow__SetDecayLevel(burrowInstance,3);
      __this_00 = (burrowInstance->fields)._outline;
      (burrowInstance->fields)._decayPercentage = 1.0;
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_00,false);
        World_Burrows_Burrow__Evict(burrowInstance);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  iVar8 = 0;
  if ((burrowInstance->fields)._lvl1DecayMaxPercentage <= fVar2) {
    if (1.0 <= fVar2) {
      iVar8 = 3;
    }
    else {
      fVar2 = (burrowInstance->fields)._lvl2DecayMaxPercentage;
      pfVar1 = &(burrowInstance->fields)._decayPercentage;
      iVar8 = (fVar2 < *pfVar1 || fVar2 == *pfVar1) + 1;
    }
  }
  (burrowInstance->fields)._currentDecayLevel = iVar8;
  obj = (burrowInstance->fields)._animator;
  if (*(int *)&(World_Burrows_Burrow_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Burrows_Burrow_TypeInfo);
  }
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = World_Burrows_Burrow_TypeInfo->static_fields->DECAY_LEVEL_ANIM_HASH;
  if (DAT_184bf0936 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,iVar3,
                  iVar8,0);
    DAT_184bf0936 = '\x01';
  }
  if (obj == (UnityEngine_Animator_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar7 = (obj->fields).super.super.super.m_CachedPtr;
  if (lVar7 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)obj);
  }
  if (_DAT_184bf0ae8 == (code *)0x0) {
    _DAT_184bf0ae8 = (code *)FUN_18044fe30(&UNK_183ab8df0);
  }
                                          (*_DAT_184bf0ae8)(lVar7,iVar3,iVar8);
  return;
}


