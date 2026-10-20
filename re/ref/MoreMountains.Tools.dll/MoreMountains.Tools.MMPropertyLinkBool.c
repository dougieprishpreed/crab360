// RVA 0x20627b0


void MoreMountains_Tools_MMPropertyLinkBool__Initialization
               (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  
  (*(__this->klass->vtable)._5_CreateGettersAndSetters.methodPtr)
            (__this,property,(__this->klass->vtable)._5_CreateGettersAndSetters.method);
  plVar2 = (longlong *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (plVar2 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(longlong *)(*plVar2 + 0x40) == *(longlong *)(_DAT_184bf8b18 + 0x40)) {
    puVar3 = (undefined1 *)func_0x00018044eff0();
    this->_initialValue = (bool)*puVar3;
    return;
  }
  FUN_18044ee50(plVar2,_DAT_184bf8b18);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x2062410


void MoreMountains_Tools_MMPropertyLinkBool__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  Il2CppType *pIVar3;
  System_Func_bool__c *pSVar4;
  System_Action_bool__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_bool__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_bool__o *pSVar9;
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
      pIVar3 = System_Func<bool>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206266a;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar4 = System_Func<bool>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetBoolDelegate = (System_Func_bool__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_bool__o *)func_0x00018044ee30(pSVar7,System_Func<bool>_TypeInfo);
          if (pSVar8 == (System_Func_bool__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar4);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetBoolDelegate = pSVar8;
          pSVar4 = System_Func<bool>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<bool>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar4);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetBoolDelegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar3 = System_Action<bool>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206266a;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar5 = System_Action<bool>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetBoolDelegate = (System_Action_bool__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_bool__o *)
                     func_0x00018044ee30(pSVar7,System_Action<bool>_TypeInfo);
            if (pSVar9 == (System_Action_bool__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar5);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetBoolDelegate = pSVar9;
            pSVar5 = System_Action<bool>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<bool>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar5);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetBoolDelegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x00018206266a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2062770


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkBool__GetValue
          (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined1 auStackX_8 [32];
  
  auStackX_8[0] =
       (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                 (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
  return pIVar1;
}


// RVA 0x2062900


void MoreMountains_Tools_MMPropertyLinkBool__SetValue
               (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  code *pcVar1;
  byte *pbVar2;
  
  if (newValue == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((newValue->klass->_1).element_class == *(Il2CppClass **)(_DAT_184bf8b18 + 0x40)) {
    pbVar2 = (byte *)func_0x00018044eff0();
                                            (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (__this,property,(ulonglong)*pbVar2,
               (__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  FUN_18044ee50(newValue,_DAT_184bf8b18);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20626a0


float MoreMountains_Tools_MMPropertyLinkBool__GetLevel
                (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  float fVar3;
  
  cVar2 = (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                    (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  if (emitter == (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar3 = (float)(*pcVar1)();
    return fVar3;
  }
  if (cVar2 != '\0') {
    fVar3 = (emitter->fields).BoolRemapTrue;
    (emitter->fields).Level = fVar3;
    return fVar3;
  }
  fVar3 = (emitter->fields).BoolRemapFalse;
  (emitter->fields).Level = fVar3;
  return fVar3;
}


// RVA 0x2062830


void MoreMountains_Tools_MMPropertyLinkBool__SetLevel
               (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  float *pfVar1;
  bool bVar2;
  code *pcVar3;
  bool *pbVar4;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    pfVar1 = &(receiver->fields).Threshold;
    pbVar4 = &(receiver->fields).BoolRemapOne;
    if (level < *pfVar1 || level == *pfVar1) {
      pbVar4 = &(receiver->fields).BoolRemapZero;
    }
    if (__this != (MoreMountains_Tools_MMPropertyLinkBool_o *)0x0) {
      bVar2 = *pbVar4;
      this->_newValue = bVar2;
                                              (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,(ulonglong)bVar2,
                 (__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2062700


bool MoreMountains_Tools_MMPropertyLinkBool__GetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_bool__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  
  if (this->super._getterSetterInitialized == false) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar4 != (longlong *)0x0) {
      if (*(longlong *)(*plVar4 + 0x40) == *(longlong *)(_DAT_184bf8b18 + 0x40)) {
        puVar5 = (undefined1 *)func_0x00018044eff0();
        return (bool)*puVar5;
      }
      FUN_18044ee50(plVar4,_DAT_184bf8b18);
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
  }
  else {
    pSVar1 = this->GetBoolDelegate;
    if (pSVar1 != (System_Func_bool__o *)0x0) {
                                              uVar3 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                        ((pSVar1->fields).super.super.method_code,
                         (pSVar1->fields).super.super.method);
      return (bool)uVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x2062880


void MoreMountains_Tools_MMPropertyLinkBool__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkBool_o *__this,
               MoreMountains_Tools_MMProperty_o *property,bool newValue,MethodInfo *method)

{
  System_Action_bool__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000081;
  undefined1 auStackX_8 [8];
  
  if (this->super._getterSetterInitialized == false) {
    auStackX_8[0] = this->_newValue;
    uVar3 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_8);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetBoolDelegate;
  if (pSVar1 != (System_Action_bool__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,this->_newValue,
               (pSVar1->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(__this,property,CONCAT71(in_register_00000081,newValue));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


