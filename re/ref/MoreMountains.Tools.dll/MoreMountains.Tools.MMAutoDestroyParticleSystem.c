// RVA 0x204afa0


void MoreMountains_Tools_MMAutoDestroyParticleSystem__Start
               (MoreMountains_Tools_MMAutoDestroyParticleSystem_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  float fVar2;
  
  this->_started = false;
  pUVar1 = (UnityEngine_ParticleSystem_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
  this->_particleSystem = pUVar1;
  func_0x00018044ee10(&this->_particleSystem,pUVar1);
  if (this->DestroyDelay != 0.0) {
    fVar2 = UnityEngine_Time__get_time();
    this->_startTime = fVar2;
  }
  return;
}


// RVA 0x204b010


void MoreMountains_Tools_MMAutoDestroyParticleSystem__Update
               (MoreMountains_Tools_MMAutoDestroyParticleSystem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  
  if ((this->DestroyDelay != 0.0) &&
     (fVar4 = UnityEngine_Time__get_time(),
     fVar4 = fVar4 - this->_startTime, pfVar1 = &this->DestroyDelay,
     *pfVar1 <= fVar4 && fVar4 != *pfVar1)) {
    (*(__this->klass->vtable)._6_DestroyParticleSystem.methodPtr)(__this);
  }
  __this_00 = this->_particleSystem;
  if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = UnityEngine_ParticleSystem__get_isPlaying(__this_00);
  if (bVar3) {
    this->_started = true;
    return;
  }
                                          (*(__this->klass->vtable)._6_DestroyParticleSystem.methodPtr)
            (__this,(__this->klass->vtable)._6_DestroyParticleSystem.method);
  return;
}


// RVA 0x204ae90


void MoreMountains_Tools_MMAutoDestroyParticleSystem__DestroyParticleSystem
               (MoreMountains_Tools_MMAutoDestroyParticleSystem_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (this->_started != false) {
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto DAT_18204af91;
    pUVar3 = UnityEngine_Transform__get_parent(pUVar3);
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if ((bVar2) && (this->DestroyParent != false)) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
DAT_18204af91:
        /*NullRef*/ THROW();
        return;
      }
      pUVar3 = UnityEngine_Transform__get_parent(pUVar3);
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto DAT_18204af91;
      pUVar4 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar3);
      UnityEngine_Object__Destroy(pUVar4);
    }
    pUVar4 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    UnityEngine_Object__Destroy(pUVar4);
  }
  return;
}


