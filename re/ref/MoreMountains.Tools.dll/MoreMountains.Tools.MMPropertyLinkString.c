// RVA 0x2064d80


void MoreMountains_Tools_MMPropertyLinkString__Initialization
               (MoreMountains_Tools_MMPropertyLinkString_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  (*(__this->klass->vtable)._5_CreateGettersAndSetters.methodPtr)
            (__this,property,(__this->klass->vtable)._5_CreateGettersAndSetters.method);
  pSVar5 = (System_String_o *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (pSVar5 == (System_String_o *)0x0) {
    this->_initialValue = (System_String_o *)0x0;
  }
  else {
    pSVar6 = (System_String_o *)0x0;
    if (pSVar5->klass == _DAT_184bf8b80) {
      pSVar6 = pSVar5;
    }
    if (pSVar6 == (System_String_o *)0x0) {
      FUN_18044ee50(pSVar5,_DAT_184bf8b80);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    this->_initialValue = pSVar6;
    pSVar6 = (System_String_o *)0x0;
    if (pSVar5->klass == _DAT_184bf8b80) {
      pSVar6 = pSVar5;
    }
    if (pSVar6 == (System_String_o *)0x0) {
      FUN_18044ee50(pSVar5,_DAT_184bf8b80);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  ppSVar1 = &this->_initialValue;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x2064a60


void MoreMountains_Tools_MMPropertyLinkString__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkString_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Action_string__c *pSVar3;
  Il2CppType *pIVar4;
  System_Func_string__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_string__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_string__o *pSVar9;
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
      pIVar4 = System_Func<string>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x000182064cba;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar5 = System_Func<string>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetStringDelegate = (System_Func_string__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_string__o *)func_0x00018044ee30(pSVar7,System_Func<string>_TypeInfo)
          ;
          if (pSVar8 == (System_Func_string__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetStringDelegate = pSVar8;
          pSVar5 = System_Func<string>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<string>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetStringDelegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar4 = System_Action<string>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x000182064cba;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar3 = System_Action<string>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetStringDelegate = (System_Action_string__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_string__o *)
                     func_0x00018044ee30(pSVar7,System_Action<string>_TypeInfo);
            if (pSVar9 == (System_Action_string__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetStringDelegate = pSVar9;
            pSVar3 = System_Action<string>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<string>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetStringDelegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x000182064cba:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2064d60


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkString__GetValue
          (MoreMountains_Tools_MMPropertyLinkString_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
                                          pIVar1 = (Il2CppObject *)
           (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                     (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  return pIVar1;
}


// RVA 0x2064ee0


void MoreMountains_Tools_MMPropertyLinkString__SetValue
               (MoreMountains_Tools_MMPropertyLinkString_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  pIVar2 = (Il2CppObject *)0x0;
  if (newValue != (Il2CppObject *)0x0) {
    if (newValue->klass == _DAT_184bf8b80) {
      pIVar2 = newValue;
    }
    if (pIVar2 == (Il2CppObject *)0x0) {
      FUN_18044ee50(newValue);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
                                          (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
            (__this,property,pIVar2,(__this->klass->vtable)._13_SetValueOptimized.method);
  return;
}


// RVA 0x2064e20


void MoreMountains_Tools_MMPropertyLinkString__SetLevel
               (MoreMountains_Tools_MMPropertyLinkString_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  float *pfVar1;
  code *pcVar2;
  System_String_o **ppSVar3;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    pfVar1 = &(receiver->fields).Threshold;
    ppSVar3 = &(receiver->fields).StringRemapOne;
    if (level < *pfVar1 || level == *pfVar1) {
      ppSVar3 = &(receiver->fields).StringRemapZero;
    }
    if (__this != (MoreMountains_Tools_MMPropertyLinkString_o *)0x0) {
      this->_newValue = *ppSVar3;
      func_0x00018044ee10(&this->_newValue);
                                              (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,this->_newValue,
                 (__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2064cf0


System_String_o *
MoreMountains_Tools_MMPropertyLinkString__GetValueOptimized
          (MoreMountains_Tools_MMPropertyLinkString_o *__this,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_string__o *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  
  if (this->super._getterSetterInitialized != false) {
    pSVar1 = this->GetStringDelegate;
    if (pSVar1 != (System_Func_string__o *)0x0) {
                                              pSVar3 = (System_String_o *)
               (*(code *)(pSVar1->fields).super.super.invoke_impl)
                         ((pSVar1->fields).super.super.method_code,
                          (pSVar1->fields).super.super.method);
      return pSVar3;
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  pSVar3 = (System_String_o *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (pSVar3 == (System_String_o *)0x0) {
    return (System_String_o *)0x0;
  }
  pSVar4 = (System_String_o *)0x0;
  if (pSVar3->klass == _DAT_184bf8b80) {
    pSVar4 = pSVar3;
  }
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044ee50();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  return pSVar4;
}


// RVA 0x2064e90


void MoreMountains_Tools_MMPropertyLinkString__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkString_o *__this,
               MoreMountains_Tools_MMProperty_o *property,System_String_o *newValue,
               MethodInfo *method)

{
  System_Action_string__o *pSVar1;
  code *pcVar2;
  
  if (this->super._getterSetterInitialized == false) {
                                            (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,this->_newValue,
               (__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetStringDelegate;
  if (pSVar1 != (System_Action_string__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,this->_newValue,
               (pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


