// RVA 0x20623a0


float MoreMountains_Tools_MMPropertyEmitter__GetLevel
                (MoreMountains_Tools_MMPropertyEmitter_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPropertyLink_o *pMVar1;
  code *pcVar2;
  float fVar3;
  
  pMVar1 = this->super._propertySetter;
  if (pMVar1 != (MoreMountains_Tools_MMPropertyLink_o *)0x0) {
                                            fVar3 = (float)(*(pMVar1->klass->vtable)._6_GetLevel.methodPtr)
                             (pMVar1,__this,this->super._targetMMProperty,
                              (pMVar1->klass->vtable)._6_GetLevel.method);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x20623e0


void MoreMountains_Tools_MMPropertyEmitter___ctor
               (MoreMountains_Tools_MMPropertyEmitter_o *__this,MethodInfo *method)

{
  this->ClampMin = true;
  this->ClampMax = true;
  this->BoolRemapTrue = 1.0;
  this->IntRemapMaxToOne = 1;
  this->FloatRemapMaxToOne = 1.0;
  this->QuaternionRemapMaxToOne = 360.0;
  return;
}


