// RVA 0x2106d10


bool MoreMountains_TopDownEngine_Room_<ResizeConfiner>d__28__MoveNext
               (MoreMountains_TopDownEngine_Room__ResizeConfiner_d__28_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  MoreMountains_TopDownEngine_Room_o *__this_00;
  UnityEngine_Component_o *__this_01;
  undefined8 uVar4;
  UnityEngine_Camera_o *pUVar5;
  Unity_Cinemachine_CinemachineConfiner_o *__this_02;
  Unity_Cinemachine_CinemachineCamera_o *x;
  UnityEngine_Object_o *x_00;
  code *pcVar6;
  bool bVar7;
  undefined1 uVar8;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_BoxCollider_o *pUVar10;
  MethodInfo *method_00;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_Room_o *)0x0) {
      x = (__this_00->fields).VirtualCamera;
      bVar7 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        return false;
      }
      x_00 = (UnityEngine_Object_o *)(__this_00->fields).Confiner;
      bVar7 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        return false;
      }
      if ((__this_00->fields).ResizeConfinerAutomatically == bVar7) {
        return false;
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    goto code_r0x000182107009;
  }
  if (iVar3 == 1) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    return true;
  }
  if (iVar3 != 2) {
    return false;
  }
  this->__1__state = -1;
  if ((__this_00 == (MoreMountains_TopDownEngine_Room_o *)0x0) ||
     (__this_01 = (UnityEngine_Component_o *)(__this_00->fields).Confiner,
     __this_01 == (UnityEngine_Component_o *)0x0)) goto code_r0x000182107009;
  __this_03 = UnityEngine_Component__get_transform(__this_01);
  pUVar9 = MoreMountains_TopDownEngine_Room__get_RoomColliderCenter
                     (aUStack_38,__this_00);
  if (__this_03 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182107009;
  UStack_48.z = (pUVar9->fields).z;
  UStack_48.x = (pUVar9->fields).x;
  UStack_48.y = (pUVar9->fields).y;
  UnityEngine_Transform__set_position
            (__this_03,(UnityEngine_Vector3_o *)&UStack_48);
  method_00 = (MethodInfo *)0x0;
  pUVar9 = MoreMountains_TopDownEngine_Room__get_RoomColliderSize
                     (aUStack_38,__this_00);
  iVar3 = (__this_00->fields).Mode;
  uVar4._0_4_ = (pUVar9->fields).x;
  uVar4._4_4_ = (pUVar9->fields).y;
  if (iVar3 == 0) {
    pUVar10 = (__this_00->fields).Confiner;
    if (pUVar10 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x000182107009;
    UStack_48.z = (__this_00->fields).RoomDepth;
    UStack_48._0_8_ = uVar4;
    UnityEngine_BoxCollider__set_size(pUVar10,(UnityEngine_Vector3_o *)&UStack_48)
    ;
    pUVar5 = (__this_00->fields)._mainCamera;
    if (pUVar5 == (UnityEngine_Camera_o *)0x0) goto code_r0x000182107009;
    fVar11 = UnityEngine_Camera__get_orthographicSize(pUVar5);
    (__this_00->fields)._cameraSize.fields.y = fVar11 + fVar11;
    pUVar5 = (__this_00->fields)._mainCamera;
    if (pUVar5 == (UnityEngine_Camera_o *)0x0) goto code_r0x000182107009;
    fVar12 = UnityEngine_Camera__get_aspect(pUVar5);
    (__this_00->fields)._cameraSize.fields.x = fVar12 * (fVar11 + fVar11);
    pUVar10 = (__this_00->fields).Confiner;
    if (pUVar10 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x000182107009;
    pUVar9 = UnityEngine_BoxCollider__get_size(aUStack_38,pUVar10);
    pUVar10 = (__this_00->fields).Confiner;
    fVar11 = (pUVar9->fields).z;
    if (pUVar10 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x000182107009;
    fVar12 = (pUVar9->fields).x;
    fVar13 = (pUVar9->fields).y;
    pUVar9 = UnityEngine_BoxCollider__get_size(aUStack_38,pUVar10);
    fVar2 = (__this_00->fields)._cameraSize.fields.x;
    if ((pUVar9->fields).x <= fVar2 && fVar2 != (pUVar9->fields).x) {
      fVar12 = fVar2;
    }
    pUVar10 = (__this_00->fields).Confiner;
    if (pUVar10 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x000182107009;
    pUVar9 = UnityEngine_BoxCollider__get_size(aUStack_38,pUVar10);
    fVar2 = (__this_00->fields)._cameraSize.fields.y;
    pfVar1 = &(pUVar9->fields).y;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      fVar13 = fVar2;
    }
    pUVar10 = (__this_00->fields).Confiner;
    if (pUVar10 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x000182107009;
    UStack_48.y = fVar13;
    UStack_48.x = fVar12;
    UStack_48.z = fVar11;
code_r0x000182106f17:
    method_00 = (MethodInfo *)0x0;
    UnityEngine_BoxCollider__set_size(pUVar10,(UnityEngine_Vector3_o *)&UStack_48)
    ;
  }
  else if (iVar3 == 1) {
    pUVar10 = (__this_00->fields).Confiner;
    if (pUVar10 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x000182107009;
    UStack_48.z = (pUVar9->fields).z;
    UStack_48._0_8_ = uVar4;
    goto code_r0x000182106f17;
  }
  __this_02 = (__this_00->fields).CinemachineCameraConfiner;
  if (__this_02 != (Unity_Cinemachine_CinemachineConfiner_o *)0x0) {
    Unity_Cinemachine_CinemachineConfiner__InvalidatePathCache
              ((Unity_Services_RemoteConfig_RCUnityWebRequest_o *)__this_02,0,method_00);
    return false;
  }
code_r0x000182107009:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x2107010


void MoreMountains_TopDownEngine_Room_<ResizeConfiner>d__28__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Room__ResizeConfiner_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Room_<ResizeConfiner>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


