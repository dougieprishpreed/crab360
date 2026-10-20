// RVA 0x2095c40


void MoreMountains_TopDownEngine_CharacterConeOfVision__Awake
               (MoreMountains_TopDownEngine_CharacterConeOfVision_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterOrientation3D_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,
                      _Method_UnityEngine_GameObject_GetComponentInParent<CharacterOrientation3D>__)
  ;
  ppMVar1 = &this->_characterOrientation;
  this->_characterOrientation = pMVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2095ce0


void MoreMountains_TopDownEngine_CharacterConeOfVision__UpdateDirection
               (MoreMountains_TopDownEngine_CharacterConeOfVision_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar3;
  MoreMountains_Tools_MMConeOfVision_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_Fields *pUVar9;
  UnityEngine_Vector3_Fields *pUVar10;
  MethodInfo *pMVar11;
  MoreMountains_Tools_MMConeOfVision_c *pMVar12;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  pMVar3 = this->_characterOrientation;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  pMVar4 = this->_coneOfVision;
  if (bVar6) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_forward
                         ((UnityEngine_Vector3_o *)aUStack_28,pUVar7);
      uVar1._0_4_ = (pUVar8->fields).x;
      uVar1._4_4_ = (pUVar8->fields).y;
      fVar2 = (pUVar8->fields).z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_eulerAngles
                           ((UnityEngine_Vector3_o *)&UStack_38,pUVar7);
        if (pMVar4 != (MoreMountains_Tools_MMConeOfVision_o *)0x0) {
          aUStack_28[0].x = (pUVar8->fields).x;
          aUStack_28[0].y = (pUVar8->fields).y;
          pUVar10 = aUStack_28;
          aUStack_28[0].z = (pUVar8->fields).z;
          pUVar9 = &UStack_38;
          pMVar12 = pMVar4->klass;
          pMVar11 = (pMVar12->vtable)._7_SetDirectionAndAngles.method;
          UStack_38._0_8_ = uVar1;
          UStack_38.z = fVar2;
          goto code_r0x000182095d9b;
        }
      }
    }
  }
  else {
    pMVar3 = this->_characterOrientation;
    if ((pMVar3 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) &&
       (pMVar4 != (MoreMountains_Tools_MMConeOfVision_o *)0x0)) {
      UStack_38.x = (pMVar3->fields).ModelAngles.fields.x;
      UStack_38.y = (pMVar3->fields).ModelAngles.fields.y;
      pUVar10 = &UStack_38;
      pUVar9 = aUStack_28;
      pMVar12 = pMVar4->klass;
      aUStack_28[0].x = (pMVar3->fields).ModelDirection.fields.x;
      aUStack_28[0].y = (pMVar3->fields).ModelDirection.fields.y;
      aUStack_28[0].z = (pMVar3->fields).ModelDirection.fields.z;
      pMVar11 = (pMVar12->vtable)._7_SetDirectionAndAngles.method;
      UStack_38.z = (pMVar3->fields).ModelAngles.fields.z;
code_r0x000182095d9b:
      (*(pMVar12->vtable)._7_SetDirectionAndAngles.methodPtr)(pMVar4,pUVar9,pUVar10,pMVar11);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


