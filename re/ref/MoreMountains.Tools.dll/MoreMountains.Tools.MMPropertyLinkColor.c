// RVA 0x2062df0


void MoreMountains_Tools_MMPropertyLinkColor__Initialization
               (MoreMountains_Tools_MMPropertyLinkColor_o *__this,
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
    if (*(Il2CppClass **)(*plVar4 + 0x40) == (UnityEngine_Color_TypeInfo->_1).element_class) {
      puVar5 = (undefined8 *)func_0x00018044eff0();
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      this->_initialValue.fields.r = (float)(int)uVar2;
      this->_initialValue.fields.g = (float)(int)((ulonglong)uVar2 >> 0x20);
      this->_initialValue.fields.b = (float)(int)uVar3;
      this->_initialValue.fields.a = (float)(int)((ulonglong)uVar3 >> 0x20);
      return;
    }
    FUN_18044ee50(plVar4,UnityEngine_Color_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2062970


void MoreMountains_Tools_MMPropertyLinkColor__CreateGettersAndSetters
               (MoreMountains_Tools_MMPropertyLinkColor_o *__this,
               MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  Il2CppType *pIVar3;
  System_Func_Color__c *pSVar4;
  System_Action_Color__c *pSVar5;
  bool bVar6;
  System_Reflection_MethodInfo_o *left;
  System_Delegate_o *pSVar7;
  System_Func_Color__o *pSVar8;
  System_Reflection_Module_array *left_00;
  System_Action_Color__o *pSVar9;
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
      pIVar3 = System_Func<Color>_var;
      if (bVar6) {
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
        pSVar1 = (property->fields).MemberPropertyInfo;
        if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x000182062bca;
        System_Reflection_PropertyInfo__GetGetMethod(pSVar1);
        pSVar7 = System_Delegate__CreateDelegate();
        pSVar4 = System_Func<Color>_TypeInfo;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          this->GetColorDelegate = (System_Func_Color__o *)0x0;
        }
        else {
          pSVar8 = (System_Func_Color__o *)func_0x00018044ee30(pSVar7,System_Func<Color>_TypeInfo);
          if (pSVar8 == (System_Func_Color__o *)0x0) {
            FUN_18044ee50(pSVar7,pSVar4);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          this->GetColorDelegate = pSVar8;
          pSVar4 = System_Func<Color>_TypeInfo;
          lVar10 = func_0x00018044ee30(pSVar7,System_Func<Color>_TypeInfo);
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pSVar4);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(&this->GetColorDelegate);
      }
      pSVar1 = (property->fields).MemberPropertyInfo;
      if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
        left_00 = System_Reflection_PropertyInfo__GetSetMethod
                            ((System_Reflection_Assembly_o *)pSVar1);
        bVar6 = System_Reflection_EventInfo__op_Inequality
                          ((System_Reflection_PropertyInfo_o *)left_00,
                           (System_Reflection_PropertyInfo_o *)0x0);
        pIVar3 = System_Action<Color>_var;
        if (bVar6) {
          if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
          pSVar1 = (property->fields).MemberPropertyInfo;
          if (pSVar1 == (System_Reflection_PropertyInfo_o *)0x0) goto code_r0x000182062bca;
          System_Reflection_PropertyInfo__GetSetMethod
                    ((System_Reflection_Assembly_o *)pSVar1);
          pSVar7 = System_Delegate__CreateDelegate();
          pSVar5 = System_Action<Color>_TypeInfo;
          if (pSVar7 == (System_Delegate_o *)0x0) {
            this->SetColorDelegate = (System_Action_Color__o *)0x0;
            lVar10 = 0;
          }
          else {
            pSVar9 = (System_Action_Color__o *)
                     func_0x00018044ee30(pSVar7,System_Action<Color>_TypeInfo);
            if (pSVar9 == (System_Action_Color__o *)0x0) {
              FUN_18044ee50(pSVar7,pSVar5);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            this->SetColorDelegate = pSVar9;
            pSVar5 = System_Action<Color>_TypeInfo;
            lVar10 = func_0x00018044ee30(pSVar7,System_Action<Color>_TypeInfo);
            if (lVar10 == 0) {
              FUN_18044ee50(pSVar7,pSVar5);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          func_0x00018044ee10(&this->SetColorDelegate,lVar10);
        }
        this->super._getterSetterInitialized = true;
        return;
      }
    }
  }
code_r0x000182062bca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2062d80


Il2CppObject *
MoreMountains_Tools_MMPropertyLinkColor__GetValue
          (MoreMountains_Tools_MMPropertyLinkColor_o *__this,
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
  pIVar2 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Color_TypeInfo,&uStack_28);
  return pIVar2;
}


// RVA 0x2063050


void MoreMountains_Tools_MMPropertyLinkColor__SetValue
               (MoreMountains_Tools_MMPropertyLinkColor_o *__this,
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
    if ((newValue->klass->_1).element_class == (UnityEngine_Color_TypeInfo->_1).element_class) {
      puVar2 = (undefined4 *)func_0x00018044eff0();
      uStack_18 = *puVar2;
      uStack_14 = puVar2[1];
      uStack_10 = puVar2[2];
      uStack_c = puVar2[3];
      (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
                (__this,property,&uStack_18,(__this->klass->vtable)._13_SetValueOptimized.method);
      return;
    }
    FUN_18044ee50(newValue,UnityEngine_Color_TypeInfo);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2062c00


float MoreMountains_Tools_MMPropertyLinkColor__GetLevel
                (MoreMountains_Tools_MMPropertyLinkColor_o *__this,
                MoreMountains_Tools_MMPropertyEmitter_o *emitter,
                MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_Color__o *pSVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  float fVar5;
  UnityEngine_Color_Fields UStack_18;
  
  if (this->super._getterSetterInitialized == false) {
    plVar4 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar4 == (longlong *)0x0) goto code_r0x000182062ca8;
    if (*(Il2CppClass **)(*plVar4 + 0x40) != (UnityEngine_Color_TypeInfo->_1).element_class) {
      FUN_18044ee50(plVar4,UnityEngine_Color_TypeInfo);
      pcVar2 = (code *)swi(3);
      fVar5 = (float)(*pcVar2)();
      return fVar5;
    }
    puVar3 = (undefined8 *)func_0x00018044eff0();
  }
  else {
    pSVar1 = this->GetColorDelegate;
    if (pSVar1 == (System_Func_Color__o *)0x0) {
code_r0x000182062ca8:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      fVar5 = (float)(*pcVar2)();
      return fVar5;
    }
    puVar3 = (undefined8 *)
             (*(code *)(pSVar1->fields).super.super.invoke_impl)
                       (&UStack_18,(pSVar1->fields).super.super.method_code,
                        (pSVar1->fields).super.super.method);
  }
  UStack_18._0_8_ = *puVar3;
  UStack_18._8_8_ = puVar3[1];
  this->_color.fields.r = UStack_18.r;
  this->_color.fields.g = UStack_18.g;
  this->_color.fields.b = UStack_18.b;
  this->_color.fields.a = UStack_18.a;
  fVar5 = MoreMountains_Tools_MMColorExtensions__MeanRGB
                    ((UnityEngine_Color_o *)&UStack_18);
  return fVar5;
}


// RVA 0x2062e90


void MoreMountains_Tools_MMPropertyLinkColor__SetLevel
               (MoreMountains_Tools_MMPropertyLinkColor_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    fVar8 = (receiver->fields).ColorRemapZero.fields.r;
    fVar7 = (receiver->fields).ColorRemapZero.fields.g;
    fVar5 = (receiver->fields).ColorRemapZero.fields.b;
    fVar6 = (receiver->fields).ColorRemapZero.fields.a;
    fVar8 = ((receiver->fields).ColorRemapOne.fields.r - fVar8) * level + fVar8;
    fVar7 = ((receiver->fields).ColorRemapOne.fields.g - fVar7) * level + fVar7;
    fVar5 = ((receiver->fields).ColorRemapOne.fields.b - fVar5) * level + fVar5;
    fVar6 = ((receiver->fields).ColorRemapOne.fields.a - fVar6) * level + fVar6;
    this->_newValue.fields.r = fVar8;
    this->_newValue.fields.g = fVar7;
    this->_newValue.fields.b = fVar5;
    this->_newValue.fields.a = fVar6;
    if ((receiver->fields).RelativeValue != false) {
      fVar1 = this->_initialValue.fields.g;
      fVar2 = this->_initialValue.fields.b;
      fVar3 = this->_initialValue.fields.a;
      this->_newValue.fields.r = fVar8 + this->_initialValue.fields.r;
      this->_newValue.fields.g = fVar7 + fVar1;
      this->_newValue.fields.b = fVar5 + fVar2;
      this->_newValue.fields.a = fVar6 + fVar3;
    }
    fStack_28 = this->_newValue.fields.r;
    fStack_24 = this->_newValue.fields.g;
    fStack_20 = this->_newValue.fields.b;
    fStack_1c = this->_newValue.fields.a;
    (*(__this->klass->vtable)._13_SetValueOptimized.methodPtr)
              (fStack_28,property,&fStack_28,(__this->klass->vtable)._13_SetValueOptimized.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2062cc0


UnityEngine_Color_o *
MoreMountains_Tools_MMPropertyLinkColor__GetValueOptimized
          (UnityEngine_Color_o *__return_storage_ptr__,
          MoreMountains_Tools_MMPropertyLinkColor_o *__this,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  System_Func_Color__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  UnityEngine_Color_o *pUVar7;
  undefined1 auStack_18 [16];
  
  if (this->super._getterSetterInitialized == false) {
    plVar6 = (longlong *)
             (*(__this->klass->vtable)._10_GetPropertyValue.methodPtr)
                       (__this,property,(__this->klass->vtable)._10_GetPropertyValue.method);
    if (plVar6 == (longlong *)0x0) goto code_r0x000182062d65;
    if (*(Il2CppClass **)(*plVar6 + 0x40) != (UnityEngine_Color_TypeInfo->_1).element_class) {
      FUN_18044ee50(plVar6,UnityEngine_Color_TypeInfo);
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Color_o *)(*pcVar2)();
      return pUVar7;
    }
    puVar5 = (undefined8 *)func_0x00018044eff0();
  }
  else {
    pSVar1 = this->GetColorDelegate;
    if (pSVar1 == (System_Func_Color__o *)0x0) {
code_r0x000182062d65:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar7 = (UnityEngine_Color_o *)(*pcVar2)();
      return pUVar7;
    }
    puVar5 = (undefined8 *)
             (*(code *)(pSVar1->fields).super.super.invoke_impl)
                       (auStack_18,(pSVar1->fields).super.super.method_code,
                        (pSVar1->fields).super.super.method);
  }
  uVar3 = *puVar5;
  uVar4 = puVar5[1];
  (__return_storage_ptr__->fields).r = (float)(int)uVar3;
  (__return_storage_ptr__->fields).g = (float)(int)((ulonglong)uVar3 >> 0x20);
  (__return_storage_ptr__->fields).b = (float)(int)uVar4;
  (__return_storage_ptr__->fields).a = (float)(int)((ulonglong)uVar4 >> 0x20);
  return __return_storage_ptr__;
}


// RVA 0x2062fa0


void MoreMountains_Tools_MMPropertyLinkColor__SetValueOptimized
               (MoreMountains_Tools_MMPropertyLinkColor_o *__this,
               MoreMountains_Tools_MMProperty_o *property,UnityEngine_Color_o *newValue,
               MethodInfo *method)

{
  System_Action_Color__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (this->super._getterSetterInitialized == false) {
    fStack_18 = this->_newValue.fields.r;
    fStack_14 = this->_newValue.fields.g;
    fStack_10 = this->_newValue.fields.b;
    fStack_c = this->_newValue.fields.a;
    uVar3 = func_0x00018044ede0(UnityEngine_Color_TypeInfo,&fStack_18);
    (*(__this->klass->vtable)._11_SetPropertyValue.methodPtr)
              (__this,property,uVar3,(__this->klass->vtable)._11_SetPropertyValue.method);
    return;
  }
  pSVar1 = this->SetColorDelegate;
  if (pSVar1 != (System_Action_Color__o *)0x0) {
    fStack_18 = this->_newValue.fields.r;
    fStack_14 = this->_newValue.fields.g;
    fStack_10 = this->_newValue.fields.b;
    fStack_c = this->_newValue.fields.a;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,&fStack_18,
               (pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


