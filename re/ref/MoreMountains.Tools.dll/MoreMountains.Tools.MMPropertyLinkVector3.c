// RVA 0x2065c40


void MoreMountains_Tools_MMPropertyLinkVector3__Initialization
               (MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  
  (*(__this->klass->vtable)._5_CreateGettersAndSetters.methodPtr)
            (__this,property,(__this->klass->vtable)._5_CreateGettersAndSetters.method);
  plVar3 = (longlong *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (plVar3 != (longlong *)0x0) {
    if (*(Il2CppClass **)(*plVar3 + 0x40) == (UnityEngine_Vector3_TypeInfo->_1).element_class) {
      puVar4 = (undefined8 *)func_0x00018044eff0();
      uVar1 = *puVar4;
      this->_initialValue.fields.x = (float)(int)uVar1;
      this->_initialValue.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
      this->_initialValue.fields.z = *(float *)(puVar4 + 1);
      return;
    }
    FUN_18044ee50(plVar3,UnityEngine_Vector3_TypeInfo);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20657a0


void MoreMountains_Tools_MMPropertyLinkVector3__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Action_Vector3__c *pSVar3;
  Il2CppType *pIVar4;
  System_Func_Vector3__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_Vector3__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_Vector3__o *pSVar9;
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
      pIVar4 = System_Func<Vector3>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x0001820659fa;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar5 = System_Func<Vector3>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetVector3Delegate = (System_Func_Vector3__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_Vector3__o *)
                   func_0x00018044ee30(pSVar7,System_Func<Vector3>_TypeInfo);
          if (pSVar8 == (System_Func_Vector3__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetVector3Delegate = pSVar8;
          pSVar5 = System_Func<Vector3>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<Vector3>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetVector3Delegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar4 = System_Action<Vector3>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x0001820659fa;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar3 = System_Action<Vector3>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetVector3Delegate = (System_Action_Vector3__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_Vector3__o *)
                     func_0x00018044ee30(pSVar7,System_Action<Vector3>_TypeInfo);
            if (pSVar9 == (System_Action_Vector3__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetVector3Delegate = pSVar9;
            pSVar3 = System_Action<Vector3>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<Vector3>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetVector3Delegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x0001820659fa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2065bc0


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkVector3__GetValue
          (MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  undefined8 *puVar1;
  Il2CppObject *pIVar2;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_18 [16];
  
  puVar1 = (undefined8 *)
           (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                     (auStack_18,__this,property,
                      (__this->klass->vtable)._12_GetValueOptimized.method);
  uStack_28 = *puVar1;
  uStack_20 = *(undefined4 *)(puVar1 + 1);
  pIVar2 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&uStack_28);
  return pIVar2;
}


// RVA 0x2065f30


void MoreMountains_Tools_MMPropertyLinkVector3__SetValue
               (MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  if (newValue != (Il2CppObject *)0x0) {
    if ((newValue->klass->_1).element_class == (UnityEngine_Vector3_TypeInfo->_1).element_class) {
      puVar2 = (undefined8 *)func_0x00018044eff0();
      uStack_18 = *puVar2;
      uStack_10 = *(undefined4 *)(puVar2 + 1);
      (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,&uStack_18,(__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
    FUN_18044ee50(newValue,UnityEngine_Vector3_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2065a30


float MoreMountains_Tools_MMPropertyLinkVector3__GetLevel
                (MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined1 auStack_18 [16];
  
  puVar4 = (undefined8 *)
           (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                     (auStack_18,__this,property,
                      (__this->klass->vtable)._12_GetValueOptimized.method);
  uVar1 = *puVar4;
  fVar5 = *(float *)(puVar4 + 1);
  this->_vector3.fields.x = (float)(int)uVar1;
  this->_vector3.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  this->_vector3.fields.z = fVar5;
  if (emitter != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    iVar2 = (emitter->fields).Vector3Option;
    if (iVar2 == 0) {
      fVar5 = this->_vector3.fields.x;
    }
    else if (iVar2 == 1) {
      fVar5 = this->_vector3.fields.y;
    }
    else if (iVar2 == 2) {
      fVar5 = this->_vector3.fields.z;
    }
    else {
      fVar5 = 0.0;
    }
    fVar5 = MoreMountains_Tools_MMMaths__Clamp
                      (fVar5,(emitter->fields).FloatRemapMinToZero,
                       (emitter->fields).FloatRemapMaxToOne,(emitter->fields).ClampMin,
                       (emitter->fields).ClampMax);
    fVar5 = MoreMountains_Tools_MMMaths__Remap
                      (fVar5,(emitter->fields).FloatRemapMinToZero,
                       (emitter->fields).FloatRemapMaxToOne,0.0,1.0);
    (emitter->fields).Level = fVar5;
    return fVar5;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar5 = (float)(*pcVar3)();
  return fVar5;
}


// RVA 0x2065cf0


void MoreMountains_Tools_MMPropertyLinkVector3__SetLevel
               (MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_38;
  float fStack_30;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    fVar5 = 0.0;
    if ((receiver->fields).ModifyX == false) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector3RemapZero.fields.x,
                         (receiver->fields).Vector3RemapOne.fields.x);
    }
    this->_newValue.fields.x = fVar4;
    if ((receiver->fields).ModifyY == false) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector3RemapZero.fields.y,
                         (receiver->fields).Vector3RemapOne.fields.y);
    }
    this->_newValue.fields.y = fVar4;
    if ((receiver->fields).ModifyZ != false) {
      fVar5 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector3RemapZero.fields.z,
                         (receiver->fields).Vector3RemapOne.fields.z);
    }
    this->_newValue.fields.z = fVar5;
    if ((receiver->fields).RelativeValue != false) {
      fVar4 = this->_newValue.fields.y;
      fVar1 = this->_initialValue.fields.y;
      fVar2 = this->_initialValue.fields.z;
      this->_newValue.fields.x =
           this->_newValue.fields.x + this->_initialValue.fields.x;
      this->_newValue.fields.y = fVar4 + fVar1;
      this->_newValue.fields.z = fVar5 + fVar2;
    }
    uStack_38._0_4_ = this->_newValue.fields.x;
    uStack_38._4_4_ = this->_newValue.fields.y;
    fStack_30 = this->_newValue.fields.z;
    (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (__this,property,&uStack_38,(__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2065b00


UnityEngine_Vector3_o *
MoreMountains_Tools_MMPropertyLinkVector3__GetValueOptimized
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Func_Vector3__o *pSVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined1 auStack_18 [16];
  
  if (this->super._getterSetterInitialized == false) {
    plVar6 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar6 == (longlong *)0x0) goto code_r0x000182065bad;
    if (*(Il2CppClass **)(*plVar6 + 0x40) != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
      FUN_18044ee50(plVar6,UnityEngine_Vector3_TypeInfo);
      pcVar4 = (code *)swi(3);
      pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
      return pUVar7;
    }
    puVar5 = (undefined8 *)func_0x00018044eff0();
  }
  else {
    pSVar3 = this->GetVector3Delegate;
    if (pSVar3 == (System_Func_Vector3__o *)0x0) {
code_r0x000182065bad:
      FUN_18044fdc0();
      pcVar4 = (code *)swi(3);
      pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
      return pUVar7;
    }
    puVar5 = (undefined8 *)
             (*(code *)(pSVar3->fields).super.super.invoke_impl)
                       (auStack_18,(pSVar3->fields).super.super.method_code,
                        (pSVar3->fields).super.super.method);
  }
  uVar1 = *puVar5;
  fVar2 = *(float *)(puVar5 + 1);
  (__return_storage_ptr__->fields).x = (float)(int)uVar1;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x2065e70


void MoreMountains_Tools_MMPropertyLinkVector3__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkVector3_o *__this,
               MoreMountains_Tools_MMProperty_o *property,UnityEngine_Vector3_o *newValue,
               MethodInfo *method)

{
  System_Action_Vector3__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uStack_18;
  float fStack_10;
  
  if (this->super._getterSetterInitialized == false) {
    uStack_18._0_4_ = this->_newValue.fields.x;
    uStack_18._4_4_ = this->_newValue.fields.y;
    fStack_10 = this->_newValue.fields.z;
    uVar3 = func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&uStack_18);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetVector3Delegate;
  if (pSVar1 != (System_Action_Vector3__o *)0x0) {
    uStack_18._0_4_ = this->_newValue.fields.x;
    uStack_18._4_4_ = this->_newValue.fields.y;
    fStack_10 = this->_newValue.fields.z;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,&uStack_18,
               (pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


