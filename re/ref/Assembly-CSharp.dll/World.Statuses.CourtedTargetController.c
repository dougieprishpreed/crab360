// RVA 0x5e66b0


void World_Statuses_CourtedTargetController__Initialize
               (World_Statuses_CourtedTargetController_o *__this,float scaleMultiplier,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Quaternion_Fields aUStack_28 [2];
  
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].y = scaleMultiplier * (pUVar1->oneVector).fields.y;
    aUStack_28[0].x = scaleMultiplier * (pUVar1->oneVector).fields.x;
    aUStack_28[0].z = scaleMultiplier * (pUVar1->oneVector).fields.z;
    UnityEngine_Transform__set_localScale
              (pUVar4,(UnityEngine_Vector3_o *)aUStack_28);
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
      aUStack_28[0].x = (pUVar2->identityQuaternion).fields.x;
      aUStack_28[0].y = (pUVar2->identityQuaternion).fields.y;
      aUStack_28[0].z = (pUVar2->identityQuaternion).fields.z;
      aUStack_28[0].w = (pUVar2->identityQuaternion).fields.w;
      UnityEngine_Transform__set_rotation
                (pUVar4,(UnityEngine_Quaternion_o *)aUStack_28);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


