// RVA 0x20d0fb0


void MoreMountains_TopDownEngine_StunZone__Colliding
               (MoreMountains_TopDownEngine_StunZone_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t layer;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_TopDownEngine_CharacterStun_o *pMVar4;
  UnityEngine_GameObject_o *__this_00;
  
  if (collider == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820d1118;
  layer = UnityEngine_GameObject__get_layer(collider);
  bVar2 = MoreMountains_Tools_MMLayers__LayerInLayerMask
                    (layer,(UnityEngine_LayerMask_o)this->TargetLayerMask.fields.m_Mask);
  if (bVar2) {
    pMVar3 = (MoreMountains_TopDownEngine_Character_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (collider,_Method_UnityEngine_GameObject_GetComponent<Character>__);
    this->_character = pMVar3;
    func_0x00018044ee10(&this->_character);
    pMVar3 = this->_character;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      pMVar3 = this->_character;
      if (pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820d1118;
      pMVar4 = (MoreMountains_TopDownEngine_CharacterStun_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (pMVar3,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterStun>__
                         );
      this->_characterStun = pMVar4;
      func_0x00018044ee10(&this->_characterStun);
    }
    pMVar4 = this->_characterStun;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar2) {
      pMVar4 = this->_characterStun;
      if (pMVar4 == (MoreMountains_TopDownEngine_CharacterStun_o *)0x0) {
code_r0x0001820d1118:
        /*NullRef*/ THROW();
        return;
      }
      if (this->StunMode == 1) {
        (*(pMVar4->klass->vtable)._40_StunFor.methodPtr)(pMVar4,this->StunDuration);
      }
      else {
        (*(pMVar4->klass->vtable)._39_Stun.methodPtr)();
      }
      if (this->DisableZoneOnStun != false) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820d1118;
        UnityEngine_GameObject__SetActive(__this_00,false);
      }
    }
  }
  return;
}


// RVA 0x20d1120


void MoreMountains_TopDownEngine_StunZone__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_StunZone_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._4_Colliding.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._4_Colliding.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d1160


void MoreMountains_TopDownEngine_StunZone___ctor
               (MoreMountains_TopDownEngine_StunZone_o *__this,MethodInfo *method)

{
  this->StunMode = 1;
  this->StunDuration = 2.0;
  this->DisableZoneOnStun = true;
  return;
}


