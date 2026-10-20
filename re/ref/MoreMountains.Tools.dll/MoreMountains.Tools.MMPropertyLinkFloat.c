// RVA 0x20634c0


void MoreMountains_Tools_MMPropertyLinkFloat__Initialization
               (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  longlong *plVar2;
  float *pfVar3;
  
  (*(__this->klass->vtable)._5_CreateGettersAndSetters.methodPtr)
            (__this,property,(__this->klass->vtable)._5_CreateGettersAndSetters.method);
  plVar2 = (longlong *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (plVar2 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(longlong *)(*plVar2 + 0x40) == *(longlong *)(_DAT_184bf8b68 + 0x40)) {
    pfVar3 = (float *)func_0x00018044eff0();
    this->_initialValue = *pfVar3;
    return;
  }
  FUN_18044ee50(plVar2,_DAT_184bf8b68);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20630f0


void MoreMountains_Tools_MMPropertyLinkFloat__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Action_float__c *pSVar3;
  Il2CppType *pIVar4;
  System_Func_float__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_float__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_float__o *pSVar9;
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
      pIVar4 = System_Func<float>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206334a;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar5 = System_Func<float>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetFloatDelegate = (System_Func_float__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_float__o *)func_0x00018044ee30(pSVar7,System_Func<float>_TypeInfo);
          if (pSVar8 == (System_Func_float__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetFloatDelegate = pSVar8;
          pSVar5 = System_Func<float>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<float>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetFloatDelegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar4 = System_Action<float>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206334a;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar3 = System_Action<float>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetFloatDelegate = (System_Action_float__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_float__o *)
                     func_0x00018044ee30(pSVar7,System_Action<float>_TypeInfo);
            if (pSVar9 == (System_Action_float__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetFloatDelegate = pSVar9;
            pSVar3 = System_Action<float>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<float>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetFloatDelegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x00018206334a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2063480


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkFloat__GetValue
          (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined4 auStackX_8 [8];
  
  auStackX_8[0] =
       (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                 (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,auStackX_8);
  return pIVar1;
}


// RVA 0x2063670


void MoreMountains_Tools_MMPropertyLinkFloat__SetValue
               (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  if (newValue == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((newValue->klass->_1).element_class == *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
    puVar2 = (undefined4 *)func_0x00018044eff0();
                                            (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (__this,property,*puVar2,(__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  FUN_18044ee50(newValue,_DAT_184bf8b68);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x2063380


float MoreMountains_Tools_MMPropertyLinkFloat__GetLevel
                (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  
  fVar2 = (float)(*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                           (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  if (emitter != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    fVar2 = MoreMountains_Tools_MMMaths__Clamp
                      (fVar2,(emitter->fields).FloatRemapMinToZero,
                       (emitter->fields).FloatRemapMaxToOne,(emitter->fields).ClampMin,
                       (emitter->fields).ClampMax);
    fVar2 = MoreMountains_Tools_MMMaths__Remap
                      (fVar2,(emitter->fields).FloatRemapMinToZero,
                       (emitter->fields).FloatRemapMaxToOne,0.0,1.0);
    (emitter->fields).Level = fVar2;
    return fVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}


// RVA 0x2063540


void MoreMountains_Tools_MMPropertyLinkFloat__SetLevel
               (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    fVar2 = MoreMountains_Tools_MMMaths__Remap
                      (level,0.0,1.0,(receiver->fields).FloatRemapZero,
                       (receiver->fields).FloatRemapOne);
    this->_newValue = fVar2;
    if ((receiver->fields).RelativeValue != false) {
      this->_newValue = fVar2 + this->_initialValue;
    }
                                            (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (__this,property,this->_newValue,
               (__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2063410


float MoreMountains_Tools_MMPropertyLinkFloat__GetValueOptimized
                (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_float__o *pSVar1;
  code *pcVar2;
  longlong *plVar3;
  float *pfVar4;
  float fVar5;
  
  if (this->super._getterSetterInitialized == false) {
    plVar3 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar3 != (longlong *)0x0) {
      if (*(longlong *)(*plVar3 + 0x40) == *(longlong *)(_DAT_184bf8b68 + 0x40)) {
        pfVar4 = (float *)func_0x00018044eff0();
        return *pfVar4;
      }
      FUN_18044ee50(plVar3,_DAT_184bf8b68);
      pcVar2 = (code *)swi(3);
      fVar5 = (float)(*pcVar2)();
      return fVar5;
    }
  }
  else {
    pSVar1 = this->GetFloatDelegate;
    if (pSVar1 != (System_Func_float__o *)0x0) {
                                              fVar5 = (float)(*(code *)(pSVar1->fields).super.super.invoke_impl)
                               ((pSVar1->fields).super.super.method_code,
                                (pSVar1->fields).super.super.method);
      return fVar5;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar5 = (float)(*pcVar2)();
  return fVar5;
}


// RVA 0x20635e0


void MoreMountains_Tools_MMPropertyLinkFloat__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkFloat_o *__this,
               MoreMountains_Tools_MMProperty_o *property,float newValue,MethodInfo *method)

{
  System_Action_float__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  float afStackX_8 [2];
  
  if (this->super._getterSetterInitialized == false) {
    afStackX_8[0] = this->_newValue;
    uVar3 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetFloatDelegate;
  if (pSVar1 != (System_Action_float__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,this->_newValue,
               (pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


