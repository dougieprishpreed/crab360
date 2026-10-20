// RVA 0x8324d0


void World_UI_PlayerAttackAimInjector__LateUpdate
               (World_UI_PlayerAttackAimInjector_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim2D_o *pMVar1;
  World_UI_GameInput_StaticFields *pWVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uStack_18;
  float fStack_10;
  
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar4) {
    pMVar1 = this->_weaponAim;
    if (pMVar1 == (MoreMountains_TopDownEngine_WeaponAim2D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pWVar2 = World_UI_GameInput_TypeInfo->static_fields;
    uStack_18._0_4_ = (pWVar2->_CurrentAimDirection_k__BackingField).fields.x;
    uStack_18._4_4_ = (pWVar2->_CurrentAimDirection_k__BackingField).fields.y;
    fStack_10 = (pWVar2->_CurrentAimDirection_k__BackingField).fields.z;
    (*(pMVar1->klass->vtable)._17_SetCurrentAim.methodPtr)
              (pMVar1,&uStack_18,1,(pMVar1->klass->vtable)._17_SetCurrentAim.method);
  }
  return;
}


