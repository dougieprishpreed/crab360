// RVA 0x200eeb0


void MoreMountains_Tools_MMCinemachineZone3D__InitializeCollider
               (MoreMountains_Tools_MMCinemachineZone3D_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Collider_o *pUVar3;
  UnityEngine_BoxCollider_o *pUVar4;
  UnityEngine_SphereCollider_o *pUVar5;
  
  pUVar3 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider>__);
  this->_collider = pUVar3;
  func_0x00018044ee10(&this->_collider,pUVar3);
  pUVar4 = (UnityEngine_BoxCollider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  this->_boxCollider = pUVar4;
  func_0x00018044ee10(&this->_boxCollider,pUVar4);
  pUVar5 = (UnityEngine_SphereCollider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<SphereCollider>__);
  this->_sphereCollider = pUVar5;
  func_0x00018044ee10(&this->_sphereCollider,pUVar5);
  pUVar3 = this->_collider;
  if (pUVar3 == (UnityEngine_Collider_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
    lVar1 = (pUVar3->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)pUVar3);
    }
    if (pcRam0000000184bf5be8 == (code *)0x0) {
      pcRam0000000184bf5be8 = (code *)FUN_18044fe30(&UNK_183aebe50);
    }
                                            (*pcRam0000000184bf5be8)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200ef80


void MoreMountains_Tools_MMCinemachineZone3D__SetupConfiner
               (MoreMountains_Tools_MMCinemachineZone3D_o *__this,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  Unity_Cinemachine_CinemachineCamera_o *__this_01;
  UnityEngine_Object_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Rigidbody_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Transform_o *__this_02;
  Unity_Cinemachine_CinemachineConfiner_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (cRam0000000184be6d86 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentAroundOrAdd<CinemachineConfiner>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_AddComponent<Rigidbody>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be6d86 = '\x01';
  }
  pUVar6 = this->super._confinerGameObject;
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = (UnityEngine_Rigidbody_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar6,_Method_UnityEngine_GameObject_AddComponent<Rigidbody>__);
    this->_confinerRigidbody = pUVar5;
    func_0x00018044ee10(&this->_confinerRigidbody);
    pUVar5 = this->_confinerRigidbody;
    if (pUVar5 != (UnityEngine_Rigidbody_o *)0x0) {
      UnityEngine_Rigidbody__set_useGravity(pUVar5,false);
      __this_00 = (UnityEngine_Component_o *)this->_confinerRigidbody;
      if (__this_00 != (UnityEngine_Component_o *)0x0) {
        pUVar6 = UnityEngine_Component__get_gameObject(__this_00);
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__set_isStatic(pUVar6,true);
          pUVar5 = this->_confinerRigidbody;
          if (pUVar5 != (UnityEngine_Rigidbody_o *)0x0) {
            UnityEngine_Rigidbody__set_isKinematic(pUVar5,true);
            (*(__this->klass->vtable)._17_CopyCollider.methodPtr)(__this);
            pUVar6 = this->super._confinerGameObject;
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              __this_02 = UnityEngine_GameObject__get_transform(pUVar6);
              if (__this_02 != (UnityEngine_Transform_o *)0x0) {
                pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
                UStack_18.x = (pUVar1->zeroVector).fields.x;
                UStack_18.y = (pUVar1->zeroVector).fields.y;
                UStack_18.z = (pUVar1->zeroVector).fields.z;
                UnityEngine_Transform__set_localPosition
                          (__this_02,(UnityEngine_Vector3_o *)&UStack_18);
                __this_01 = this->super.VirtualCamera;
                if (__this_01 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
                  pUVar6 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_01);
                  if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).field_0x1c ==
                      0) {
                    func_0x00018044fe60();
                  }
                  pUVar7 = (Unity_Cinemachine_CinemachineConfiner_o *)
                           MoreMountains_Tools_GameObjectExtensions__MMGetComponentAroundOrAdd<object>
                                     (pUVar6,
                                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentAroundOrAdd<CinemachineConfiner>__
                                     );
                  this->_cinemachineConfiner = pUVar7;
                  func_0x00018044ee10(&this->_cinemachineConfiner);
                  pUVar7 = this->_cinemachineConfiner;
                  if (pUVar7 != (Unity_Cinemachine_CinemachineConfiner_o *)0x0) {
                    (pUVar7->fields).m_ConfineMode = 1;
                    pUVar7 = this->_cinemachineConfiner;
                    if (pUVar7 != (Unity_Cinemachine_CinemachineConfiner_o *)0x0) {
                      (pUVar7->fields).m_ConfineScreenEdges = true;
                      pUVar2 = (UnityEngine_Object_o *)this->_boxCollider;
                      bVar4 = UnityEngine_Object__op_Inequality
                                        (pUVar2,(UnityEngine_Object_o *)0x0);
                      if (bVar4) {
                        pUVar7 = this->_cinemachineConfiner;
                        if (pUVar7 == (Unity_Cinemachine_CinemachineConfiner_o *)0x0)
                        goto code_r0x00018200f1fd;
                        (pUVar7->fields).m_BoundingVolume =
                             (UnityEngine_Collider_o *)this->_boxCollider;
                        func_0x00018044ee10(&(pUVar7->fields).m_BoundingVolume);
                      }
                      pUVar2 = (UnityEngine_Object_o *)this->_sphereCollider;
                      bVar4 = UnityEngine_Object__op_Inequality
                                        (pUVar2,(UnityEngine_Object_o *)0x0);
                      if (bVar4) {
                        pUVar7 = this->_cinemachineConfiner;
                        if (pUVar7 == (Unity_Cinemachine_CinemachineConfiner_o *)0x0)
                        goto code_r0x00018200f1fd;
                        (pUVar7->fields).m_BoundingVolume =
                             (UnityEngine_Collider_o *)this->_sphereCollider;
                        func_0x00018044ee10(&(pUVar7->fields).m_BoundingVolume);
                      }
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
  }
code_r0x00018200f1fd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200ecc0


void MoreMountains_Tools_MMCinemachineZone3D__CopyCollider
               (MoreMountains_Tools_MMCinemachineZone3D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_BoxCollider_o *pUVar3;
  UnityEngine_SphereCollider_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Collider_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float value;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = (UnityEngine_Object_o *)this->_boxCollider;
  bVar6 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pUVar2 = this->super._confinerGameObject;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018200eea5;
    pUVar7 = (UnityEngine_Collider_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar2,_Method_UnityEngine_GameObject_AddComponent<BoxCollider>__);
    pUVar3 = this->_boxCollider;
    if ((pUVar3 == (UnityEngine_BoxCollider_o *)0x0) ||
       (pUVar8 = UnityEngine_BoxCollider__get_size(&UStack_18,pUVar3),
       pUVar7 == (UnityEngine_Collider_o *)0x0)) goto code_r0x00018200eea5;
    UStack_28.x = (pUVar8->fields).x;
    UStack_28.y = (pUVar8->fields).y;
    UStack_28.z = (pUVar8->fields).z;
    UnityEngine_BoxCollider__set_size
              ((UnityEngine_BoxCollider_o *)pUVar7,(UnityEngine_Vector3_o *)&UStack_28);
    pUVar3 = this->_boxCollider;
    if (pUVar3 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x00018200eea5;
    pUVar8 = UnityEngine_BoxCollider__get_center(&UStack_18,pUVar3);
    UStack_28.x = (pUVar8->fields).x;
    UStack_28.y = (pUVar8->fields).y;
    UStack_28.z = (pUVar8->fields).z;
    UnityEngine_BoxCollider__set_center
              ((UnityEngine_BoxCollider_o *)pUVar7,(UnityEngine_Vector3_o *)&UStack_28);
    UnityEngine_Collider__set_isTrigger(pUVar7,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_sphereCollider;
  bVar6 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar2 = this->super._confinerGameObject;
  if ((pUVar2 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar7 = (UnityEngine_Collider_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (pUVar2,_Method_UnityEngine_GameObject_AddComponent<SphereCollider>__),
     pUVar7 != (UnityEngine_Collider_o *)0x0)) {
    UnityEngine_Collider__set_isTrigger(pUVar7,true);
    pUVar4 = this->_sphereCollider;
    if (pUVar4 != (UnityEngine_SphereCollider_o *)0x0) {
      pUVar8 = UnityEngine_SphereCollider__get_center(&UStack_18,pUVar4);
      UStack_28.x = (pUVar8->fields).x;
      UStack_28.y = (pUVar8->fields).y;
      UStack_28.z = (pUVar8->fields).z;
      UnityEngine_SphereCollider__set_center
                ((UnityEngine_SphereCollider_o *)pUVar7,(UnityEngine_Vector3_o *)&UStack_28);
      pUVar4 = this->_sphereCollider;
      if (pUVar4 != (UnityEngine_SphereCollider_o *)0x0) {
        value = UnityEngine_SphereCollider__get_radius(pUVar4);
        UnityEngine_SphereCollider__set_radius
                  ((UnityEngine_SphereCollider_o *)pUVar7,value);
        return;
      }
    }
  }
code_r0x00018200eea5:
  /*NullRef*/ THROW();
  return;
}


