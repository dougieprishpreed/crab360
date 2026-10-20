// RVA 0x20e5ab0


void MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle__Initialization
               (MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle_o *__this,MethodInfo *method)

{
  UnityEngine_Renderer_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_LineRenderer_o *pUVar4;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar6;
  
  if (cRam0000000184be7379 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<LineRenderer>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle_OnWeaponChange__);
    cRam0000000184be7379 = '\x01';
  }
  MoreMountains_Tools_MMLineRendererCircle__Initialization
            ((MoreMountains_Tools_MMLineRendererCircle_o *)__this);
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = (UnityEngine_LineRenderer_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_01,_Method_UnityEngine_GameObject_GetComponent<LineRenderer>__);
    this->super._line = pUVar4;
    func_0x00018044ee10(&this->super._line);
    __this_00 = (UnityEngine_Renderer_o *)this->super._line;
    if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__set_enabled(__this_00,false);
      pMVar1 = this->TargetHandleWeaponAbility;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pMVar1 = this->TargetHandleWeaponAbility;
        if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
        goto code_r0x0001820e5c30;
        pMVar5 = (pMVar1->fields).OnWeaponChange;
        b = (System_Delegate_o *)
            func_0x00018044fd60(
                               MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                               );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pMVar5 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                 System_Delegate__Combine((System_Delegate_o *)pMVar5,b);
        if (pMVar5 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                      0x0) {
          (pMVar1->fields).OnWeaponChange =
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
        }
        else {
          pMVar6 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0
          ;
          if (pMVar5->klass ==
              MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
            pMVar6 = pMVar5;
          }
          if (pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o
                         *)0x0) {
            FUN_18044ee50(pMVar5,
                          MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                         );
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          (pMVar1->fields).OnWeaponChange = pMVar6;
          pMVar6 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0
          ;
          if (pMVar5->klass ==
              MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
            pMVar6 = pMVar5;
          }
          if (pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o
                         *)0x0) {
            FUN_18044ee50(pMVar5,
                          MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                         );
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar1->fields).OnWeaponChange);
      }
      return;
    }
  }
code_r0x0001820e5c30:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e5d90


void MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle__OnWeaponChange
               (MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  
  pMVar1 = this->TargetHandleWeaponAbility;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    pMVar2 = (pMVar1->fields).CurrentWeapon;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      return;
    }
    pMVar1 = this->TargetHandleWeaponAbility;
    if ((pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).CurrentWeapon,
       pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__GetComponent<object>
                    ((UnityEngine_Component_o *)pMVar2,
                     _Method_UnityEngine_Component_GetComponent<WeaponAutoAim>__);
      __this_00 = (UnityEngine_Renderer_o *)this->super._line;
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
        UnityEngine_Renderer__set_enabled(__this_00,bVar4);
        bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001820e5eb3;
          this->super.HorizontalRadius = *(float *)&x[2].klass;
          this->super.VerticalRadius = *(float *)&x[2].klass;
        }
        (*(__this->klass->vtable)._6_DrawCircle.methodPtr)
                  (__this,(__this->klass->vtable)._6_DrawCircle.method);
        return;
      }
    }
  }
code_r0x0001820e5eb3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e5c50


void MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle__OnDisable
               (MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar5;
  
  if (cRam0000000184be737b == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle_OnWeaponChange__);
    cRam0000000184be737b = '\x01';
  }
  pMVar1 = this->TargetHandleWeaponAbility;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->TargetHandleWeaponAbility;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnWeaponChange;
    value = (System_Delegate_o *)
            func_0x00018044fd60(
                               MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                               );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
    if (pMVar4 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0)
    {
      (pMVar1->fields).OnWeaponChange =
           (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
      if (pMVar4->klass ==
          MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                    0x0) {
        FUN_18044ee50(pMVar4,
                      MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                     );
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnWeaponChange = pMVar5;
      pMVar5 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0;
      if (pMVar4->klass ==
          MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)
                    0x0) {
        FUN_18044ee50(pMVar4,
                      MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_TypeInfo
                     );
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnWeaponChange);
  }
  return;
}


// RVA 0x20e5ec0


void MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle___ctor
               (MoreMountains_TopDownEngine_WeaponAutoAimRadiusCircle_o *__this,MethodInfo *method)

{
  this->super.Axis = 2;
  this->super.PositionsCount = 0x3c;
  this->super.HorizontalRadius = 10.0;
  this->super.VerticalRadius = 10.0;
  return;
}


