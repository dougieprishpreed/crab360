// RVA 0x20cc930


void MoreMountains_TopDownEngine_KillZone__OnTriggerStay2D
               (MoreMountains_TopDownEngine_CharacterDetector_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._10_OnTriggerExitProxy.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._10_OnTriggerExitProxy.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cc800


void MoreMountains_TopDownEngine_KillZone__Colliding
               (MoreMountains_TopDownEngine_KillZone_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t layer;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (bVar2) {
    if (collider == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820cc91d:
      /*NullRef*/ THROW();
      return;
    }
    layer = UnityEngine_GameObject__get_layer(collider);
    bVar2 = MoreMountains_Tools_MMLayers__LayerInLayerMask
                      (layer,(UnityEngine_LayerMask_o)this->TargetLayerMask.fields.m_Mask
                       );
    if (bVar2) {
      this = System_IntPtr__op_Explicit(collider);
      pMVar3 = (MoreMountains_TopDownEngine_Health_o *)
               MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                         (this,
                          _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                         );
      this->_colliderHealth = pMVar3;
      func_0x00018044ee10(&this->_colliderHealth);
      pMVar3 = this->_colliderHealth;
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pMVar3 = this->_colliderHealth;
        if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820cc91d;
        if (0.0 < (pMVar3->fields).CurrentHealth) {
          (*(pMVar3->klass->vtable)._32_Kill.methodPtr)
                    (pMVar3,(pMVar3->klass->vtable)._32_Kill.method);
        }
      }
    }
  }
  return;
}


// RVA 0x20cc970


void MoreMountains_TopDownEngine_KillZone___ctor
               (MoreMountains_TopDownEngine_KillZone_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     PlayerLayerMask);
  this->TargetLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  return;
}


