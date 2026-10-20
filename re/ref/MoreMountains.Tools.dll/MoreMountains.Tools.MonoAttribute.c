// RVA 0x20598c0


void MoreMountains_Tools_MonoAttribute___ctor
               (MoreMountains_Tools_MonoAttribute_o *__this,
               UnityEngine_MonoBehaviour_o *targetObject,int32_t type,
               System_Reflection_PropertyInfo_o *propertyInfo,
               System_Reflection_FieldInfo_o *fieldInfo,System_String_o *memberName,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined4 in_register_00000084;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT44(in_register_00000084,type));
  this->TargetObject = targetObject;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x2059760


float MoreMountains_Tools_MonoAttribute__GetValue
                (MoreMountains_Tools_MonoAttribute_o *__this,MethodInfo *method)

{
  System_Reflection_FieldInfo_o *pSVar1;
  System_Reflection_PropertyInfo_o *__this_00;
  code *pcVar2;
  longlong *plVar3;
  Il2CppObject *pIVar4;
  float *pfVar5;
  float fVar6;
  
  if (this->MemberType == 0) {
    __this_00 = this->MemberPropertyInfo;
    if ((__this_00 != (System_Reflection_PropertyInfo_o *)0x0) &&
       (pIVar4 = System_Reflection_PropertyInfo__GetValue
                           (__this_00,(Il2CppObject *)this->TargetObject), pIVar4 != (Il2CppObject *)0x0)) {
      if ((pIVar4->klass->_1).element_class != *(Il2CppClass **)(_DAT_184bf8b68 + 0x40)) {
        FUN_18044ee50(pIVar4,_DAT_184bf8b68);
        pcVar2 = (code *)swi(3);
        fVar6 = (float)(*pcVar2)();
        return fVar6;
      }
      goto code_r0x0001820597ea;
    }
  }
  else {
    if (this->MemberType != 1) {
      return 0.0;
    }
    pSVar1 = this->MemberFieldInfo;
    if ((pSVar1 != (System_Reflection_FieldInfo_o *)0x0) &&
       (plVar3 = (longlong *)
                 (*(pSVar1->klass->vtable)._29_unknown.methodPtr)
                           (pSVar1,this->TargetObject,
                            (pSVar1->klass->vtable)._29_unknown.method), plVar3 != (longlong *)0x0))
    {
      if (*(longlong *)(*plVar3 + 0x40) != *(longlong *)(_DAT_184bf8b68 + 0x40)) {
        FUN_18044ee50(plVar3,_DAT_184bf8b68);
        pcVar2 = (code *)swi(3);
        fVar6 = (float)(*pcVar2)();
        return fVar6;
      }
code_r0x0001820597ea:
      pfVar5 = (float *)func_0x00018044eff0();
      return *pfVar5;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}


// RVA 0x2059810


void MoreMountains_Tools_MonoAttribute__SetValue
               (MoreMountains_Tools_MonoAttribute_o *__this,float newValue,MethodInfo *method)

{
  System_Reflection_FieldInfo_o *__this_00;
  UnityEngine_MonoBehaviour_o *pUVar1;
  System_Reflection_PropertyInfo_o *__this_01;
  code *pcVar2;
  Il2CppObject *pIVar3;
  float afStackX_8 [2];
  
  afStackX_8[0] = newValue;
  if (this->MemberType == 0) {
    __this_01 = this->MemberPropertyInfo;
    pUVar1 = this->TargetObject;
    pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
    if (__this_01 != (System_Reflection_PropertyInfo_o *)0x0) {
      System_Reflection_PropertyInfo__SetValue
                (__this_01,(Il2CppObject *)pUVar1,pIVar3);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  if (this->MemberType == 1) {
    __this_00 = this->MemberFieldInfo;
    pUVar1 = this->TargetObject;
    pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,afStackX_8);
    if (__this_00 == (System_Reflection_FieldInfo_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Reflection_FieldInfo__SetValue(__this_00,(Il2CppObject *)pUVar1,pIVar3)
    ;
  }
  return;
}


