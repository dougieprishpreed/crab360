// RVA 0x2045400


void MoreMountains_Tools_MMSpawnAroundTester__DebugSpawn
               (MoreMountains_Tools_MMSpawnAroundTester_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < this->DebugQuantity) {
    do {
      (*(__this->klass->vtable)._5_Spawn.methodPtr)(__this,(__this->klass->vtable)._5_Spawn.method);
      iVar1 = iVar1 + 1;
    } while (iVar1 < this->DebugQuantity);
  }
  return;
}


// RVA 0x2045650


void MoreMountains_Tools_MMSpawnAroundTester__Spawn
               (MoreMountains_Tools_MMSpawnAroundTester_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  MoreMountains_Tools_MMSpawnAroundProperties_o *props;
  code *pcVar4;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Quaternion_Fields aUStack_68 [6];
  
  pUVar5 = this->ObjectToInstantiate;
  pUVar5 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     ((Il2CppObject *)pUVar5,_Method_UnityEngine_Object_Instantiate<GameObject>__);
  this->_gameObject = pUVar5;
  func_0x00018044ee10(&this->_gameObject);
  pUVar5 = this->_gameObject;
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    scene = UnityEngine_GameObject__get_scene(__this_00);
    UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene(pUVar5,scene);
    pUVar5 = this->_gameObject;
    props = this->SpawnProperties;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_78,pUVar6);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        uVar3._0_4_ = (pUVar7->fields).x;
        uVar3._4_4_ = (pUVar7->fields).y;
        fVar10 = (pUVar7->fields).z;
        pUVar6 = UnityEngine_GameObject__get_transform(pUVar5);
        UStack_78._0_8_ = uVar3;
        UStack_78.z = fVar10;
        pUVar7 = MoreMountains_Tools_MMSpawnAround__SpawnAroundPosition
                           ((UnityEngine_Vector3_o *)aUStack_68,props,
                            (UnityEngine_Vector3_o *)&UStack_78);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          UStack_78.x = (pUVar7->fields).x;
          UStack_78.y = (pUVar7->fields).y;
          UStack_78.z = (pUVar7->fields).z;
          UnityEngine_Transform__set_position
                    (pUVar6,(UnityEngine_Vector3_o *)&UStack_78);
          pUVar6 = UnityEngine_GameObject__get_transform(pUVar5);
          if (props != (MoreMountains_Tools_MMSpawnAroundProperties_o *)0x0) {
            fVar10 = (props->fields).MinimumRotation.fields.y;
            fVar11 = (props->fields).MinimumRotation.fields.z;
            fVar1 = (props->fields).MaximumRotation.fields.y;
            fVar2 = (props->fields).MaximumRotation.fields.z;
            fVar9 = UnityEngine_Random__Range
                              ((props->fields).MinimumRotation.fields.x,
                               (props->fields).MaximumRotation.fields.x);
            fVar10 = UnityEngine_Random__Range(fVar10,fVar1);
            UStack_78.y = fVar10 * 0.017453292;
            UStack_78.x = fVar9 * 0.017453292;
            UStack_78.z = UnityEngine_Random__Range(fVar11,fVar2);
            UStack_78.z = UStack_78.z * 0.017453292;
            pUVar8 = UnityEngine_Quaternion__Internal_FromEulerRad
                               ((UnityEngine_Quaternion_o *)aUStack_68,
                                (UnityEngine_Vector3_o *)&UStack_78);
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              aUStack_68[0].x = (pUVar8->fields).x;
              aUStack_68[0].y = (pUVar8->fields).y;
              aUStack_68[0].z = (pUVar8->fields).z;
              aUStack_68[0].w = (pUVar8->fields).w;
              UnityEngine_Transform__set_rotation
                        (pUVar6,(UnityEngine_Quaternion_o *)aUStack_68);
              pUVar6 = UnityEngine_GameObject__get_transform(pUVar5);
              fVar10 = (props->fields).MinimumScale.fields.y;
              fVar11 = (props->fields).MinimumScale.fields.z;
              fVar1 = (props->fields).MaximumScale.fields.y;
              fVar2 = (props->fields).MaximumScale.fields.z;
              fVar9 = UnityEngine_Random__Range
                                ((props->fields).MinimumScale.fields.x,
                                 (props->fields).MaximumScale.fields.x);
              fVar10 = UnityEngine_Random__Range(fVar10,fVar1);
              fVar11 = UnityEngine_Random__Range(fVar11,fVar2);
              if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                UStack_78.y = fVar10;
                UStack_78.x = fVar9;
                UStack_78.z = fVar11;
                UnityEngine_Transform__set_localScale
                          (pUVar6,(UnityEngine_Vector3_o *)&UStack_78);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2045450


void MoreMountains_Tools_MMSpawnAroundTester__OnDrawGizmos
               (MoreMountains_Tools_MMSpawnAroundTester_o *__this,MethodInfo *method)

{
  float fVar1;
  float minInclusive;
  float minInclusive_00;
  float maxInclusive;
  float maxInclusive_00;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  MoreMountains_Tools_MMSpawnAroundProperties_o *props;
  code *pcVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Color_o *pUVar9;
  int iVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Color_Fields aUStack_98 [9];
  
  if (this->DrawGizmos != false) {
    props = this->SpawnProperties;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
DAT_18204563d:
      /*NullRef*/ THROW();
      return;
    }
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_a8,__this_00);
    iVar4 = this->GizmosQuantity;
    fVar1 = this->GizmosSize;
    uVar2._0_4_ = (pUVar8->fields).x;
    uVar2._4_4_ = (pUVar8->fields).y;
    fVar5 = (pUVar8->fields).z;
    pUVar9 = UnityEngine_Color__get_gray((UnityEngine_Color_o *)aUStack_98);
    aUStack_98[0].r = (pUVar9->fields).r;
    aUStack_98[0].g = (pUVar9->fields).g;
    aUStack_98[0].b = (pUVar9->fields).b;
    aUStack_98[0].a = (pUVar9->fields).a;
    UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)aUStack_98);
    if (0 < iVar4) {
      iVar10 = 0;
      do {
        UStack_b8._0_8_ = uVar2;
        UStack_b8.z = fVar5;
        pUVar8 = MoreMountains_Tools_MMSpawnAround__SpawnAroundPosition
                           ((UnityEngine_Vector3_o *)aUStack_98,props,
                            (UnityEngine_Vector3_o *)&UStack_b8);
        if (props == (MoreMountains_Tools_MMSpawnAroundProperties_o *)0x0) goto DAT_18204563d;
        uVar3._0_4_ = (pUVar8->fields).x;
        uVar3._4_4_ = (pUVar8->fields).y;
        fVar6 = (pUVar8->fields).z;
        minInclusive = (props->fields).MinimumScale.fields.y;
        minInclusive_00 = (props->fields).MinimumScale.fields.z;
        maxInclusive = (props->fields).MaximumScale.fields.y;
        maxInclusive_00 = (props->fields).MaximumScale.fields.z;
        fVar11 = UnityEngine_Random__Range
                           ((props->fields).MinimumScale.fields.x,
                            (props->fields).MaximumScale.fields.x);
        UStack_c8.fields.y = UnityEngine_Random__Range(minInclusive,maxInclusive);
        UStack_c8.fields.x = fVar11 * fVar1;
        UStack_c8.fields.y = UStack_c8.fields.y * fVar1;
        UStack_c8.fields.z =
             UnityEngine_Random__Range(minInclusive_00,maxInclusive_00);
        UStack_c8.fields.z = UStack_c8.fields.z * fVar1;
        UStack_a8._0_8_ = uVar3;
        UStack_a8.z = fVar6;
        UnityEngine_Gizmos__DrawCube
                  ((UnityEngine_Vector3_o *)&UStack_a8,&UStack_c8);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar4);
    }
  }
  return;
}


// RVA 0x2045960


void MoreMountains_Tools_MMSpawnAroundTester___ctor
               (MoreMountains_Tools_MMSpawnAroundTester_o *__this,MethodInfo *method)

{
  this->DebugQuantity = 10000;
  this->GizmosQuantity = 1000;
  this->GizmosSize = 1.0;
  return;
}


