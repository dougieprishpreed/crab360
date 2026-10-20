// RVA 0x2065430


void MoreMountains_Tools_MMPropertyLinkVector2__Initialization
               (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  code *pcVar1;
  longlong *plVar2;
  UnityEngine_Vector2_Fields *pUVar3;
  
  (*(__this->klass->vtable)._5_CreateGettersAndSetters.methodPtr)
            (__this,property,(__this->klass->vtable)._5_CreateGettersAndSetters.method);
  plVar2 = (longlong *)
           (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                     (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
  if (plVar2 != (longlong *)0x0) {
    if (*(Il2CppClass **)(*plVar2 + 0x40) == (UnityEngine_Vector2_TypeInfo->_1).element_class) {
      pUVar3 = (UnityEngine_Vector2_Fields *)func_0x00018044eff0();
      this->_initialValue.fields = *pUVar3;
      return;
    }
    FUN_18044ee50(plVar2,UnityEngine_Vector2_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2064f30


void MoreMountains_Tools_MMPropertyLinkVector2__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  System_Action_Vector2__c *pSVar3;
  Il2CppType *pIVar4;
  System_Func_Vector2__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_Vector2__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_Vector2__o *pSVar9;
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
      pIVar4 = System_Func<Vector2>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206518a;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar5 = System_Func<Vector2>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetVector2Delegate = (System_Func_Vector2__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_Vector2__o *)
                   func_0x00018044ee30(pSVar7,System_Func<Vector2>_TypeInfo);
          if (pSVar8 == (System_Func_Vector2__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetVector2Delegate = pSVar8;
          pSVar5 = System_Func<Vector2>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<Vector2>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetVector2Delegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar4 = System_Action<Vector2>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar4);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x00018206518a;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar3 = System_Action<Vector2>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetVector2Delegate = (System_Action_Vector2__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_Vector2__o *)
                     func_0x00018044ee30(pSVar7,System_Action<Vector2>_TypeInfo);
            if (pSVar9 == (System_Action_Vector2__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetVector2Delegate = pSVar9;
            pSVar3 = System_Action<Vector2>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<Vector2>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetVector2Delegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x00018206518a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20653c0


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkVector2__GetValue
          (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 uStackX_8;
  
  uStackX_8 = (*(__this->klass->vtable)._12_GetValueOptimized.methodPtr)
                        (__this,property,(__this->klass->vtable)._12_GetValueOptimized.method);
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&uStackX_8);
  return pIVar1;
}


// RVA 0x2065700


void MoreMountains_Tools_MMPropertyLinkVector2__SetValue
               (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  if (newValue != (Il2CppObject *)0x0) {
    if ((newValue->klass->_1).element_class == (UnityEngine_Vector2_TypeInfo->_1).element_class) {
      puVar2 = (undefined8 *)func_0x00018044eff0();
                                              (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,*puVar2,(__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
    FUN_18044ee50(newValue,UnityEngine_Vector2_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20651c0


float MoreMountains_Tools_MMPropertyLinkVector2__GetLevel
                (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  int iVar1;
  System_Func_Vector2__o *pSVar2;
  code *pcVar3;
  float extraout_EAX;
  float extraout_var;
  longlong *plVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  if (this->super._getterSetterInitialized == false) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar4 == (longlong *)0x0) goto code_r0x0001820652f2;
    if (*(Il2CppClass **)(*plVar4 + 0x40) != (UnityEngine_Vector2_TypeInfo->_1).element_class) {
      FUN_18044ee50(plVar4,UnityEngine_Vector2_TypeInfo);
      pcVar3 = (code *)swi(3);
      fVar6 = (float)(*pcVar3)();
      return fVar6;
    }
    pfVar5 = (float *)func_0x00018044eff0();
    fVar6 = *pfVar5;
    fVar7 = pfVar5[1];
  }
  else {
    pSVar2 = this->GetVector2Delegate;
    if (pSVar2 == (System_Func_Vector2__o *)0x0) goto code_r0x0001820652f2;
    (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method);
    fVar7 = extraout_var;
    fVar6 = extraout_EAX;
  }
  this->_vector2.fields.x = fVar6;
  this->_vector2.fields.y = fVar7;
  if (emitter != (MoreMountains_Tools_MMPropertyEmitter_o *)0x0) {
    iVar1 = (emitter->fields).Vector2Option;
    if ((iVar1 != 0) && (fVar6 = fVar7, iVar1 != 1)) {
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
code_r0x0001820652f2:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar6 = (float)(*pcVar3)();
  return fVar6;
}


// RVA 0x20654d0


void MoreMountains_Tools_MMPropertyLinkVector2__SetLevel
               (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  System_Action_Vector2__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2_Fields UStackX_10;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    fVar5 = 0.0;
    if ((receiver->fields).ModifyX == false) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector2RemapZero.fields.x,
                         (receiver->fields).Vector2RemapOne.fields.x);
    }
    this->_newValue.fields.x = fVar4;
    if ((receiver->fields).ModifyY != false) {
      fVar5 = MoreMountains_Tools_MMMaths__Remap
                        (level,0.0,1.0,(receiver->fields).Vector2RemapZero.fields.y,
                         (receiver->fields).Vector2RemapOne.fields.y);
    }
    this->_newValue.fields.y = fVar5;
    if ((receiver->fields).RelativeValue != false) {
      this->_newValue.fields.x =
           this->_newValue.fields.x + this->_initialValue.fields.x;
      this->_newValue.fields.y =
           this->_newValue.fields.y + this->_initialValue.fields.y;
    }
    if (this->super._getterSetterInitialized == false) {
      UStackX_10 = this->_newValue.fields;
      uVar3 = func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_10);
      (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
                (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    }
    else {
      pSVar1 = this->SetVector2Delegate;
      if (pSVar1 == (System_Action_Vector2__o *)0x0) goto code_r0x000182065649;
      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,this->_newValue.fields,
                 (pSVar1->fields).super.super.method);
    }
    return;
  }
code_r0x000182065649:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2065310


UnityEngine_Vector2_o
MoreMountains_Tools_MMPropertyLinkVector2__GetValueOptimized
          (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_Vector2__o *pSVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  longlong *plVar4;
  UnityEngine_Vector2_Fields *pUVar5;
  
  if (this->super._getterSetterInitialized == false) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar4 != (longlong *)0x0) {
      if (*(Il2CppClass **)(*plVar4 + 0x40) == (UnityEngine_Vector2_TypeInfo->_1).element_class) {
        pUVar5 = (UnityEngine_Vector2_Fields *)func_0x00018044eff0();
        return (UnityEngine_Vector2_o)*pUVar5;
      }
      FUN_18044ee50(plVar4,UnityEngine_Vector2_TypeInfo);
      pcVar2 = (code *)swi(3);
      UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
      return (UnityEngine_Vector2_o)UVar3.fields;
    }
  }
  else {
    pSVar1 = this->GetVector2Delegate;
    if (pSVar1 != (System_Func_Vector2__o *)0x0) {
                                              UVar3.fields = (UnityEngine_Vector2_Fields)
                     (*(code *)(pSVar1->fields).super.super.invoke_impl)
                               ((pSVar1->fields).super.super.method_code,
                                (pSVar1->fields).super.super.method);
      return (UnityEngine_Vector2_o)UVar3.fields;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x2065650


void MoreMountains_Tools_MMPropertyLinkVector2__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkVector2_o *__this,
               MoreMountains_Tools_MMProperty_o *property,UnityEngine_Vector2_o newValue,
               MethodInfo *method)

{
  System_Action_Vector2__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields UStackX_8;
  
  if (this->super._getterSetterInitialized == false) {
    UStackX_8 = this->_newValue.fields;
    uVar3 = func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_8);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetVector2Delegate;
  if (pSVar1 != (System_Action_Vector2__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,this->_newValue.fields,
               (pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


