// RVA 0x64b7f0


void World_Biomes_ReactToWindAnimation__OnEnable
               (World_Biomes_ReactToWindAnimation_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = _Method_AMonoBehaviourSingleton<WeatherController>_get_IsSpawned__;
  lVar2 = *(longlong *)(lVar2 + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x18) + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = **(longlong **)(lVar2 + 0xb8);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (lVar2 != 0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (lVar2 == 0) {
      /*NullRef*/ THROW();
      return;
    }
    return;
  }
  return;
}


// RVA 0x64b7c0


void World_Biomes_ReactToWindAnimation__OnDisable
               (World_Biomes_ReactToWindAnimation_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = _Method_AMonoBehaviourSingleton<WeatherController>_get_IsSpawned__;
  lVar2 = *(longlong *)(lVar2 + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x18) + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = **(longlong **)(lVar2 + 0xb8);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (lVar2 != 0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (lVar2 == 0) {
      /*NullRef*/ THROW();
      return;
    }
    return;
  }
  return;
}


// RVA 0x64b700


void World_Biomes_ReactToWindAnimation__ChangeWindAnimationState
               (World_Biomes_ReactToWindAnimation_o *__this,bool isWinding,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Biomes_ReactToWindAnimation_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Biomes_ReactToWindAnimation_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetBool
              (__this_00,World_Biomes_ReactToWindAnimation_TypeInfo->static_fields->WIND_STATE_HASH,
               isWinding);
  }
  return;
}


// RVA 0x64b820


void World_Biomes_ReactToWindAnimation___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsWinding);
  World_Biomes_ReactToWindAnimation_TypeInfo->static_fields->WIND_STATE_HASH = iVar1;
  return;
}


