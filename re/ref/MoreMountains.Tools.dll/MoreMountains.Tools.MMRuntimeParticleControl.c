// RVA 0x2055f60


void MoreMountains_Tools_MMRuntimeParticleControl__Awake
               (MoreMountains_Tools_MMRuntimeParticleControl_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_ParticleSystem_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
  ppUVar1 = &this->_particleSystem;
  this->_particleSystem = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x2056070


void MoreMountains_Tools_MMRuntimeParticleControl__Play
               (MoreMountains_Tools_MMRuntimeParticleControl_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_particleSystem;
  if (obj == (UnityEngine_ParticleSystem_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf5616 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<ParticleSystem>__)
    ;
    cRam0000000184bf5616 = '\x01';
  }
  if (obj != (UnityEngine_ParticleSystem_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5690 == (code *)0x0) {
      pcRam0000000184bf5690 = (code *)FUN_18044fe30(&UNK_183ae8640);
    }
                                            (*pcRam0000000184bf5690)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2056050


void MoreMountains_Tools_MMRuntimeParticleControl__Pause
               (MoreMountains_Tools_MMRuntimeParticleControl_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_particleSystem;
  if (obj == (UnityEngine_ParticleSystem_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf5617 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<ParticleSystem>__)
    ;
    cRam0000000184bf5617 = '\x01';
  }
  if (obj != (UnityEngine_ParticleSystem_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5698 == (code *)0x0) {
      pcRam0000000184bf5698 = (code *)FUN_18044fe30(&UNK_183ae8690);
    }
                                            (*pcRam0000000184bf5698)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20560d0


void MoreMountains_Tools_MMRuntimeParticleControl__Stop
               (MoreMountains_Tools_MMRuntimeParticleControl_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_particleSystem;
  if (obj == (UnityEngine_ParticleSystem_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf5618 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<ParticleSystem>__)
    ;
    cRam0000000184bf5618 = '\x01';
  }
  if (obj != (UnityEngine_ParticleSystem_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf56a0 == (code *)0x0) {
      pcRam0000000184bf56a0 = (code *)FUN_18044fe30(&UNK_183ae86e0);
    }
                                            (*pcRam0000000184bf56a0)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2056090


void MoreMountains_Tools_MMRuntimeParticleControl__Simulate
               (MoreMountains_Tools_MMRuntimeParticleControl_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar1;
  
  __this_00 = this->_particleSystem;
  if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
    UnityEngine_ParticleSystem__Simulate
              (__this_00,this->TargetTimestamp,true,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2055fd0


void MoreMountains_Tools_MMRuntimeParticleControl__OnValidate
               (MoreMountains_Tools_MMRuntimeParticleControl_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar1;
  float fVar2;
  float C;
  
  if (this->TrackerMode == 0) {
    fVar2 = UnityEngine_ParticleSystem_MainModule__get_duration
                      ((UnityEngine_ParticleSystem_MainModule_o)&this->_mainModule);
    C = 0.0;
  }
  else {
    fVar2 = this->MaxBound;
    C = this->MinBound;
  }
  fVar2 = MoreMountains_Tools_MMMaths__Remap
                    (this->Tracker,0.0,1.0,C,fVar2);
  __this_00 = this->_particleSystem;
  this->Timestamp = fVar2;
  if (__this_00 != (UnityEngine_ParticleSystem_o *)0x0) {
    UnityEngine_ParticleSystem__Simulate(__this_00,fVar2,true,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20560f0


void MoreMountains_Tools_MMRuntimeParticleControl___ctor
               (MoreMountains_Tools_MMRuntimeParticleControl_o *__this,MethodInfo *method)

{
  this->TargetTimestamp = 1.0;
  return;
}


