// RVA 0x20d1db0


void MoreMountains_TopDownEngine_TriggerOnEnter2D_DamageOnTouch__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_TriggerOnStay2D_DamageOnTouch_o *__this,
               UnityEngine_Collider2D_o *otherCollider,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->super._damageOnTouch;
  if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._26_Colliding.methodPtr)
              (pMVar1,otherCollider,(pMVar1->klass->vtable)._26_Colliding.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


