// RVA 0x2063ac0


void MoreMountains_Tools_MMPropertyLinkInt__Initialization
               (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  longlong *plVar2;
  int32_t *piVar3;
  
  (*(__this->klass->vtable)._5_CreateGettersAndSetters.methodPtr)
            (__this,property,(__this->klass->vtable)._5_CreateGettersAndSetters.method);
  plVar2 = (longlong *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (plVar2 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(longlong *)(*plVar2 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
    piVar3 = (int32_t *)func_0x00018044eff0();
    this->_initialValue = *piVar3;
    return;
  }
  FUN_18044ee50(plVar2,_DAT_184bf8b38);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20636e0


void MoreMountains_Tools_MMPropertyLinkInt__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Action_int__c *pSVar3;
  Il2CppType *pIVar4;
  System_Func_int__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_int__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_int__o *pSVar9;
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
      pIVar4 = System_Func<int>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206393a;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar5 = System_Func<int>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetIntDelegate = (System_Func_int__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_int__o *)func_0x00018044ee30(pSVar7,System_Func<int>_TypeInfo);
          if (pSVar8 == (System_Func_int__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetIntDelegate = pSVar8;
          pSVar5 = System_Func<int>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<int>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetIntDelegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar4 = System_Action<int>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206393a;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar3 = System_Action<int>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetIntDelegate = (System_Action_int__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_int__o *)func_0x00018044ee30(pSVar7,System_Action<int>_TypeInfo)
            ;
            if (pSVar9 == (System_Action_int__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetIntDelegate = pSVar9;
            pSVar3 = System_Action<int>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<int>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetIntDelegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x00018206393a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2063a80


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkInt__GetValue
          (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined4 auStackX_8 [8];
  
  auStackX_8[0] =
       (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                 (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_8);
  return pIVar1;
}


// RVA 0x2063c60


void MoreMountains_Tools_MMPropertyLinkInt__SetValue
               (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  code *pcVar1;
  uint *puVar2;
  
  if (newValue == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((newValue->klass->_1).element_class == *(Il2CppClass **)(_DAT_184bf8b38 + 0x40)) {
    puVar2 = (uint *)func_0x00018044eff0();
                                            (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (__this,property,(ulonglong)*puVar2,
               (__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  FUN_18044ee50(newValue,_DAT_184bf8b38);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x2063970


float MoreMountains_Tools_MMPropertyLinkInt__GetLevel
                (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                    (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  if (emitter != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    fVar3 = MoreMountains_Tools_MMMaths__Clamp
                      ((float)iVar2,(float)(emitter->fields).IntRemapMinToZero,
                       (float)(emitter->fields).IntRemapMaxToOne,(emitter->fields).ClampMin,
                       (emitter->fields).ClampMax);
    fVar3 = MoreMountains_Tools_MMMaths__Remap
                      (fVar3,(float)(emitter->fields).IntRemapMinToZero,
                       (float)(emitter->fields).IntRemapMaxToOne,0.0,1.0);
    (emitter->fields).Level = fVar3;
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}


// RVA 0x2063b40


void MoreMountains_Tools_MMPropertyLinkInt__SetLevel
               (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    fVar2 = MoreMountains_Tools_MMMaths__Remap
                      (level,0.0,1.0,(float)(receiver->fields).IntRemapZero,
                       (float)(receiver->fields).IntRemapOne);
    this->_newValue = (int)fVar2;
    if ((receiver->fields).RelativeValue != false) {
      this->_newValue = (int)fVar2 + this->_initialValue;
    }
                                            (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (__this,property,(ulonglong)(uint)this->_newValue,
               (__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2063a10


int32_t MoreMountains_Tools_MMPropertyLinkInt__GetValueOptimized
                  (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
                  MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_int__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong *plVar4;
  int32_t *piVar5;
  
  if (this->super._getterSetterInitialized == false) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar4 != (longlong *)0x0) {
      if (*(longlong *)(*plVar4 + 0x40) == *(longlong *)(_DAT_184bf8b38 + 0x40)) {
        piVar5 = (int32_t *)func_0x00018044eff0();
        return *piVar5;
      }
      FUN_18044ee50(plVar4,_DAT_184bf8b38);
      pcVar2 = (code *)swi(3);
      iVar3 = (*pcVar2)();
      return iVar3;
    }
  }
  else {
    pSVar1 = this->GetIntDelegate;
    if (pSVar1 != (System_Func_int__o *)0x0) {
                                              iVar3 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                        ((pSVar1->fields).super.super.method_code,
                         (pSVar1->fields).super.super.method);
      return iVar3;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x2063be0


void MoreMountains_Tools_MMPropertyLinkInt__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkInt_o *__this,
               MoreMountains_Tools_MMProperty_o *property,int32_t newValue,MethodInfo *method)

{
  System_Action_int__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined4 in_register_00000084;
  int32_t aiStackX_8 [2];
  
  if (this->super._getterSetterInitialized == false) {
    aiStackX_8[0] = this->_newValue;
    uVar3 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetIntDelegate;
  if (pSVar1 != (System_Action_int__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,this->_newValue,
               (pSVar1->fields).super.super.method);
    return;
  }
  FUN_18044fdc0(__this,property,CONCAT44(in_register_00000084,newValue));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


