// RVA 0x627660


int32_t Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__get_RunId
                  (UnityEngine_U2D_Common_UTess_ArraySlice_T__o *__this,MethodInfo_627660 *method)

{
  return this->m_Stride;
}


// RVA 0x6de420


void Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__set_RunId
               (UnityEngine_U2D_SpriteShapeSegment_o *__this,int32_t value,MethodInfo *method)

{
  this->m_VertexCount = value;
  return;
}


// RVA 0x6de3c0


int32_t Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__get_EventId
                  (UnityEngine_U2D_Common_UTess_ArraySlice_T__o *__this,MethodInfo_6DE3C0 *method)

{
  return this->m_Length;
}


// RVA 0x6de410


void Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__set_EventId
               (UnityEngine_U2D_SpriteShapeSegment_o *__this,int32_t value,MethodInfo *method)

{
  this->m_SpriteIndex = value;
  return;
}


// RVA 0x6de380


void Twitch_DataBodies_GamePolls_Create_PollEventIdentifier___ctor
               (UnityEngine_Localization_SmartFormat_Core_Parsing_FormatItem_PartialCharEnumerator_o
                *__this,System_String_o *s,int32_t from,int32_t to,MethodInfo *method)

{
  this->m_BaseString = s;
  func_0x00018044ee10();
  this->m_To = to;
  this->m_From = from;
  return;
}


// RVA 0x6de300


void Twitch_DataBodies_GamePolls_Create_PollEventIdentifier___ctor
               (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *__this,int32_t runId,
               int32_t eventId,MethodInfo *method)

{
  Twitch_UUID7_o TVar1;
  
  TVar1 = Twitch_UUID7__Generate();
  this->_UniqueId_k__BackingField = (System_String_o *)TVar1.fields.UniqueId;
  func_0x00018044ee10(__this,TVar1.fields.UniqueId);
  this->_RunId_k__BackingField = runId;
  this->_EventId_k__BackingField = eventId;
  return;
}


// RVA 0x6de120


bool Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__Equals
               (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *left,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *right,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar5;
  Unity_Collections_NativeText_ReadOnly_o *pUVar6;
  Unity_Collections_NativeText_ReadOnly_o *pUVar7;
  
  if (((left->fields)._RunId_k__BackingField != (right->fields)._RunId_k__BackingField) ||
     ((left->fields)._EventId_k__BackingField != (right->fields)._EventId_k__BackingField)) {
    return false;
  }
  pSVar2 = (right->fields)._UniqueId_k__BackingField;
  pSVar3 = (left->fields)._UniqueId_k__BackingField;
  if (pSVar3 == pSVar2) {
    return true;
  }
  if (((pSVar3 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
     ((pSVar3->fields)._stringLength == (pSVar2->fields)._stringLength)) {
    iVar1 = (pSVar3->fields)._stringLength;
    if (&(pSVar3->fields)._firstChar != &(pSVar2->fields)._firstChar) {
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
                                ((longlong)&thing[2].fields.m_Data +
                                (longlong)((longlong)&pSVar3->klass + 4)),
                               *(System_Xml_Linq_XNamespace_o **)
                                ((longlong)&thing[2].fields.m_Data +
                                (longlong)((longlong)&pSVar2->klass + 4)));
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
        return *(longlong *)
                ((longlong)&pUVar5[2].fields.m_Data + (longlong)((longlong)&pSVar3->klass + 4)) ==
               *(longlong *)
                ((longlong)&pUVar5[2].fields.m_Data + (longlong)((longlong)&pSVar2->klass + 4));
      }
      pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar5,(MethodInfo_5F6C50 *)0x0);
      pUVar7 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
      if (pUVar7 < pUVar6) {
        do {
          if (*(char *)((longlong)&thing[2].fields.m_Data + (longlong)((longlong)&pSVar3->klass + 4)
                       ) !=
              *(char *)((longlong)&thing[2].fields.m_Data + (longlong)((longlong)&pSVar2->klass + 4)
                       )) {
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


// RVA 0x6de3d0


bool Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
               (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *left,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *right,MethodInfo *method)

{
  byte bVar1;
  
  if (((left->fields)._RunId_k__BackingField == (right->fields)._RunId_k__BackingField) &&
     ((left->fields)._EventId_k__BackingField == (right->fields)._EventId_k__BackingField)) {
    bVar1 = func_0x000182133030((left->fields)._UniqueId_k__BackingField,
                                (right->fields)._UniqueId_k__BackingField,0);
    return (bool)(bVar1 ^ 1);
  }
  return true;
}


// RVA 0x6de150


bool Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__Equals
               (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *__this,Il2CppObject *obj,
               MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  code *pcVar4;
  undefined1 uVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  longlong *plVar8;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar9;
  Unity_Collections_NativeText_ReadOnly_o *pUVar10;
  Unity_Collections_NativeText_ReadOnly_o *pUVar11;
  
  if (obj != (Il2CppObject *)0x0) {
    pIVar7 = (Il2CppObject *)0x0;
    if (obj->klass == (Il2CppClass *)Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo
       ) {
      pIVar7 = obj;
    }
    if (pIVar7 != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class !=
          (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo->_1).element_class) {
        FUN_18044ee50(obj);
        pcVar4 = (code *)swi(3);
        uVar5 = (*pcVar4)();
        return (bool)uVar5;
      }
      plVar8 = (longlong *)func_0x00018044eff0();
      if ((this->_RunId_k__BackingField == (int)plVar8[1]) &&
         (this->_EventId_k__BackingField == *(int *)((longlong)plVar8 + 0xc))) {
        pSVar2 = (System_String_o *)*plVar8;
        pSVar3 = this->_UniqueId_k__BackingField;
        if (pSVar3 == pSVar2) {
          return true;
        }
        if (((pSVar3 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
           ((pSVar3->fields)._stringLength == (pSVar2->fields)._stringLength)) {
          iVar1 = (pSVar3->fields)._stringLength;
          if (&(pSVar3->fields)._firstChar != &(pSVar2->fields)._firstChar) {
            thing = (Unity_Collections_NativeText_ReadOnly_o *)
                    System_Convert__ToInt64(0);
            pUVar9 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               ((Unity_Collections_NativeText_ReadOnly_o *)((longlong)iVar1 * 2),
                                (MethodInfo_5F6C50 *)0x0);
            pUVar10 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                (pUVar9,(MethodInfo_5F6C50 *)0x0);
            if ((Unity_Collections_NativeText_ReadOnly_o *)0x7 < pUVar10) {
              pUVar9 = (Unity_Collections_NativeText_ReadOnly_o *)
                       System_IntPtr__op_Subtraction((intptr_t)pUVar9,8);
              pUVar10 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                  (pUVar9,(MethodInfo_5F6C50 *)0x0);
              pUVar11 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                  (thing,(MethodInfo_5F6C50 *)0x0);
              if (pUVar11 < pUVar10) {
                do {
                  bVar6 = System_TimeSpan__op_Inequality
                                    (*(System_Xml_Linq_XNamespace_o **)
                                      ((longlong)&thing[2].fields.m_Data +
                                      (longlong)((longlong)&pSVar3->klass + 4)),
                                     *(System_Xml_Linq_XNamespace_o **)
                                      ((longlong)&thing[2].fields.m_Data +
                                      (longlong)((longlong)&pSVar2->klass + 4)));
                  if (bVar6) {
                    return false;
                  }
                  thing = (Unity_Collections_NativeText_ReadOnly_o *)
                          System_IntPtr__Add(thing,8,(MethodInfo_C5C7E0 *)0x0);
                  pUVar10 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                      (pUVar9,(MethodInfo_5F6C50 *)0x0);
                  pUVar11 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                      (thing,(MethodInfo_5F6C50 *)0x0);
                } while (pUVar11 < pUVar10);
              }
              return *(longlong *)
                      ((longlong)&pUVar9[2].fields.m_Data + (longlong)((longlong)&pSVar3->klass + 4)
                      ) == *(longlong *)
                            ((longlong)&pUVar9[2].fields.m_Data +
                            (longlong)((longlong)&pSVar2->klass + 4));
            }
            pUVar10 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                (pUVar9,(MethodInfo_5F6C50 *)0x0);
            pUVar11 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                (thing,(MethodInfo_5F6C50 *)0x0);
            if (pUVar11 < pUVar10) {
              do {
                if (*(char *)((longlong)&thing[2].fields.m_Data +
                             (longlong)((longlong)&pSVar3->klass + 4)) !=
                    *(char *)((longlong)&thing[2].fields.m_Data +
                             (longlong)((longlong)&pSVar2->klass + 4))) {
                  return false;
                }
                thing = (Unity_Collections_NativeText_ReadOnly_o *)
                        System_IntPtr__Add(thing,1,(MethodInfo_C5C7E0 *)0x0);
                pUVar10 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                    (pUVar9,(MethodInfo_5F6C50 *)0x0);
                pUVar11 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                    (thing,(MethodInfo_5F6C50 *)0x0);
              } while (pUVar11 < pUVar10);
            }
          }
          return true;
        }
        return false;
      }
    }
  }
  return false;
}


// RVA 0x6de1f0


int32_t Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__GetHashCode
                  (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *__this,
                  MethodInfo *method)

{
  longlong lVar1;
  int32_t iVar2;
  int32_t iVar3;
  uint uVar4;
  uint32_t uVar5;
  System_String_o *pSVar6;
  
  pSVar6 = this->_UniqueId_k__BackingField;
  lVar1 = _Method_System_HashCode_Combine<int__int__string>__;
  if (*(longlong *)(_Method_System_HashCode_Combine<int__int__string>__ + 0x38) == 0) {
    il2cpp_init_metadata(&System_HashCode_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  iVar2 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)
                     &stack0x00000008,*(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 8));
  iVar3 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)
                     &stack0x00000010,*(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 0x18));
  if (pSVar6 != (System_String_o *)0x0) {
    uVar4 = (*(pSVar6->klass->vtable)._2_GetHashCode.methodPtr)
                      (pSVar6,(pSVar6->klass->vtable)._2_GetHashCode.method);
    pSVar6 = (System_String_o *)(ulonglong)uVar4;
  }
  uVar5 = System_HashCode__MixEmptyState();
  uVar4 = uVar5 + 0xc + iVar2 * -0x3d4d51c3;
  if (*(int *)&(System_HashCode_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_HashCode_TypeInfo);
  }
  uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) * 0x27d4eb2f + iVar3 * -0x3d4d51c3;
  if (*(int *)&(System_HashCode_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_HashCode_TypeInfo);
  }
  uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) * 0x27d4eb2f + (int)pSVar6 * -0x3d4d51c3;
  uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) * 0x27d4eb2f;
  uVar4 = (uVar4 >> 0xf ^ uVar4) * -0x7a143589;
  uVar4 = (uVar4 >> 0xd ^ uVar4) * -0x3d4d51c3;
  return uVar4 >> 0x10 ^ uVar4;
}


// RVA 0x6de270


System_String_o *
Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__ToString
          (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *__this,MethodInfo *method)

{
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar1;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [4];
  
  aiStackX_8[0] = this->_RunId_k__BackingField;
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  aiStackX_18[0] = this->_EventId_k__BackingField;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
  pSVar1 = System_String__Format
                     (_Str_RunId___0___EventId___1___UniqueId___2_,arg0,arg1,
                      (Il2CppObject *)this->_UniqueId_k__BackingField);
  return pSVar1;
}


