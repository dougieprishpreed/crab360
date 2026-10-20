// RVA 0x2066a40


void MoreMountains_Tools_MMPropertyPicker__Initialization
               (MoreMountains_Tools_MMPropertyPicker_o *__this,UnityEngine_GameObject_o *source,
               MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  System_Type_o *pSVar2;
  code *pcVar3;
  MoreMountains_Tools_MMPropertyLink_c *pMVar4;
  Il2CppType *pIVar5;
  longlong lVar6;
  bool bVar7;
  MoreMountains_Tools_MMProperty_o *pMVar8;
  System_Type_o *pSVar9;
  MoreMountains_Tools_MMPropertyLink_o *pMVar10;
  MoreMountains_Tools_MMPropertyLinkFloat_c *pMVar11;
  MethodInfo *method_00;
  
  pUVar1 = (UnityEngine_Object_o *)this->TargetComponent;
  bVar7 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pUVar1 = (UnityEngine_Object_o *)this->TargetScriptableObject;
    bVar7 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar7) goto code_r0x000182067003;
  }
  pMVar8 = MoreMountains_Tools_MMProperty__FindProperty
                     (this->TargetPropertyName,this->TargetComponent,source,
                      this->TargetScriptableObject);
  this->_targetMMProperty = pMVar8;
  func_0x00018044ee10(&this->_targetMMProperty);
  if (this->_targetMMProperty == (MoreMountains_Tools_MMProperty_o *)0x0) {
code_r0x000182067003:
    (*(__this->klass->vtable)._5_set_PropertyFound.methodPtr)
              (__this,0,(__this->klass->vtable)._5_set_PropertyFound.method);
    return;
  }
  pUVar1 = (UnityEngine_Object_o *)((this->_targetMMProperty)->fields).TargetComponent;
  bVar7 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar8 = this->_targetMMProperty;
    if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
    pUVar1 = (UnityEngine_Object_o *)(pMVar8->fields).TargetScriptableObject;
    bVar7 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar7) goto code_r0x000182067003;
  }
  pMVar8 = this->_targetMMProperty;
  if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
  bVar7 = System_Object__Equals
                    ((Unity_VisualScripting_Namespace_o *)(pMVar8->fields).MemberPropertyInfo,
                     (Unity_VisualScripting_Namespace_o *)0x0);
  if (bVar7) {
    pMVar8 = this->_targetMMProperty;
    if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
    bVar7 = System_Object__Equals
                      ((Unity_VisualScripting_Namespace_o *)(pMVar8->fields).MemberFieldInfo,
                       (Unity_VisualScripting_Namespace_o *)0x0);
    if (bVar7) goto code_r0x000182067003;
  }
  (*(__this->klass->vtable)._5_set_PropertyFound.methodPtr)(__this);
  pMVar8 = this->_targetMMProperty;
  this->_initialized = true;
  lVar6 = _DAT_184bf8b80;
  if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
  pSVar2 = (pMVar8->fields).PropertyType;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar9 = System_Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
  method_00 = (MethodInfo *)0x0;
  bVar7 = System_TimeSpan__op_Equality
                    ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                     (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                     (MethodInfo_8E1420 *)0x0);
  lVar6 = _DAT_184bf8b68;
  pMVar11 = (MoreMountains_Tools_MMPropertyLinkFloat_c *)
            MoreMountains_Tools_MMPropertyLinkString_TypeInfo;
  if (bVar7) {
code_r0x000182066fb4:
    pMVar10 = (MoreMountains_Tools_MMPropertyLink_o *)func_0x00018044fd60(pMVar11);
  }
  else {
    pMVar8 = this->_targetMMProperty;
    if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
    pSVar2 = (pMVar8->fields).PropertyType;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle
                       ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
    method_00 = (MethodInfo *)0x0;
    bVar7 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                       (MethodInfo_8E1420 *)0x0);
    pIVar5 = UnityEngine_Vector2_var;
    pMVar11 = MoreMountains_Tools_MMPropertyLinkFloat_TypeInfo;
    if (bVar7) goto code_r0x000182066fb4;
    pMVar8 = this->_targetMMProperty;
    if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
    pSVar2 = (pMVar8->fields).PropertyType;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
    method_00 = (MethodInfo *)0x0;
    bVar7 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                       (MethodInfo_8E1420 *)0x0);
    pIVar5 = UnityEngine_Vector3_var;
    pMVar11 = (MoreMountains_Tools_MMPropertyLinkFloat_c *)
              MoreMountains_Tools_MMPropertyLinkVector2_TypeInfo;
    if (bVar7) goto code_r0x000182066fb4;
    pMVar8 = this->_targetMMProperty;
    if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
    pSVar2 = (pMVar8->fields).PropertyType;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
    method_00 = (MethodInfo *)0x0;
    bVar7 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                       (MethodInfo_8E1420 *)0x0);
    pIVar5 = UnityEngine_Vector4_var;
    pMVar11 = (MoreMountains_Tools_MMPropertyLinkFloat_c *)
              MoreMountains_Tools_MMPropertyLinkVector3_TypeInfo;
    if (bVar7) goto code_r0x000182066fb4;
    pMVar8 = this->_targetMMProperty;
    if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
    pSVar2 = (pMVar8->fields).PropertyType;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
    method_00 = (MethodInfo *)0x0;
    bVar7 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                       (MethodInfo_8E1420 *)0x0);
    pIVar5 = UnityEngine_Quaternion_var;
    pMVar11 = (MoreMountains_Tools_MMPropertyLinkFloat_c *)
              MoreMountains_Tools_MMPropertyLinkVector4_TypeInfo;
    if (bVar7) goto code_r0x000182066fb4;
    pMVar8 = this->_targetMMProperty;
    if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
    pSVar2 = (pMVar8->fields).PropertyType;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar5);
    method_00 = (MethodInfo *)0x0;
    bVar7 = System_TimeSpan__op_Equality
                      ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                       (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                       (MethodInfo_8E1420 *)0x0);
    lVar6 = _DAT_184bf8b38;
    if (!bVar7) {
      pMVar8 = this->_targetMMProperty;
      if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
      pSVar2 = (pMVar8->fields).PropertyType;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar9 = System_Type__GetTypeFromHandle
                         ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
      method_00 = (MethodInfo *)0x0;
      bVar7 = System_TimeSpan__op_Equality
                        ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                         (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                         (MethodInfo_8E1420 *)0x0);
      lVar6 = _DAT_184bf8b18;
      pMVar11 = (MoreMountains_Tools_MMPropertyLinkFloat_c *)
                MoreMountains_Tools_MMPropertyLinkInt_TypeInfo;
      if (!bVar7) {
        pMVar8 = this->_targetMMProperty;
        if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
        pSVar2 = (pMVar8->fields).PropertyType;
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        pSVar9 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)(lVar6 + 0x20));
        method_00 = (MethodInfo *)0x0;
        bVar7 = System_TimeSpan__op_Equality
                          ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                           (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                           (MethodInfo_8E1420 *)0x0);
        pIVar5 = UnityEngine_Color_var;
        pMVar11 = (MoreMountains_Tools_MMPropertyLinkFloat_c *)
                  MoreMountains_Tools_MMPropertyLinkBool_TypeInfo;
        if (!bVar7) {
          pMVar8 = this->_targetMMProperty;
          if (pMVar8 == (MoreMountains_Tools_MMProperty_o *)0x0) goto code_r0x000182067028;
          pSVar2 = (pMVar8->fields).PropertyType;
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          pSVar9 = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)pIVar5);
          method_00 = (MethodInfo *)0x0;
          bVar7 = System_TimeSpan__op_Equality
                            ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar2,
                             (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar9,
                             (MethodInfo_8E1420 *)0x0);
          pMVar11 = (MoreMountains_Tools_MMPropertyLinkFloat_c *)
                    MoreMountains_Tools_MMPropertyLinkColor_TypeInfo;
          if (!bVar7) {
            return;
          }
        }
      }
      goto code_r0x000182066fb4;
    }
    pMVar10 = (MoreMountains_Tools_MMPropertyLink_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMPropertyLinkQuaternion_TypeInfo);
    pMVar4 = *(MoreMountains_Tools_MMPropertyLink_c **)
              &(UnityEngine_Quaternion_TypeInfo->static_fields->identityQuaternion).fields.z;
    *(undefined8 *)&pMVar10[1].fields =
         *(undefined8 *)&(UnityEngine_Quaternion_TypeInfo->static_fields->identityQuaternion).fields
    ;
    pMVar10[2].klass = pMVar4;
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar10,(System_Type_o *)0x0
             ,method_00);
  this->_propertySetter = pMVar10;
  func_0x00018044ee10(&this->_propertySetter,pMVar10);
  pMVar10 = this->_propertySetter;
  if (pMVar10 != (MoreMountains_Tools_MMPropertyLink_o *)0x0) {
                                            (*(pMVar10->klass->vtable)._4_Initialization.methodPtr)
              (pMVar10,this->_targetMMProperty,
               (pMVar10->klass->vtable)._4_Initialization.method);
    return;
  }
code_r0x000182067028:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2066a10


Il2CppObject *
MoreMountains_Tools_MMPropertyPicker__GetRawValue
          (MoreMountains_Tools_MMPropertyPicker_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPropertyLink_o *pMVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  
  pMVar1 = this->_propertySetter;
  if (pMVar1 != (MoreMountains_Tools_MMPropertyLink_o *)0x0) {
                                            pIVar3 = (Il2CppObject *)
             (*(pMVar1->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (pMVar1,this->_targetMMProperty,
                        (pMVar1->klass->vtable)._10_GetPropertyValue.method);
    return pIVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pIVar3 = (Il2CppObject *)(*pcVar2)();
  return pIVar3;
}


