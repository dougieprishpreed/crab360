// RVA 0x2044910


void MoreMountains_Tools_MMRandomInstantiator__InstantiateRandomObject
               (MoreMountains_Tools_MMRandomInstantiator_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  UnityEngine_Object_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  int32_t index;
  UnityEngine_SceneManagement_Scene_o scene;
  Il2CppObject *original;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Quaternion_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *p;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  pSVar3 = this->RandomPool;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    if ((pSVar3->fields)._size == 0) {
      return;
    }
    if (this->DestroyPreviouslyInstantiatedObject != false) {
      pUVar4 = (UnityEngine_Object_o *)this->_instantiatedGameObject;
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pUVar4 = (UnityEngine_Object_o *)this->_instantiatedGameObject;
        UnityEngine_Object__DestroyImmediate(pUVar4);
      }
    }
    pSVar3 = this->RandomPool;
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      index = UnityEngine_Random__Range(0,(pSVar3->fields)._size);
      pSVar3 = this->RandomPool;
      if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        original = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<GameObject>_get_Item__);
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&UStack_48,pUVar7);
          uVar1._0_4_ = (pUVar8->fields).x;
          uVar1._4_4_ = (pUVar8->fields).y;
          fVar2 = (pUVar8->fields).z;
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_rotation
                               ((UnityEngine_Quaternion_o *)aUStack_38,pUVar7);
            aUStack_38[0].x = (pUVar9->fields).x;
            aUStack_38[0].y = (pUVar9->fields).y;
            aUStack_38[0].z = (pUVar9->fields).z;
            aUStack_38[0].w = (pUVar9->fields).w;
            UStack_48._0_8_ = uVar1;
            UStack_48.z = fVar2;
            pUVar10 = (UnityEngine_GameObject_o *)
                      UnityEngine_Object__Instantiate<object>
                                (original,(UnityEngine_Vector3_o *)&UStack_48,
                                 (UnityEngine_Quaternion_o *)aUStack_38,
                                 _Method_UnityEngine_Object_Instantiate<GameObject>__);
            this->_instantiatedGameObject = pUVar10;
            func_0x00018044ee10(&this->_instantiatedGameObject);
            pUVar10 = this->_instantiatedGameObject;
            __this_00 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this);
            if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
              scene = UnityEngine_GameObject__get_scene(__this_00);
              if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60();
              }
              UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                        (pUVar10,scene);
              pUVar4 = (UnityEngine_Object_o *)this->_instantiatedGameObject;
              if (pUVar4 != (UnityEngine_Object_o *)0x0) {
                UnityEngine_Object__set_name
                          (pUVar4,this->InstantiatedObjectName);
                if (this->ParentInstantiatedToThisObject == false) {
                  return;
                }
                pUVar10 = this->_instantiatedGameObject;
                if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                  pUVar7 = UnityEngine_GameObject__get_transform(pUVar10);
                  p = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
                  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                    UnityEngine_Transform__set_parentInternal(pUVar7,p);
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


// RVA 0x2044b70


void MoreMountains_Tools_MMRandomInstantiator___ctor
               (MoreMountains_Tools_MMRandomInstantiator_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->InstantiatedObjectName = _Str_RandomInstantiated;
  func_0x00018044ee10(&this->InstantiatedObjectName,_Str_RandomInstantiated);
  this->ParentInstantiatedToThisObject = true;
  this->DestroyPreviouslyInstantiatedObject = true;
  return;
}


