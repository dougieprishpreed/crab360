// RVA 0x1d26f90


bool Mono_CSharp_TemporaryVariableReference_Declarator__Emit
               (UnityEngine_Networking_CertificateHandler_o *__this,
               System_Byte_array *certificateData,MethodInfo *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(__this->klass->vtable)._5_ValidateCertificate.methodPtr)
                    (__this,certificateData,(__this->klass->vtable)._5_ValidateCertificate.method);
  return (bool)uVar1;
}


// RVA 0x2066930


void MoreMountains_Tools_MMPropertyLink__SetLevel
               (MoreMountains_Tools_MMPropertyLink_o *__this,
               MoreMountains_Tools_MMPropertyReceiver_o *receiver,
               MoreMountains_Tools_MMProperty_o *property,float level,MethodInfo *method)

{
  code *pcVar1;
  
  if (receiver != (MoreMountains_Tools_MMPropertyReceiver_o *)0x0) {
    (receiver->fields).Level = level;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2066900


Il2CppObject *
MoreMountains_Tools_MMPropertyLink__GetValue
          (MoreMountains_Tools_MMPropertyLink_o *__this,
          MoreMountains_Tools_MMPropertyEmitter_o *emitter,
          MoreMountains_Tools_MMProperty_o *property,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined4 auStack_18 [6];
  
  auStack_18[0] = 0;
  pIVar1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,auStack_18);
  return pIVar1;
}


// RVA 0x2066830


Il2CppObject *
MoreMountains_Tools_MMPropertyLink__GetPropertyValue
          (MoreMountains_Tools_MMPropertyLink_o *__this,MoreMountains_Tools_MMProperty_o *property,
          MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *pUVar1;
  System_Reflection_FieldInfo_o *pSVar2;
  System_Reflection_PropertyInfo_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  undefined4 auStackX_10 [6];
  
  if (property != (MoreMountains_Tools_MMProperty_o *)0x0) {
    x = (UnityEngine_Object_o *)(property->fields).TargetScriptableObject;
    bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    pUVar1 = (&(property->fields).TargetComponent)[!bVar5];
    if ((property->fields).MemberType == 0) {
      pSVar3 = (property->fields).MemberPropertyInfo;
      if (pSVar3 != (System_Reflection_PropertyInfo_o *)0x0) {
                                                pIVar6 = (Il2CppObject *)
                 (*(pSVar3->klass->vtable)._29_GetValue.methodPtr)
                           (pSVar3,pUVar1,0,(pSVar3->klass->vtable)._29_GetValue.method);
        return pIVar6;
      }
    }
    else {
      if ((property->fields).MemberType != 1) {
        auStackX_10[0] = 0;
        pIVar6 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,auStackX_10);
        return pIVar6;
      }
      pSVar2 = (property->fields).MemberFieldInfo;
      if (pSVar2 != (System_Reflection_FieldInfo_o *)0x0) {
                                                pIVar6 = (Il2CppObject *)
                 (*(pSVar2->klass->vtable)._29_unknown.methodPtr)
                           (pSVar2,pUVar1,(pSVar2->klass->vtable)._29_unknown.method);
        return pIVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pIVar6 = (Il2CppObject *)(*pcVar4)();
  return pIVar6;
}


// RVA 0x2066950


void MoreMountains_Tools_MMPropertyLink__SetPropertyValue
               (MoreMountains_Tools_MMPropertyLink_o *__this,
               MoreMountains_Tools_MMProperty_o *property,Il2CppObject *newValue,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *obj;
  System_Reflection_FieldInfo_o *__this_00;
  System_Reflection_PropertyInfo_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (property != (MoreMountains_Tools_MMProperty_o *)0x0) {
    x = (UnityEngine_Object_o *)(property->fields).TargetScriptableObject;
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    obj = (&(property->fields).TargetComponent)[!bVar3];
    if ((property->fields).MemberType != 0) {
      if ((property->fields).MemberType == 1) {
        __this_00 = (property->fields).MemberFieldInfo;
        if (__this_00 == (System_Reflection_FieldInfo_o *)0x0) goto code_r0x000182066a08;
        System_Reflection_FieldInfo__SetValue
                  (__this_00,(Il2CppObject *)obj,newValue);
      }
      return;
    }
    pSVar1 = (property->fields).MemberPropertyInfo;
    if (pSVar1 != (System_Reflection_PropertyInfo_o *)0x0) {
      (*(pSVar1->klass->vtable)._31_SetValue.methodPtr)
                (pSVar1,obj,newValue,0,(pSVar1->klass->vtable)._31_SetValue.method);
      return;
    }
  }
code_r0x000182066a08:
  /*NullRef*/ THROW();
  return;
}


