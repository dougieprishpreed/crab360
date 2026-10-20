// RVA 0x1539210


void Mono_Security_Uri_UriScheme___ctor
               (MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam_o *__this,
               UnityEngine_Animator_o *animator,System_String_o *name,int32_t parameterType,
               MethodInfo *method)

{
  this->Animator = animator;
  func_0x00018044ee10();
  this->Name = name;
  func_0x00018044ee10(&this->Name,name);
  this->ParameterType = parameterType;
  return;
}


// RVA 0x20214d0


int32_t MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam__GetHashCode
                  (MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  System_String_o *pSVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int32_t iVar6;
  uint32_t uVar7;
  uint uVar8;
  int32_t iStackX_18;
  
  pUVar1 = this->Animator;
  pSVar2 = this->Name;
  iVar6 = this->ParameterType;
  lVar3 = _Method_System_HashCode_Combine<Animator__string__int>__;
  iStackX_18 = iVar6;
  if (*(longlong *)(_Method_System_HashCode_Combine<Animator__string__int>__ + 0x38) == 0) {
    il2cpp_init_metadata(&System_HashCode_TypeInfo);
    if (*(longlong *)(lVar3 + 0x38) == 0) {
      FUN_18044d6b0(lVar3);
    }
  }
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (*(pUVar1->klass->vtable)._2_GetHashCode.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._2_GetHashCode.method);
  }
  if (pSVar2 == (System_String_o *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (*(pSVar2->klass->vtable)._2_GetHashCode.methodPtr)
                      (pSVar2,(pSVar2->klass->vtable)._2_GetHashCode.method);
  }
  iVar6 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)&iStackX_18,
                     *(MethodInfo **)(*(longlong *)(lVar3 + 0x38) + 0x28));
  uVar7 = System_HashCode__MixEmptyState();
  uVar8 = uVar7 + 0xc + iVar4 * -0x3d4d51c3;
  if (*(int *)&(System_HashCode_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_HashCode_TypeInfo);
  }
  uVar8 = (uVar8 >> 0xf | uVar8 * 0x20000) * 0x27d4eb2f + iVar5 * -0x3d4d51c3;
  if (*(int *)&(System_HashCode_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_HashCode_TypeInfo);
  }
  uVar8 = (uVar8 >> 0xf | uVar8 * 0x20000) * 0x27d4eb2f + iVar6 * -0x3d4d51c3;
  uVar8 = (uVar8 >> 0xf | uVar8 * 0x20000) * 0x27d4eb2f;
  uVar8 = (uVar8 >> 0xf ^ uVar8) * -0x7a143589;
  uVar8 = (uVar8 >> 0xd ^ uVar8) * -0x3d4d51c3;
  return uVar8 >> 0x10 ^ uVar8;
}


// RVA 0x2021400


bool MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam__Equals
               (MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam_o *__this,Il2CppObject *obj
               ,MethodInfo *method)

{
  System_ValueType_o *__this_00;
  bool bVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  uStack_28 = *(undefined4 *)&this->Animator;
  uStack_24 = *(undefined4 *)((longlong)&this->Animator + 4);
  uStack_20 = *(undefined4 *)&this->Name;
  uStack_1c = *(undefined4 *)((longlong)&this->Name + 4);
  uStack_18 = *(undefined8 *)&this->ParameterType;
  __this_00 = (System_ValueType_o *)
              func_0x00018044ede0(MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam_TypeInfo,
                                  &uStack_28);
  bVar1 = System_Enum__Equals(__this_00,obj);
  return bVar1;
}


// RVA 0x2021470


bool MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam__Equals
               (MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam_o *__this,
               MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam_o *other,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar5;
  Unity_Collections_NativeText_ReadOnly_o *pUVar6;
  Unity_Collections_NativeText_ReadOnly_o *pUVar7;
  uint16_t *puVar8;
  uint16_t *puVar9;
  
  bVar4 = System_Object__Equals
                    ((Unity_VisualScripting_Namespace_o *)this->Animator,
                     (Unity_VisualScripting_Namespace_o *)(other->fields).Animator,(MethodInfo *)0x0
                    );
  if ((!bVar4) || (this->ParameterType != (other->fields).ParameterType)) {
    return false;
  }
  pSVar2 = (other->fields).Name;
  pSVar3 = this->Name;
  if (pSVar3 == pSVar2) {
    return true;
  }
  if (((pSVar3 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
     ((pSVar3->fields)._stringLength == (pSVar2->fields)._stringLength)) {
    iVar1 = (pSVar3->fields)._stringLength;
    puVar9 = &(pSVar2->fields)._firstChar;
    puVar8 = &(pSVar3->fields)._firstChar;
    if (puVar8 != puVar9) {
      thing = (Unity_Collections_NativeText_ReadOnly_o *)
              System_Convert__ToInt64(0);
      pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                         ((Unity_Collections_NativeText_ReadOnly_o *)((longlong)iVar1 * 2),
                          (MethodInfo_5F6C50 *)0x0);
      pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar5,(MethodInfo_5F6C50 *)0x0);
      if ((Unity_Collections_NativeText_ReadOnly_o *)0x7 < pUVar6) {
        pUVar5 = (Unity_Collections_NativeText_ReadOnly_o *)
                 System_IntPtr__op_Subtraction((intptr_t)pUVar5,8);
        pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar5,(MethodInfo_5F6C50 *)0x0);
        pUVar7 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0)
        ;
        if (pUVar7 < pUVar6) {
          do {
            bVar4 = System_TimeSpan__op_Inequality
                              (*(System_Xml_Linq_XNamespace_o **)
                                ((longlong)&(thing->fields).m_Data + (longlong)puVar8),
                               *(System_Xml_Linq_XNamespace_o **)
                                ((longlong)&(thing->fields).m_Data + (longlong)puVar9));
            if (bVar4) {
              return false;
            }
            thing = (Unity_Collections_NativeText_ReadOnly_o *)
                    System_IntPtr__Add(thing,8,(MethodInfo_C5C7E0 *)0x0);
            pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (pUVar5,(MethodInfo_5F6C50 *)0x0);
            pUVar7 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (thing,(MethodInfo_5F6C50 *)0x0);
          } while (pUVar7 < pUVar6);
        }
        return *(longlong *)((longlong)&(pUVar5->fields).m_Data + (longlong)puVar8) ==
               *(longlong *)((longlong)&(pUVar5->fields).m_Data + (longlong)puVar9);
      }
      pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar5,(MethodInfo_5F6C50 *)0x0);
      pUVar7 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
      if (pUVar7 < pUVar6) {
        do {
          if (*(char *)((longlong)&(thing->fields).m_Data + (longlong)puVar8) !=
              *(char *)((longlong)&(thing->fields).m_Data + (longlong)puVar9)) {
            return false;
          }
          thing = (Unity_Collections_NativeText_ReadOnly_o *)
                  System_IntPtr__Add(thing,1,(MethodInfo_C5C7E0 *)0x0);
          pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (pUVar5,(MethodInfo_5F6C50 *)0x0);
          pUVar7 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (thing,(MethodInfo_5F6C50 *)0x0);
        } while (pUVar7 < pUVar6);
      }
    }
    return true;
  }
  return false;
}


