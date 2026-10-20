// RVA 0x20aad00


void MoreMountains_TopDownEngine_CharacterPathfindToMouse3D__Initialization
               (MoreMountains_TopDownEngine_CharacterPathfindToMouse3D_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  MoreMountains_TopDownEngine_CharacterPathfindToMouse3D_c *pMVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_Camera_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar13;
  Il2CppObject *pIVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Object_o *pUVar16;
  System_String_o *pSVar17;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o UStack_68;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar11 = UnityEngine_Camera__get_main();
  this->_mainCamera = pUVar11;
  func_0x00018044ee10(&this->_mainCamera);
  pUVar12 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
    pMVar13 = (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (pUVar12,
                         _Method_UnityEngine_GameObject_GetComponent<CharacterPathfinder3D>__);
    this->_characterPathfinder3D = pMVar13;
    func_0x00018044ee10(&this->_characterPathfinder3D,pMVar13);
    __this_00 = this->super._character;
    if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pIVar14 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                          (__this_00,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                          );
      if (pIVar14 != (Il2CppObject *)0x0) {
        *(undefined1 *)((longlong)&pIVar14[0x11].klass + 6) = 1;
        pMVar6 = this->OnClickFeedbacks;
        if (pMVar6 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          (*(pMVar6->klass->vtable)._12_Initialization.methodPtr)(pMVar6,0);
        }
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar3._0_4_ = (pUVar7->upVector).fields.x;
        uVar3._4_4_ = (pUVar7->upVector).fields.y;
        fVar5 = (pUVar7->upVector).fields.z;
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        uStack_58 = 0;
        uStack_50 = 0;
        uVar2 = (pUVar7->zeroVector).fields.x;
        uVar4 = (pUVar7->zeroVector).fields.y;
        fVar1 = (pUVar7->zeroVector).fields.z;
        UStack_78._0_8_ = uVar3;
        UStack_78.z = fVar5;
        pUVar15 = UnityEngine_Vector3__Normalize
                            (&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
        fVar5 = (pUVar15->fields).z;
        uStack_58._0_4_ = (pUVar15->fields).x;
        uStack_58._4_4_ = (pUVar15->fields).y;
        uStack_50 = CONCAT44(uStack_50._4_4_,fVar5);
        pMVar8 = __this->klass;
        this->_playerPlane.fields.m_Normal.fields.x = (float)(undefined4)uStack_58;
        this->_playerPlane.fields.m_Normal.fields.y = (float)uStack_58._4_4_;
        this->_playerPlane.fields.m_Normal.fields.z = fVar5;
        this->_playerPlane.fields.m_Distance =
             -((float)uVar4 * (float)uStack_58._4_4_ + (float)uVar2 * (float)(undefined4)uStack_58 +
              fVar1 * fVar5);
        pUVar16 = (UnityEngine_Object_o *)(*(pMVar8->vtable)._39_get_Destination.methodPtr)(__this);
        bVar10 = UnityEngine_Object__op_Equality
                           (pUVar16,(UnityEngine_Object_o *)0x0);
        if (bVar10) {
          pUVar12 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo)
          ;
          UnityEngine_GameObject___ctor(pUVar12);
          (*(__this->klass->vtable)._40_set_Destination.methodPtr)(__this,pUVar12);
          pUVar16 = (UnityEngine_Object_o *)
                    (*(__this->klass->vtable)._39_get_Destination.methodPtr)
                              (__this,(__this->klass->vtable)._39_get_Destination.method);
          pSVar17 = (System_String_o *)func_0x00018347d990(__this,0);
          pSVar17 = System_String__Concat(pSVar17,_Str_PathfindToMouseDestination)
          ;
          if (pUVar16 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820aafe4;
          UnityEngine_Object__set_name(pUVar16,pSVar17);
        }
        return;
      }
    }
  }
code_r0x0001820aafe4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20aaff0


void MoreMountains_TopDownEngine_CharacterPathfindToMouse3D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterPathfindToMouse3D_o *__this,MethodInfo *method)

{
  char cVar1;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  cVar1 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar1 != '\0') {
                                            (*(__this->klass->vtable)._41_DetectMouse.methodPtr)
              (__this,(__this->klass->vtable)._41_DetectMouse.method);
    return;
  }
  return;
}


// RVA 0x20aa8e0


void MoreMountains_TopDownEngine_CharacterPathfindToMouse3D__DetectMouse
               (MoreMountains_TopDownEngine_CharacterPathfindToMouse3D_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  MoreMountains_TopDownEngine_CharacterPathfindToMouse3D_c *pMVar1;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  UnityEngine_Ray_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Ray_o UStack_98;
  UnityEngine_Ray_o aUStack_78 [4];
  
  bVar5 = false;
  aUStack_78[0].fields.m_Direction.fields.y = 0.0;
  aUStack_78[0].fields.m_Direction.fields.z = 0.0;
  aUStack_78[0].fields.m_Origin.fields.x = 0.0;
  aUStack_78[0].fields.m_Origin.fields.y = 0.0;
  aUStack_78[0].fields.m_Origin.fields.z = 0.0;
  aUStack_78[0].fields.m_Direction.fields.x = 0.0;
  if (this->UIShouldBlockInput != false) {
    bVar5 = MoreMountains_Tools_MMGUI__PointOrTouchBlockedByUI();
  }
  bVar6 = UnityEngine_Input__GetMouseButtonDown(this->MouseButtonIndex)
  ;
  if ((!bVar6) || (bVar5 != false)) {
    return;
  }
  __this_00 = this->_mainCamera;
  pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
  if ((pIVar7 != (Il2CppObject *)0x0) &&
     (uVar8 = (*pIVar7->klass->vtable[0x2d].methodPtr)(pIVar7,pIVar7->klass->vtable[0x2d].method),
     __this_00 != (UnityEngine_Camera_o *)0x0)) {
    UStack_b8.z = 0.0;
    UStack_b8._0_8_ = uVar8;
    pUVar9 = UnityEngine_Camera__ScreenPointToRay
                       (&UStack_98,__this_00,(UnityEngine_Vector3_o *)&UStack_b8);
    aUStack_78[0].fields.m_Origin.fields.x = (pUVar9->fields).m_Origin.fields.x;
    aUStack_78[0].fields.m_Origin.fields.y = (pUVar9->fields).m_Origin.fields.y;
    UStack_a8.x = (pUVar9->fields).m_Origin.fields.x;
    UStack_a8.y = (pUVar9->fields).m_Origin.fields.y;
    UStack_a8.z = (pUVar9->fields).m_Origin.fields.z;
    aUStack_78[0].fields.m_Direction.fields.x = (pUVar9->fields).m_Direction.fields.x;
    aUStack_78[0].fields.m_Direction.fields.y = (pUVar9->fields).m_Direction.fields.y;
    aUStack_78[0].fields.m_Direction.fields.z = (pUVar9->fields).m_Direction.fields.z;
    fVar16 = aUStack_78[0].fields.m_Direction.fields.x * 100.0;
    fVar19 = aUStack_78[0].fields.m_Direction.fields.y * 100.0;
    fVar20 = aUStack_78[0].fields.m_Direction.fields.z * 100.0;
    aUStack_78[0].fields.m_Origin.fields.z = UStack_a8.z;
    UStack_98.fields.m_Origin.fields.x = 1.0;
    UStack_98.fields.m_Origin.fields.y = 0.92156863;
    UStack_98.fields.m_Origin.fields.z = 0.015686275;
    UStack_98.fields.m_Direction.fields.x = 1.0;
    UStack_b8.y = fVar19;
    UStack_b8.x = fVar16;
    UStack_b8.z = fVar20;
    UnityEngine_Debug__DrawRay
              ((UnityEngine_Vector3_o *)&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8,
               (UnityEngine_Color_o *)&UStack_98);
    fVar18 = aUStack_78[0].fields.m_Direction.fields.y *
             this->_playerPlane.fields.m_Normal.fields.y +
             aUStack_78[0].fields.m_Direction.fields.x *
             this->_playerPlane.fields.m_Normal.fields.x +
             aUStack_78[0].fields.m_Direction.fields.z *
             this->_playerPlane.fields.m_Normal.fields.z;
    fVar17 = aUStack_78[0].fields.m_Origin.fields.y *
             this->_playerPlane.fields.m_Normal.fields.y;
    fVar19 = aUStack_78[0].fields.m_Origin.fields.x *
             this->_playerPlane.fields.m_Normal.fields.x;
    fVar20 = aUStack_78[0].fields.m_Origin.fields.z *
             this->_playerPlane.fields.m_Normal.fields.z;
    fVar16 = this->_playerPlane.fields.m_Distance;
    fVar14 = ABS(fVar18);
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    fVar13 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
    fVar15 = fVar14 * 1e-06;
    if (fVar14 * 1e-06 <= fVar13) {
      fVar15 = fVar13;
    }
    if (ABS(0.0 - fVar18) < fVar15) {
      return;
    }
    fVar18 = (-(fVar17 + fVar19 + fVar20) - fVar16) / fVar18;
    if (fVar18 <= 0.0) {
      return;
    }
    pUVar10 = UnityEngine_Ray__GetPoint
                        ((UnityEngine_Vector3_o *)&UStack_a8,aUStack_78,fVar18);
    uVar8._0_4_ = (pUVar10->fields).x;
    uVar8._4_4_ = (pUVar10->fields).y;
    fVar16 = (pUVar10->fields).z;
    pUVar11 = (UnityEngine_GameObject_o *)
              (*(__this->klass->vtable)._39_get_Destination.methodPtr)(__this);
    if ((pUVar11 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar12 = UnityEngine_GameObject__get_transform(pUVar11),
       pUVar12 != (UnityEngine_Transform_o *)0x0)) {
      UStack_a8._0_8_ = uVar8;
      UStack_a8.z = fVar16;
      UnityEngine_Transform__set_position
                (pUVar12,(UnityEngine_Vector3_o *)&UStack_a8);
      pMVar1 = __this->klass;
      pMVar2 = this->_characterPathfinder3D;
      this->_destinationSet = true;
      pUVar11 = (UnityEngine_GameObject_o *)
                (*(pMVar1->vtable)._39_get_Destination.methodPtr)(__this);
      if ((pUVar11 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar12 = UnityEngine_GameObject__get_transform(pUVar11),
         pMVar2 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0)) {
        (*(pMVar2->klass->vtable)._40_SetNewDestination.methodPtr)(pMVar2,pUVar12);
        pMVar3 = this->OnClickFeedbacks;
        if (pMVar3 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          return;
        }
        pUVar11 = (UnityEngine_GameObject_o *)
                  (*(__this->klass->vtable)._39_get_Destination.methodPtr)(__this);
        if ((pUVar11 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar12 = UnityEngine_GameObject__get_transform(pUVar11),
           pUVar12 != (UnityEngine_Transform_o *)0x0)) {
          pUVar10 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_b8,pUVar12);
          UStack_a8.x = (pUVar10->fields).x;
          UStack_a8.y = (pUVar10->fields).y;
          UStack_a8.z = (pUVar10->fields).z;
          (*(pMVar3->klass->vtable)._17_PlayFeedbacks.methodPtr)
                    (pMVar3,&UStack_a8,0x3f800000,0,(pMVar3->klass->vtable)._17_PlayFeedbacks.method
                    );
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ab040


void MoreMountains_TopDownEngine_CharacterPathfindToMouse3D___ctor
               (MoreMountains_TopDownEngine_CharacterPathfindToMouse3D_o *__this,MethodInfo *method)

{
  this->MouseButtonIndex = 1;
  this->UIShouldBlockInput = true;
  this->super.AbilityPermitted = true;
  return;
}


