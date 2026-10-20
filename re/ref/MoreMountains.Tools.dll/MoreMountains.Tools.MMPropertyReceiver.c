// RVA 0x2067030


void MoreMountains_Tools_MMPropertyReceiver__SetLevel
               (MoreMountains_Tools_MMPropertyReceiver_o *__this,float newLevel,MethodInfo *method)

{
  MoreMountains_Tools_MMPropertyLink_o *pMVar1;
  code *pcVar2;
  char cVar3;
  
  cVar3 = (*(__this->klass->vtable)._4_get_PropertyFound.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_PropertyFound.method);
  if ((cVar3 != '\0') && (this->ShouldModifyValue != false)) {
    pMVar1 = this->super._propertySetter;
    if (pMVar1 == (MoreMountains_Tools_MMPropertyLink_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._7_SetLevel.methodPtr)
              (pMVar1,__this,this->super._targetMMProperty,newLevel,
               (pMVar1->klass->vtable)._7_SetLevel.method);
  }
  return;
}


// RVA 0x20670a0


void MoreMountains_Tools_MMPropertyReceiver___ctor
               (MoreMountains_Tools_MMPropertyReceiver_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Vector4_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  
  this->ShouldModifyValue = true;
  this->RelativeValue = true;
  this->ModifyX = true;
  this->ModifyY = true;
  this->ModifyZ = true;
  this->ModifyW = true;
  this->Threshold = 0.5;
  this->BoolRemapOne = true;
  this->StringRemapZero = _Str_Zero;
  func_0x00018044ee10(&this->StringRemapZero,_Str_Zero);
  this->StringRemapOne = _Str_One;
  func_0x00018044ee10(&this->StringRemapOne,_Str_One);
  this->IntRemapOne = 1;
  this->FloatRemapOne = 1.0;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->Vector2RemapZero.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->Vector2RemapZero.fields.x = fVar1;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  this->Vector2RemapOne.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  this->Vector2RemapOne.fields.x = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->Vector3RemapZero.fields.x = (pUVar2->zeroVector).fields.x;
  this->Vector3RemapZero.fields.y = fVar4;
  this->Vector3RemapZero.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  this->Vector3RemapOne.fields.x = (pUVar2->oneVector).fields.x;
  this->Vector3RemapOne.fields.y = fVar4;
  this->Vector3RemapOne.fields.z = fVar1;
  pUVar3 = UnityEngine_Vector4_TypeInfo->static_fields;
  fVar1 = (pUVar3->zeroVector).fields.y;
  fVar4 = (pUVar3->zeroVector).fields.z;
  fVar5 = (pUVar3->zeroVector).fields.w;
  this->Vector4RemapZero.fields.x = (pUVar3->zeroVector).fields.x;
  this->Vector4RemapZero.fields.y = fVar1;
  this->Vector4RemapZero.fields.z = fVar4;
  this->Vector4RemapZero.fields.w = fVar5;
  pUVar3 = UnityEngine_Vector4_TypeInfo->static_fields;
  fVar1 = (pUVar3->oneVector).fields.y;
  fVar4 = (pUVar3->oneVector).fields.z;
  fVar5 = (pUVar3->oneVector).fields.w;
  this->Vector4RemapOne.fields.x = (pUVar3->oneVector).fields.x;
  this->Vector4RemapOne.fields.y = fVar1;
  this->Vector4RemapOne.fields.z = fVar4;
  this->Vector4RemapOne.fields.w = fVar5;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar1 = (pUVar2->zeroVector).fields.z;
  fVar4 = (pUVar2->zeroVector).fields.y;
  this->QuaternionRemapZero.fields.x = (pUVar2->zeroVector).fields.x;
  this->QuaternionRemapZero.fields.y = fVar4;
  this->QuaternionRemapZero.fields.z = fVar1;
  this->ColorRemapOne.fields.g = 0.0;
  this->ColorRemapOne.fields.b = 0.0;
  this->QuaternionRemapOne.fields.x = 180.0;
  this->QuaternionRemapOne.fields.y = 180.0;
  this->QuaternionRemapOne.fields.z = 180.0;
  this->ColorRemapZero.fields.r = 1.0;
  this->ColorRemapZero.fields.g = 1.0;
  this->ColorRemapZero.fields.b = 1.0;
  *(undefined8 *)&this->ColorRemapZero.fields.a = 0x3f800000;
  this->ColorRemapOne.fields.a = 1.0;
  return;
}


