// RVA 0x2066470


void MoreMountains_Tools_MMPropertyLinkVector4__Initialization
               (MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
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
    if (*(Il2CppClass **)(*plVar4 + 0x40) == (UnityEngine_Vector4_TypeInfo->_1).element_class) {
      puVar5 = (undefined8 *)func_0x00018044eff0();
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      this->_initialValue.fields.x = (float)(int)uVar2;
      this->_initialValue.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
      this->_initialValue.fields.z = (float)(int)uVar3;
      this->_initialValue.fields.w = (float)(int)((ulonglong)uVar3 >> 0x20);
      return;
    }
    FUN_18044ee50(plVar4,UnityEngine_Vector4_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2065fe0


void MoreMountains_Tools_MMPropertyLinkVector4__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Action_Vector4__c *pSVar3;
  Il2CppType *pIVar4;
  System_Func_Vector4__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_Vector4__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_Vector4__o *pSVar9;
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
      pIVar4 = System_Func<Vector4>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206623a;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar5 = System_Func<Vector4>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetVector4Delegate = (System_Func_Vector4__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_Vector4__o *)
                   func_0x00018044ee30(pSVar7,System_Func<Vector4>_TypeInfo);
          if (pSVar8 == (System_Func_Vector4__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetVector4Delegate = pSVar8;
          pSVar5 = System_Func<Vector4>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<Vector4>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetVector4Delegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar4 = System_Action<Vector4>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206623a;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar3 = System_Action<Vector4>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetVector4Delegate = (System_Action_Vector4__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_Vector4__o *)
                     func_0x00018044ee30(pSVar7,System_Action<Vector4>_TypeInfo);
            if (pSVar9 == (System_Action_Vector4__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetVector4Delegate = pSVar9;
            pSVar3 = System_Action<Vector4>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<Vector4>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetVector4Delegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x00018206623a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2066400


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkVector4__GetValue
          (MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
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
  pIVar2 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector4_TypeInfo,&uStack_28);
  return pIVar2;
}


// RVA 0x2066790


void MoreMountains_Tools_MMPropertyLinkVector4__SetValue
               (MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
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
    if ((newValue->klass->_1).element_class == (UnityEngine_Vector4_TypeInfo->_1).element_class) {
      puVar2 = (undefined4 *)func_0x00018044eff0();
      uStack_18 = *puVar2;
      uStack_14 = puVar2[1];
      uStack_10 = puVar2[2];
      uStack_c = puVar2[3];
      (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,&uStack_18,(__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
    FUN_18044ee50(newValue,UnityEngine_Vector4_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2066270


float MoreMountains_Tools_MMPropertyLinkVector4__GetLevel
                (MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  undefined1 auStack_18 [16];
  
  pfVar5 = (float *)(*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                              (auStack_18,__this,property,
                               (__this->klass->vtable)._12_GetValueOptimized.method);
  fVar6 = pfVar5[1];
  fVar3 = pfVar5[2];
  fVar4 = pfVar5[3];
  this->_vector4.fields.x = *pfVar5;
  this->_vector4.fields.y = fVar6;
  this->_vector4.fields.z = fVar3;
  this->_vector4.fields.w = fVar4;
  if (emitter != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    iVar1 = (emitter->fields).Vector4Option;
    if (iVar1 == 0) {
      fVar6 = this->_vector4.fields.x;
    }
    else if (iVar1 == 1) {
      fVar6 = this->_vector4.fields.y;
    }
    else if (iVar1 == 2) {
      fVar6 = this->_vector4.fields.z;
    }
    else if (iVar1 == 3) {
      fVar6 = this->_vector4.fields.w;
    }
    else {
      fVar6 = 0.0;
    }
    fVar6 = MoreMountains_Tools_MMMaths__Clamp
                      (fVar6,(emitter->fields).FloatRemapMinToZero,
                       (emitter->fields).FloatRemapMaxToOne,(emitter->fields).ClampMin,
                       (emitter->fields).ClampMax);
    fVar6 = MoreMountains_Tools_MMMaths__Remap
                      (fVar6,(emitter->fields).FloatRemapMinToZero,
                       (emitter->fields).FloatRemapMaxToOne,0.0,1.0);
    (emitter->fields).Level = fVar6;
    return fVar6;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}


// RVA 0x2066510


void MoreMountains_Tools_MMPropertyLinkVector4__SetLevel
               (MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    fVar5 = 0.0;
    (receiver->fields).Level = level;
    if ((receiver->fields).ModifyX == false) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector4RemapZero.fields.x,
                         (receiver->fields).Vector4RemapOne.fields.x);
    }
    this->_newValue.fields.x = fVar4;
    if ((receiver->fields).ModifyY == false) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector4RemapZero.fields.y,
                         (receiver->fields).Vector4RemapOne.fields.y);
    }
    this->_newValue.fields.y = fVar4;
    if ((receiver->fields).ModifyZ == false) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector4RemapZero.fields.z,
                         (receiver->fields).Vector4RemapOne.fields.z);
    }
    this->_newValue.fields.z = fVar4;
    if ((receiver->fields).ModifyW != false) {
      fVar5 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector4RemapZero.fields.w,
                         (receiver->fields).Vector4RemapOne.fields.w);
    }
    this->_newValue.fields.w = fVar5;
    if ((receiver->fields).RelativeValue != false) {
      fVar5 = this->_newValue.fields.z;
      fVar4 = this->_initialValue.fields.z;
      this->_newValue.fields.x =
           this->_newValue.fields.x + this->_initialValue.fields.x;
      fVar1 = this->_newValue.fields.y;
      fVar2 = this->_initialValue.fields.y;
      this->_newValue.fields.z = fVar5 + fVar4;
      this->_newValue.fields.y = fVar1 + fVar2;
      this->_newValue.fields.w =
           this->_newValue.fields.w + this->_initialValue.fields.w;
    }
    fStack_48 = this->_newValue.fields.x;
    fStack_44 = this->_newValue.fields.y;
    fStack_40 = this->_newValue.fields.z;
    fStack_3c = this->_newValue.fields.w;
    (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (__this,property,&fStack_48,(__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2066340


UnityEngine_Vector4_o *
MoreMountains_Tools_MMPropertyLinkVector4__GetValueOptimized
          (UnityEngine_Vector4_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_Vector4__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  UnityEngine_Vector4_o *pUVar7;
  undefined1 auStack_18 [16];
  
  if (this->super._getterSetterInitialized == false) {
    plVar6 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar6 == (longlong *)0x0) goto code_r0x0001820663e5;
    if (*(Il2CppClass **)(*plVar6 + 0x40) != (UnityEngine_Vector4_TypeInfo->_1).element_class) {
      FUN_18044ee50(plVar6,UnityEngine_Vector4_TypeInfo);
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Vector4_o *)(*pcVar2)();
      return pUVar7;
    }
    puVar5 = (undefined8 *)func_0x00018044eff0();
  }
  else {
    pSVar1 = this->GetVector4Delegate;
    if (pSVar1 == (System_Func_Vector4__o *)0x0) {
code_r0x0001820663e5:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Vector4_o *)(*pcVar2)();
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


// RVA 0x20666e0


void MoreMountains_Tools_MMPropertyLinkVector4__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkVector4_o *__this,
               MoreMountains_Tools_MMProperty_o *property,UnityEngine_Vector4_o *newValue,
               MethodInfo *method)

{
  System_Action_Vector4__o *pSVar1;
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
    uVar3 = func_0x00018044ede0(UnityEngine_Vector4_TypeInfo,&fStack_18);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetVector4Delegate;
  if (pSVar1 != (System_Action_Vector4__o *)0x0) {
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


