// RVA 0x2064270


void MoreMountains_Tools_MMPropertyLinkQuaternion__Initialization
               (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  
  (*(__this->klass->vtable)._5_CreateGettersAndSetters.methodPtr)
            (__this,property,(__this->klass->vtable)._5_CreateGettersAndSetters.method);
  plVar4 = (longlong *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (plVar4 != (longlong *)0x0) {
    if (*(Il2CppClass **)(*plVar4 + 0x40) == (UnityEngine_Quaternion_TypeInfo->_1).element_class) {
      puVar5 = (undefined8 *)func_0x00018044eff0();
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      this->_initialValue.fields.x = (float)(int)uVar2;
      this->_initialValue.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
      this->_initialValue.fields.z = (float)(int)uVar3;
      this->_initialValue.fields.w = (float)(int)((ulonglong)uVar3 >> 0x20);
      return;
    }
    FUN_18044ee50(plVar4,UnityEngine_Quaternion_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2063cd0


void MoreMountains_Tools_MMPropertyLinkQuaternion__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Action_Quaternion__c *pSVar3;
  Il2CppType *pIVar4;
  System_Func_Quaternion__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_Quaternion__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_Quaternion__o *pSVar9;
  longlong lVar10;
  
  if (property != (MoreMountains_Tools_MMProperty_o *)0x0) {
    if ((property->fields).MemberType != 0) {
      return;
    }
    x = (UnityEngine_Object_o *)(property->fields).TargetScriptableObject;
    UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    pSVar1 = (property->fields).MemberPropertyInfo;
    if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
      left = System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
      bVar6 = System_Reflection_EventInfo__op_Inequality
                        ((System_Reflection_PropertyInfo_o *)left,
                         (System_Reflection_PropertyInfo_o *)0x0);
      pIVar4 = System_Func<Quaternion>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x000182063f2a;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar5 = System_Func<Quaternion>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetQuaternionDelegate = (System_Func_Quaternion__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_Quaternion__o *)
                   func_0x00018044ee30(pSVar7,System_Func<Quaternion>_TypeInfo);
          if (pSVar8 == (System_Func_Quaternion__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetQuaternionDelegate = pSVar8;
          pSVar5 = System_Func<Quaternion>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<Quaternion>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetQuaternionDelegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar4 = System_Action<Quaternion>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x000182063f2a;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar3 = System_Action<Quaternion>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetQuaternionDelegate = (System_Action_Quaternion__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_Quaternion__o *)
                     func_0x00018044ee30(pSVar7,System_Action<Quaternion>_TypeInfo);
            if (pSVar9 == (System_Action_Quaternion__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetQuaternionDelegate = pSVar9;
            pSVar3 = System_Action<Quaternion>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<Quaternion>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetQuaternionDelegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x000182063f2a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2064200


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkQuaternion__GetValue
          (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  undefined4 *puVar1;
  Il2CppObject *pIVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [16];
  
  puVar1 = (undefined4 *)
           (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                     (auStack_18,__this,property,
                      (__this->klass->vtable)._12_GetValueOptimized.method);
  uStack_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  uStack_1c = puVar1[3];
  pIVar2 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Quaternion_TypeInfo,&uStack_28);
  return pIVar2;
}


// RVA 0x2064970


void MoreMountains_Tools_MMPropertyLinkQuaternion__SetValue
               (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (newValue != (Il2CppObject *)0x0) {
    if ((newValue->klass->_1).element_class == (UnityEngine_Quaternion_TypeInfo->_1).element_class)
    {
      puVar2 = (undefined4 *)func_0x00018044eff0();
      uStack_18 = *puVar2;
      uStack_14 = puVar2[1];
      uStack_10 = puVar2[2];
      uStack_c = puVar2[3];
      (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,&uStack_18,(__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
    FUN_18044ee50(newValue,UnityEngine_Quaternion_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2063f60


float MoreMountains_Tools_MMPropertyLinkQuaternion__GetLevel
                (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 *puVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Quaternion_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  puVar3 = (undefined8 *)
           (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                     (&UStack_18,__this,property,
                      (__this->klass->vtable)._12_GetValueOptimized.method);
  if (emitter != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    iVar1 = (emitter->fields).Vector3Option;
    if (iVar1 == 0) {
      UStack_28._0_8_ = *puVar3;
      UStack_28._8_8_ = puVar3[1];
      pUVar4 = UnityEngine_Quaternion__Internal_ToEulerRad
                         (&UStack_18,(UnityEngine_Quaternion_o *)&UStack_28);
      UStack_28.y = (pUVar4->fields).y * 57.29578;
      UStack_28.x = (pUVar4->fields).x * 57.29578;
      UStack_28.z = (pUVar4->fields).z * 57.29578;
      pUVar4 = UnityEngine_Quaternion__Internal_MakePositive
                         (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
      fVar5 = (pUVar4->fields).x;
    }
    else if (iVar1 == 1) {
      UStack_28._0_8_ = *puVar3;
      UStack_28._8_8_ = puVar3[1];
      pUVar4 = UnityEngine_Quaternion__Internal_ToEulerRad
                         (&UStack_18,(UnityEngine_Quaternion_o *)&UStack_28);
      UStack_28.y = (pUVar4->fields).y * 57.29578;
      UStack_28.x = (pUVar4->fields).x * 57.29578;
      UStack_28.z = (pUVar4->fields).z * 57.29578;
      pUVar4 = UnityEngine_Quaternion__Internal_MakePositive
                         (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
      fVar5 = (pUVar4->fields).y;
    }
    else if (iVar1 == 2) {
      UStack_28._0_8_ = *puVar3;
      UStack_28._8_8_ = puVar3[1];
      pUVar4 = UnityEngine_Quaternion__Internal_ToEulerRad
                         (&UStack_18,(UnityEngine_Quaternion_o *)&UStack_28);
      UStack_28.y = (pUVar4->fields).y * 57.29578;
      UStack_28.x = (pUVar4->fields).x * 57.29578;
      UStack_28.z = (pUVar4->fields).z * 57.29578;
      pUVar4 = UnityEngine_Quaternion__Internal_MakePositive
                         (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
      fVar5 = (pUVar4->fields).z;
    }
    else {
      fVar5 = 0.0;
    }
    fVar5 = MoreMountains_Tools_MMMaths__Clamp
                      (fVar5,(emitter->fields).QuaternionRemapMinToZero,
                       (emitter->fields).QuaternionRemapMaxToOne,(emitter->fields).ClampMin,
                       (emitter->fields).ClampMax);
    fVar5 = MoreMountains_Tools_MMMaths__Remap
                      (fVar5,(emitter->fields).QuaternionRemapMinToZero,
                       (emitter->fields).QuaternionRemapMaxToOne,0.0,1.0);
    (emitter->fields).Level = fVar5;
    return fVar5;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar5 = (float)(*pcVar2)();
  return fVar5;
}


// RVA 0x2064310


void MoreMountains_Tools_MMPropertyLinkQuaternion__SetLevel
               (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Quaternion_StaticFields *pUVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  UnityEngine_Quaternion_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_b8;
  float fStack_ac;
  UnityEngine_Quaternion_o aUStack_a8 [10];
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    if ((receiver->fields).RelativeValue == false) {
      pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
      fVar8 = (pUVar4->identityQuaternion).fields.x;
      fVar10 = (pUVar4->identityQuaternion).fields.y;
      fVar11 = (pUVar4->identityQuaternion).fields.z;
      fVar12 = (pUVar4->identityQuaternion).fields.w;
    }
    else {
      fVar8 = this->_initialValue.fields.x;
      fVar10 = this->_initialValue.fields.y;
      fVar11 = this->_initialValue.fields.z;
      fVar12 = this->_initialValue.fields.w;
    }
    if (__this != (MoreMountains_Tools_MMPropertyLinkQuaternion_o *)0x0) {
      this->_newValue.fields.x = fVar8;
      this->_newValue.fields.y = fVar10;
      this->_newValue.fields.z = fVar11;
      this->_newValue.fields.w = fVar12;
      if ((receiver->fields).ModifyX != false) {
        fVar9 = MoreMountains_Tools_MMMaths__Remap
                          (level,0.0,1.0,(receiver->fields).QuaternionRemapZero.fields.x,
                           (receiver->fields).QuaternionRemapOne.fields.x);
        fVar8 = this->_newValue.fields.x;
        fVar10 = this->_newValue.fields.y;
        fVar11 = this->_newValue.fields.z;
        fVar12 = this->_newValue.fields.w;
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_b8.x = (pUVar5->rightVector).fields.x;
        UStack_b8.y = (pUVar5->rightVector).fields.y;
        UStack_b8.z = (pUVar5->rightVector).fields.z;
        pUVar7 = UnityEngine_Quaternion__AngleAxis
                           (aUStack_a8,fVar9,(UnityEngine_Vector3_o *)&UStack_b8);
        fVar9 = (pUVar7->fields).x;
        fVar1 = (pUVar7->fields).w;
        fVar2 = (pUVar7->fields).z;
        fVar3 = (pUVar7->fields).y;
        this->_newValue.fields.x =
             (fVar9 * fVar12 + fVar1 * fVar8 + fVar2 * fVar10) - fVar3 * fVar11;
        this->_newValue.fields.y =
             (fVar1 * fVar10 + fVar3 * fVar12 + fVar9 * fVar11) - fVar2 * fVar8;
        this->_newValue.fields.z =
             (fVar1 * fVar11 + fVar2 * fVar12 + fVar3 * fVar8) - fVar9 * fVar10;
        this->_newValue.fields.w =
             ((fVar1 * fVar12 - fVar9 * fVar8) - fVar3 * fVar10) - fVar2 * fVar11;
      }
      if ((receiver->fields).ModifyY != false) {
        fVar9 = MoreMountains_Tools_MMMaths__Remap
                          (level,0.0,1.0,(receiver->fields).QuaternionRemapZero.fields.y,
                           (receiver->fields).QuaternionRemapOne.fields.y);
        fVar8 = this->_newValue.fields.x;
        fVar10 = this->_newValue.fields.y;
        fVar11 = this->_newValue.fields.z;
        fVar12 = this->_newValue.fields.w;
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_b8.x = (pUVar5->upVector).fields.x;
        UStack_b8.y = (pUVar5->upVector).fields.y;
        UStack_b8.z = (pUVar5->upVector).fields.z;
        pUVar7 = UnityEngine_Quaternion__AngleAxis
                           (aUStack_a8,fVar9,(UnityEngine_Vector3_o *)&UStack_b8);
        fVar9 = (pUVar7->fields).x;
        fVar1 = (pUVar7->fields).w;
        fVar2 = (pUVar7->fields).z;
        fVar3 = (pUVar7->fields).y;
        this->_newValue.fields.x =
             (fVar9 * fVar12 + fVar1 * fVar8 + fVar2 * fVar10) - fVar3 * fVar11;
        this->_newValue.fields.y =
             (fVar1 * fVar10 + fVar3 * fVar12 + fVar9 * fVar11) - fVar2 * fVar8;
        this->_newValue.fields.z =
             (fVar1 * fVar11 + fVar2 * fVar12 + fVar3 * fVar8) - fVar9 * fVar10;
        this->_newValue.fields.w =
             ((fVar1 * fVar12 - fVar9 * fVar8) - fVar3 * fVar10) - fVar2 * fVar11;
      }
      if ((receiver->fields).ModifyZ != false) {
        fVar9 = MoreMountains_Tools_MMMaths__Remap
                          (level,0.0,1.0,(receiver->fields).QuaternionRemapZero.fields.z,
                           (receiver->fields).QuaternionRemapOne.fields.z);
        fVar8 = this->_newValue.fields.x;
        fVar10 = this->_newValue.fields.y;
        fVar11 = this->_newValue.fields.z;
        fVar12 = this->_newValue.fields.w;
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_b8.x = (pUVar5->forwardVector).fields.x;
        UStack_b8.y = (pUVar5->forwardVector).fields.y;
        UStack_b8.z = (pUVar5->forwardVector).fields.z;
        pUVar7 = UnityEngine_Quaternion__AngleAxis
                           (aUStack_a8,fVar9,(UnityEngine_Vector3_o *)&UStack_b8);
        fVar9 = (pUVar7->fields).x;
        fVar1 = (pUVar7->fields).w;
        fVar2 = (pUVar7->fields).z;
        fVar3 = (pUVar7->fields).y;
        this->_newValue.fields.x =
             (fVar9 * fVar12 + fVar1 * fVar8 + fVar2 * fVar10) - fVar3 * fVar11;
        this->_newValue.fields.y =
             (fVar1 * fVar10 + fVar3 * fVar12 + fVar9 * fVar11) - fVar2 * fVar8;
        this->_newValue.fields.z =
             (fVar1 * fVar11 + fVar2 * fVar12 + fVar3 * fVar8) - fVar9 * fVar10;
        this->_newValue.fields.w =
             ((fVar1 * fVar12 - fVar9 * fVar8) - fVar3 * fVar10) - fVar2 * fVar11;
      }
      UStack_b8.x = this->_newValue.fields.x;
      UStack_b8.y = this->_newValue.fields.y;
      UStack_b8.z = this->_newValue.fields.z;
      fStack_ac = this->_newValue.fields.w;
      (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,&UStack_b8,(__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2064140


UnityEngine_Quaternion_o *
MoreMountains_Tools_MMPropertyLinkQuaternion__GetValueOptimized
          (UnityEngine_Quaternion_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_Quaternion__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  UnityEngine_Quaternion_o *pUVar7;
  undefined1 auStack_18 [16];
  
  if (this->super._getterSetterInitialized == false) {
    plVar6 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar6 == (longlong *)0x0) goto code_r0x0001820641e5;
    if (*(Il2CppClass **)(*plVar6 + 0x40) != (UnityEngine_Quaternion_TypeInfo->_1).element_class) {
      FUN_18044ee50(plVar6,UnityEngine_Quaternion_TypeInfo);
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Quaternion_o *)(*pcVar2)();
      return pUVar7;
    }
    puVar5 = (undefined8 *)func_0x00018044eff0();
  }
  else {
    pSVar1 = this->GetQuaternionDelegate;
    if (pSVar1 == (System_Func_Quaternion__o *)0x0) {
code_r0x0001820641e5:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Quaternion_o *)(*pcVar2)();
      return pUVar7;
    }
    puVar5 = (undefined8 *)
             (*(code *)(pSVar1->fields).super.super.invoke_impl)
                       (auStack_18,(pSVar1->fields).super.super.method_code,
                        (pSVar1->fields).super.super.method);
  }
  uVar3 = *puVar5;
  uVar4 = puVar5[1];
  (__return_storage_ptr__->fields).x = (float)(int)uVar3;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar3 >> 0x20);
  (__return_storage_ptr__->fields).z = (float)(int)uVar4;
  (__return_storage_ptr__->fields).w = (float)(int)((ulonglong)uVar4 >> 0x20);
  return __return_storage_ptr__;
}


// RVA 0x20648c0


void MoreMountains_Tools_MMPropertyLinkQuaternion__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,
               MoreMountains_Tools_MMProperty_o *property,UnityEngine_Quaternion_o *newValue,
               MethodInfo *method)

{
  System_Action_Quaternion__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (this->super._getterSetterInitialized == false) {
    fStack_18 = this->_newValue.fields.x;
    fStack_14 = this->_newValue.fields.y;
    fStack_10 = this->_newValue.fields.z;
    fStack_c = this->_newValue.fields.w;
    uVar3 = func_0x00018044ede0(UnityEngine_Quaternion_TypeInfo,&fStack_18);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetQuaternionDelegate;
  if (pSVar1 != (System_Action_Quaternion__o *)0x0) {
    fStack_18 = this->_newValue.fields.x;
    fStack_14 = this->_newValue.fields.y;
    fStack_10 = this->_newValue.fields.z;
    fStack_c = this->_newValue.fields.w;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,&fStack_18,
               (pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2064a10


void MoreMountains_Tools_MMPropertyLinkQuaternion___ctor
               (MoreMountains_Tools_MMPropertyLinkQuaternion_o *__this,MethodInfo *method)

{
  UnityEngine_Quaternion_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
  fVar2 = (pUVar1->identityQuaternion).fields.y;
  fVar3 = (pUVar1->identityQuaternion).fields.z;
  fVar4 = (pUVar1->identityQuaternion).fields.w;
  this->_initialValue.fields.x = (pUVar1->identityQuaternion).fields.x;
  this->_initialValue.fields.y = fVar2;
  this->_initialValue.fields.z = fVar3;
  this->_initialValue.fields.w = fVar4;
  return;
}


