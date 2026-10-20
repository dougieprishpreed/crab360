// RVA 0x200dc40


void MoreMountains_Tools_MMBillboard__Awake
               (MoreMountains_Tools_MMBillboard_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  pUVar1 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  this->_transform = pUVar1;
  func_0x00018044ee10(&this->_transform,pUVar1);
  if (this->GrabMainCameraOnStart != false) {
                                            (*(__this->klass->vtable)._8_GrabMainCamera.methodPtr)
              (__this,(__this->klass->vtable)._8_GrabMainCamera.method);
    return;
  }
  return;
}


// RVA 0x200de80


void MoreMountains_Tools_MMBillboard__Start
               (MoreMountains_Tools_MMBillboard_o *__this,MethodInfo *method)

{
  if (this->NestObject != false) {
                                            (*(__this->klass->vtable)._7_NestThisObject.methodPtr)
              (__this,(__this->klass->vtable)._7_NestThisObject.method);
    return;
  }
  return;
}


// RVA 0x200dcc0


void MoreMountains_Tools_MMBillboard__NestThisObject
               (MoreMountains_Tools_MMBillboard_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar4;
  System_String_o *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  intptr_t iVar8;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar3 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(pUVar3);
  this->_parentContainer = pUVar3;
  func_0x00018044ee10(&this->_parentContainer);
  pUVar3 = this->_parentContainer;
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    scene = UnityEngine_GameObject__get_scene(__this_01);
    UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene(pUVar3,scene);
    __this_00 = (UnityEngine_Object_o *)this->_parentContainer;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar4);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        pSVar5 = (System_String_o *)func_0x00018347d990(pUVar3,0);
        pSVar5 = System_String__Concat(_Str_Parent,pSVar5);
        if (__this_00 != (UnityEngine_Object_o *)0x0) {
          UnityEngine_Object__set_name(__this_00,pSVar5);
          pUVar3 = this->_parentContainer;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            pUVar4 = UnityEngine_GameObject__get_transform(pUVar3);
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                UStack_28.x = (pUVar7->fields).x;
                UStack_28.y = (pUVar7->fields).y;
                UStack_28.z = (pUVar7->fields).z;
                UnityEngine_Transform__set_position
                          (pUVar4,(UnityEngine_Vector3_o *)&UStack_28);
                pUVar4 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                pUVar3 = this->_parentContainer;
                if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                  pUVar6 = UnityEngine_GameObject__get_transform(pUVar3);
                  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                    if (cRam0000000184bf3854 == '\0') {
                      il2cpp_init_metadata(&
                                    Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Transform>__
                                    ,pUVar6,0);
                      il2cpp_init_metadata(&
                                    Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Transform>__
                                   );
                      cRam0000000184bf3854 = '\x01';
                    }
                    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                      lVar1 = (pUVar4->fields).super.super.m_CachedPtr;
                      if (lVar1 != 0) {
                        if (*(longlong *)
                             (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Transform>__
                             + 0x38) == 0) {
                          FUN_18044d6b0();
                        }
                        if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                          iVar8 = 0;
                        }
                        else {
                          iVar8 = (pUVar6->fields).super.super.m_CachedPtr;
                        }
                        if (pcRam0000000184bf38c8 == (code *)0x0) {
                          pcRam0000000184bf38c8 = (code *)FUN_18044fe30(&UNK_183ad3cc0);
                        }
                                                                (*pcRam0000000184bf38c8)(lVar1,iVar8,1);
                        return;
                      }
                      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                ((Il2CppObject *)pUVar4);
                      pcVar2 = (code *)swi(3);
                      (*pcVar2)();
                      return;
                    }
                    /*NullRef*/ THROW();
                    return;
                  }
                }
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


// RVA 0x200dc90


void MoreMountains_Tools_MMBillboard__GrabMainCamera
               (MoreMountains_Tools_MMBillboard_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  
  pUVar1 = UnityEngine_Camera__get_main();
                                          (*(__this->klass->vtable)._5_set_MainCamera.methodPtr)
            (__this,pUVar1,(__this->klass->vtable)._5_set_MainCamera.method);
  return;
}


// RVA 0x200dea0


void MoreMountains_Tools_MMBillboard__Update
               (MoreMountains_Tools_MMBillboard_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Component_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Quaternion_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  if (this->NestObject == false) {
    __this_00 = this->_transform;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_58,__this_00);
      fVar7 = (pUVar3->fields).x;
      fVar8 = (pUVar3->fields).y;
      fVar9 = (pUVar3->fields).z;
      pUVar4 = (UnityEngine_Component_o *)
               (*(__this->klass->vtable)._4_get_MainCamera.methodPtr)(__this);
      if (pUVar4 != (UnityEngine_Component_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_transform(pUVar4);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_rotation
                             ((UnityEngine_Quaternion_o *)aUStack_48,pUVar5);
          UStack_68.x = this->OffsetDirection.fields.x;
          UStack_68.y = this->OffsetDirection.fields.y;
          aUStack_48[0].x = (pUVar6->fields).x;
          aUStack_48[0].y = (pUVar6->fields).y;
          aUStack_48[0].z = (pUVar6->fields).z;
          aUStack_48[0].w = (pUVar6->fields).w;
          UStack_68.z = this->OffsetDirection.fields.z;
          pUVar3 = UnityEngine_Quaternion__op_Multiply
                             ((UnityEngine_Vector3_o *)&UStack_58,
                              (UnityEngine_Quaternion_o *)aUStack_48,
                              (UnityEngine_Vector3_o *)&UStack_68);
          fVar7 = fVar7 + (pUVar3->fields).x;
          fVar8 = fVar8 + (pUVar3->fields).y;
          fVar9 = fVar9 + (pUVar3->fields).z;
          pUVar4 = (UnityEngine_Component_o *)
                   (*(__this->klass->vtable)._4_get_MainCamera.methodPtr)(__this);
          if (pUVar4 != (UnityEngine_Component_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_transform(pUVar4);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              pUVar6 = UnityEngine_Transform__get_rotation
                                 ((UnityEngine_Quaternion_o *)aUStack_48,pUVar5);
              UStack_68.x = this->Up.fields.x;
              UStack_68.y = this->Up.fields.y;
              UStack_58.x = (pUVar6->fields).x;
              UStack_58.y = (pUVar6->fields).y;
              UStack_58.z = (pUVar6->fields).z;
              UStack_58.w = (pUVar6->fields).w;
              UStack_68.z = this->Up.fields.z;
              pUVar3 = UnityEngine_Quaternion__op_Multiply
                                 ((UnityEngine_Vector3_o *)aUStack_48,
                                  (UnityEngine_Quaternion_o *)&UStack_58,
                                  (UnityEngine_Vector3_o *)&UStack_68);
code_r0x00018200dfde:
              UStack_58.x = (pUVar3->fields).x;
              UStack_58.y = (pUVar3->fields).y;
              UStack_58.z = (pUVar3->fields).z;
              UStack_68.y = fVar8;
              UStack_68.x = fVar7;
              UStack_68.z = fVar9;
              UnityEngine_Transform__LookAt
                        (__this_00,(UnityEngine_Vector3_o *)&UStack_68,
                         (UnityEngine_Vector3_o *)&UStack_58);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pUVar1 = this->_parentContainer;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      __this_00 = UnityEngine_GameObject__get_transform(pUVar1);
      pUVar1 = this->_parentContainer;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        pUVar5 = UnityEngine_GameObject__get_transform(pUVar1);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar3 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_48,pUVar5);
          fVar7 = (pUVar3->fields).x;
          fVar8 = (pUVar3->fields).y;
          fVar9 = (pUVar3->fields).z;
          pUVar4 = (UnityEngine_Component_o *)
                   (*(__this->klass->vtable)._4_get_MainCamera.methodPtr)(__this);
          if (pUVar4 != (UnityEngine_Component_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_transform(pUVar4);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              pUVar6 = UnityEngine_Transform__get_rotation
                                 ((UnityEngine_Quaternion_o *)aUStack_48,pUVar5);
              UStack_58.x = this->OffsetDirection.fields.x;
              UStack_58.y = this->OffsetDirection.fields.y;
              UStack_68.x = (pUVar6->fields).x;
              UStack_68.y = (pUVar6->fields).y;
              UStack_68.z = (pUVar6->fields).z;
              UStack_68.w = (pUVar6->fields).w;
              UStack_58.z = this->OffsetDirection.fields.z;
              pUVar3 = UnityEngine_Quaternion__op_Multiply
                                 ((UnityEngine_Vector3_o *)aUStack_48,
                                  (UnityEngine_Quaternion_o *)&UStack_68,
                                  (UnityEngine_Vector3_o *)&UStack_58);
              fVar7 = fVar7 + (pUVar3->fields).x;
              fVar8 = fVar8 + (pUVar3->fields).y;
              fVar9 = fVar9 + (pUVar3->fields).z;
              pUVar4 = (UnityEngine_Component_o *)
                       (*(__this->klass->vtable)._4_get_MainCamera.methodPtr)(__this);
              if (pUVar4 != (UnityEngine_Component_o *)0x0) {
                pUVar5 = UnityEngine_Component__get_transform(pUVar4);
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  pUVar6 = UnityEngine_Transform__get_rotation
                                     ((UnityEngine_Quaternion_o *)aUStack_48,pUVar5);
                  UStack_58.x = this->Up.fields.x;
                  UStack_58.y = this->Up.fields.y;
                  UStack_68.x = (pUVar6->fields).x;
                  UStack_68.y = (pUVar6->fields).y;
                  UStack_68.z = (pUVar6->fields).z;
                  UStack_68.w = (pUVar6->fields).w;
                  UStack_58.z = this->Up.fields.z;
                  pUVar3 = UnityEngine_Quaternion__op_Multiply
                                     ((UnityEngine_Vector3_o *)aUStack_48,
                                      (UnityEngine_Quaternion_o *)&UStack_68,
                                      (UnityEngine_Vector3_o *)&UStack_58);
                  if (__this_00 != (UnityEngine_Transform_o *)0x0) goto code_r0x00018200dfde;
                }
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


// RVA 0x200e170


void MoreMountains_Tools_MMBillboard___ctor
               (MoreMountains_Tools_MMBillboard_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->GrabMainCameraOnStart = true;
  this->NestObject = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->backVector).fields.y;
  fVar1 = (pUVar2->backVector).fields.z;
  this->OffsetDirection.fields.x = (pUVar2->backVector).fields.x;
  this->OffsetDirection.fields.y = fVar3;
  this->OffsetDirection.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->upVector).fields.y;
  fVar1 = (pUVar2->upVector).fields.z;
  this->Up.fields.x = (pUVar2->upVector).fields.x;
  this->Up.fields.y = fVar3;
  this->Up.fields.z = fVar1;
  return;
}


