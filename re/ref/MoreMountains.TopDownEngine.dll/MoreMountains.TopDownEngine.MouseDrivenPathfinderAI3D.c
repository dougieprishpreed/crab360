// RVA 0x2089990


void MoreMountains_TopDownEngine_MouseDrivenPathfinderAI3D__Awake
               (MoreMountains_TopDownEngine_MouseDrivenPathfinderAI3D_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  UnityEngine_Camera_o *pUVar10;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o UStack_68;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  pUVar10 = UnityEngine_Camera__get_main();
  this->_mainCamera = pUVar10;
  func_0x00018044ee10(&this->_mainCamera);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pMVar11 = (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (__this_00,
                         _Method_UnityEngine_GameObject_GetComponent<CharacterPathfinder3D>__);
    this->_characterPathfinder3D = pMVar11;
    func_0x00018044ee10(&this->_characterPathfinder3D,pMVar11);
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar4._0_4_ = (pUVar8->upVector).fields.x;
    uVar4._4_4_ = (pUVar8->upVector).fields.y;
    fVar7 = (pUVar8->upVector).fields.z;
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    uStack_58 = 0;
    uStack_50 = 0;
    uVar2 = (pUVar8->zeroVector).fields.x;
    uVar5 = (pUVar8->zeroVector).fields.y;
    fVar1 = (pUVar8->zeroVector).fields.z;
    UStack_78._0_8_ = uVar4;
    UStack_78.z = fVar7;
    pUVar12 = UnityEngine_Vector3__Normalize
                        (&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
    fVar7 = (pUVar12->fields).z;
    uVar3 = (pUVar12->fields).x;
    uVar6 = (pUVar12->fields).y;
    this->_playerPlane.fields.m_Normal.fields.x = (float)uVar3;
    this->_playerPlane.fields.m_Normal.fields.y = (float)uVar6;
    this->_playerPlane.fields.m_Normal.fields.z = fVar7;
    this->_playerPlane.fields.m_Distance =
         -((float)uVar5 * (float)uVar6 + (float)uVar2 * (float)uVar3 + fVar1 * fVar7);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2089b40


void MoreMountains_TopDownEngine_MouseDrivenPathfinderAI3D__DetectMouse
               (MoreMountains_TopDownEngine_MouseDrivenPathfinderAI3D_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  UnityEngine_Ray_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Ray_o UStack_98;
  UnityEngine_Ray_o aUStack_78 [4];
  
  aUStack_78[0].fields.m_Direction.fields.y = 0.0;
  aUStack_78[0].fields.m_Direction.fields.z = 0.0;
  aUStack_78[0].fields.m_Origin.fields.x = 0.0;
  aUStack_78[0].fields.m_Origin.fields.y = 0.0;
  aUStack_78[0].fields.m_Origin.fields.z = 0.0;
  aUStack_78[0].fields.m_Direction.fields.x = 0.0;
  bVar4 = UnityEngine_Input__GetMouseButtonDown(0);
  if (!bVar4) {
    return;
  }
  __this_00 = this->_mainCamera;
  pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (uVar6 = (*pIVar5->klass->vtable[0x2d].methodPtr)(pIVar5,pIVar5->klass->vtable[0x2d].method),
     __this_00 != (UnityEngine_Camera_o *)0x0)) {
    UStack_b8.z = 0.0;
    UStack_b8._0_8_ = uVar6;
    pUVar7 = UnityEngine_Camera__ScreenPointToRay
                       (&UStack_98,__this_00,(UnityEngine_Vector3_o *)&UStack_b8);
    aUStack_78[0].fields.m_Origin.fields.x = (pUVar7->fields).m_Origin.fields.x;
    aUStack_78[0].fields.m_Origin.fields.y = (pUVar7->fields).m_Origin.fields.y;
    UStack_a8.x = (pUVar7->fields).m_Origin.fields.x;
    UStack_a8.y = (pUVar7->fields).m_Origin.fields.y;
    UStack_a8.z = (pUVar7->fields).m_Origin.fields.z;
    aUStack_78[0].fields.m_Direction.fields.x = (pUVar7->fields).m_Direction.fields.x;
    aUStack_78[0].fields.m_Direction.fields.y = (pUVar7->fields).m_Direction.fields.y;
    aUStack_78[0].fields.m_Direction.fields.z = (pUVar7->fields).m_Direction.fields.z;
    fVar13 = aUStack_78[0].fields.m_Direction.fields.x * 100.0;
    fVar16 = aUStack_78[0].fields.m_Direction.fields.y * 100.0;
    fVar17 = aUStack_78[0].fields.m_Direction.fields.z * 100.0;
    aUStack_78[0].fields.m_Origin.fields.z = UStack_a8.z;
    UStack_98.fields.m_Origin.fields.x = 1.0;
    UStack_98.fields.m_Origin.fields.y = 0.92156863;
    UStack_98.fields.m_Origin.fields.z = 0.015686275;
    UStack_98.fields.m_Direction.fields.x = 1.0;
    UStack_b8.y = fVar16;
    UStack_b8.x = fVar13;
    UStack_b8.z = fVar17;
    UnityEngine_Debug__DrawRay
              ((UnityEngine_Vector3_o *)&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8,
               (UnityEngine_Color_o *)&UStack_98);
    fVar15 = aUStack_78[0].fields.m_Direction.fields.y *
             this->_playerPlane.fields.m_Normal.fields.y +
             aUStack_78[0].fields.m_Direction.fields.x *
             this->_playerPlane.fields.m_Normal.fields.x +
             aUStack_78[0].fields.m_Direction.fields.z *
             this->_playerPlane.fields.m_Normal.fields.z;
    fVar14 = aUStack_78[0].fields.m_Origin.fields.y *
             this->_playerPlane.fields.m_Normal.fields.y;
    fVar16 = aUStack_78[0].fields.m_Origin.fields.x *
             this->_playerPlane.fields.m_Normal.fields.x;
    fVar17 = aUStack_78[0].fields.m_Origin.fields.z *
             this->_playerPlane.fields.m_Normal.fields.z;
    fVar13 = this->_playerPlane.fields.m_Distance;
    fVar11 = ABS(fVar15);
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    fVar10 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
    fVar12 = fVar11 * 1e-06;
    if (fVar11 * 1e-06 <= fVar10) {
      fVar12 = fVar10;
    }
    if (ABS(0.0 - fVar15) < fVar12) {
      return;
    }
    fVar15 = (-(fVar14 + fVar16 + fVar17) - fVar13) / fVar15;
    if (fVar15 <= 0.0) {
      return;
    }
    pUVar8 = UnityEngine_Ray__GetPoint
                       ((UnityEngine_Vector3_o *)&UStack_a8,aUStack_78,fVar15);
    pUVar1 = this->Destination;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      uVar6._0_4_ = (pUVar8->fields).x;
      uVar6._4_4_ = (pUVar8->fields).y;
      fVar13 = (pUVar8->fields).z;
      pUVar9 = UnityEngine_GameObject__get_transform(pUVar1);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        UStack_a8._0_8_ = uVar6;
        UStack_a8.z = fVar13;
        UnityEngine_Transform__set_position
                  (pUVar9,(UnityEngine_Vector3_o *)&UStack_a8);
        pUVar1 = this->Destination;
        this->_destinationSet = true;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          pMVar2 = this->_characterPathfinder3D;
          pUVar9 = UnityEngine_GameObject__get_transform(pUVar1);
          if (pMVar2 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0) {
            (*(pMVar2->klass->vtable)._40_SetNewDestination.methodPtr)
                      (pMVar2,pUVar9,(pMVar2->klass->vtable)._40_SetNewDestination.method);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


