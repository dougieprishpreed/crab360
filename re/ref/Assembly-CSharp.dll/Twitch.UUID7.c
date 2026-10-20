// RVA 0x5dacc0


void Twitch_UUID7___ctor(UnityEngine_Tilemaps_TileAnimationData_o *__this,
                        UnityEngine_Sprite_array *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  this->m_AnimatedSprites = value;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)__this >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)__this >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x5da690


bool Twitch_UUID7__Equals
               (Unity_VisualScripting_SerializableType_o __this,
               Unity_VisualScripting_SerializableType_o other,MethodInfo *method)

{
  int iVar1;
  Unity_VisualScripting_SerializableType_Fields UVar2;
  bool bVar3;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar4;
  Unity_Collections_NativeText_ReadOnly_o *pUVar5;
  Unity_Collections_NativeText_ReadOnly_o *pUVar6;
  uint16_t *puVar7;
  undefined1 *puVar8;
  
                      UVar2.Identification = *__this.fields.Identification;
  if ((Unity_VisualScripting_SerializableType_Fields)UVar2.Identification ==
      other.fields.Identification) {
    return true;
  }
  if (((UVar2.Identification != (System_String_o *)0x0) &&
      (other.fields.Identification != (System_String_o *)0x0)) &&
     (((UVar2.Identification)->fields)._stringLength ==
      *(int *)((longlong)other.fields.Identification + 0x10))) {
    iVar1 = ((UVar2.Identification)->fields)._stringLength;
    puVar8 = (undefined1 *)((longlong)other.fields.Identification + 0x14);
    puVar7 = &((UVar2.Identification)->fields)._firstChar;
    if (puVar7 != (uint16_t *)puVar8) {
      thing = (Unity_Collections_NativeText_ReadOnly_o *)
              System_Convert__ToInt64(0);
      pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                         ((Unity_Collections_NativeText_ReadOnly_o *)((longlong)iVar1 * 2),
                          (MethodInfo_5F6C50 *)0x0);
      pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar4,(MethodInfo_5F6C50 *)0x0);
      if ((Unity_Collections_NativeText_ReadOnly_o *)0x7 < pUVar5) {
        pUVar4 = (Unity_Collections_NativeText_ReadOnly_o *)
                 System_IntPtr__op_Subtraction((intptr_t)pUVar4,8);
        pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar4,(MethodInfo_5F6C50 *)0x0);
        pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0)
        ;
        if (pUVar6 < pUVar5) {
          do {
            bVar3 = System_TimeSpan__op_Inequality
                              (*(System_Xml_Linq_XNamespace_o **)
                                ((longlong)&(thing->fields).m_Data + (longlong)puVar7),
                               *(System_Xml_Linq_XNamespace_o **)
                                (puVar8 + (longlong)(thing + 2 + -2)));
            if (bVar3) {
              return false;
            }
            thing = (Unity_Collections_NativeText_ReadOnly_o *)
                    System_IntPtr__Add(thing,8,(MethodInfo_C5C7E0 *)0x0);
            pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (pUVar4,(MethodInfo_5F6C50 *)0x0);
            pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (thing,(MethodInfo_5F6C50 *)0x0);
          } while (pUVar6 < pUVar5);
        }
        return *(longlong *)((longlong)&(pUVar4->fields).m_Data + (longlong)puVar7) ==
               *(longlong *)(puVar8 + (longlong)(pUVar4 + 2 + -2));
      }
      pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(pUVar4,(MethodInfo_5F6C50 *)0x0);
      pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0);
      if (pUVar6 < pUVar5) {
        do {
          if (*(char *)((longlong)&(thing->fields).m_Data + (longlong)puVar7) !=
              puVar8[(longlong)(thing + 2 + -2)]) {
            return false;
          }
          thing = (Unity_Collections_NativeText_ReadOnly_o *)
                  System_IntPtr__Add(thing,1,(MethodInfo_C5C7E0 *)0x0);
          pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (pUVar4,(MethodInfo_5F6C50 *)0x0);
          pUVar6 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (thing,(MethodInfo_5F6C50 *)0x0);
        } while (pUVar6 < pUVar5);
      }
    }
    return true;
  }
  return false;
}


// RVA 0x5dacd0


bool Twitch_UUID7__op_Equality(Twitch_UUID7_o left,Twitch_UUID7_o right,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar3;
  Unity_Collections_NativeText_ReadOnly_o *pUVar4;
  Unity_Collections_NativeText_ReadOnly_o *pUVar5;
  
  if (left.fields.UniqueId != right.fields.UniqueId) {
    if (((left.fields.UniqueId != (System_String_o *)0x0) &&
        (right.fields.UniqueId != (System_String_o *)0x0)) &&
       (*(int *)((longlong)left.fields.UniqueId + 0x10) ==
        *(int *)((longlong)right.fields.UniqueId + 0x10))) {
      iVar1 = *(int *)((longlong)left.fields.UniqueId + 0x10);
      if ((longlong)left.fields.UniqueId + 0x14 != (longlong)right.fields.UniqueId + 0x14) {
        thing = (Unity_Collections_NativeText_ReadOnly_o *)
                System_Convert__ToInt64(0);
        pUVar3 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           ((Unity_Collections_NativeText_ReadOnly_o *)((longlong)iVar1 * 2),
                            (MethodInfo_5F6C50 *)0x0);
        pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar3,(MethodInfo_5F6C50 *)0x0);
        if ((Unity_Collections_NativeText_ReadOnly_o *)0x7 < pUVar4) {
          pUVar3 = (Unity_Collections_NativeText_ReadOnly_o *)
                   System_IntPtr__op_Subtraction((intptr_t)pUVar3,8);
          pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (pUVar3,(MethodInfo_5F6C50 *)0x0);
          pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (thing,(MethodInfo_5F6C50 *)0x0);
          if (pUVar5 < pUVar4) {
            do {
              bVar2 = System_TimeSpan__op_Inequality
                                (*(System_Xml_Linq_XNamespace_o **)
                                  ((longlong)&thing[2].fields.m_Data +
                                  (longlong)left.fields.UniqueId + 4),
                                 *(System_Xml_Linq_XNamespace_o **)
                                  ((longlong)&thing[2].fields.m_Data +
                                  (longlong)right.fields.UniqueId + 4));
              if (bVar2) {
                return false;
              }
              thing = (Unity_Collections_NativeText_ReadOnly_o *)
                      System_IntPtr__Add(thing,8,(MethodInfo_C5C7E0 *)0x0);
              pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                 (pUVar3,(MethodInfo_5F6C50 *)0x0);
              pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                 (thing,(MethodInfo_5F6C50 *)0x0);
            } while (pUVar5 < pUVar4);
          }
          return *(longlong *)
                  ((longlong)&pUVar3[2].fields.m_Data + (longlong)left.fields.UniqueId + 4) ==
                 *(longlong *)
                  ((longlong)&pUVar3[2].fields.m_Data + (longlong)right.fields.UniqueId + 4);
        }
        pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar3,(MethodInfo_5F6C50 *)0x0);
        pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0)
        ;
        if (pUVar5 < pUVar4) {
          do {
            if (*(char *)((longlong)&thing[2].fields.m_Data + (longlong)left.fields.UniqueId + 4) !=
                *(char *)((longlong)&thing[2].fields.m_Data + (longlong)right.fields.UniqueId + 4))
            {
              return false;
            }
            thing = (Unity_Collections_NativeText_ReadOnly_o *)
                    System_IntPtr__Add(thing,1,(MethodInfo_C5C7E0 *)0x0);
            pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (pUVar3,(MethodInfo_5F6C50 *)0x0);
            pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (thing,(MethodInfo_5F6C50 *)0x0);
          } while (pUVar5 < pUVar4);
        }
      }
      return true;
    }
    return false;
  }
  return true;
}


// RVA 0x5dad30


bool Twitch_UUID7__op_Inequality(Twitch_UUID7_o left,Twitch_UUID7_o right,MethodInfo *method)

{
  byte bVar1;
  
  bVar1 = func_0x000182133030(left.fields.UniqueId,right.fields.UniqueId,0);
  return (bool)(bVar1 ^ 1);
}


// RVA 0x5da5f0


bool Twitch_UUID7__Equals(Twitch_UUID7_o __this,Il2CppObject *obj,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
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
    if (obj->klass == (Il2CppClass *)Twitch_UUID7_TypeInfo) {
      pIVar7 = obj;
    }
    if (pIVar7 != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class != (Twitch_UUID7_TypeInfo->_1).element_class) {
        FUN_18044ee50(obj);
        pcVar4 = (code *)swi(3);
        uVar5 = (*pcVar4)();
        return (bool)uVar5;
      }
      plVar8 = (longlong *)func_0x00018044eff0();
      lVar2 = *plVar8;
      lVar3 = *(longlong *)__this.fields.UniqueId;
      if (lVar3 != lVar2) {
        if (((lVar3 != 0) && (lVar2 != 0)) && (*(int *)(lVar3 + 0x10) == *(int *)(lVar2 + 0x10))) {
          iVar1 = *(int *)(lVar3 + 0x10);
          if (lVar3 + 0x14 != lVar2 + 0x14) {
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
                                      ((longlong)&thing[2].fields.m_Data + lVar3 + 4),
                                     *(System_Xml_Linq_XNamespace_o **)
                                      ((longlong)&thing[2].fields.m_Data + lVar2 + 4));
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
              return *(longlong *)((longlong)&pUVar9[2].fields.m_Data + lVar3 + 4) ==
                     *(longlong *)((longlong)&pUVar9[2].fields.m_Data + lVar2 + 4);
            }
            pUVar10 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                (pUVar9,(MethodInfo_5F6C50 *)0x0);
            pUVar11 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                (thing,(MethodInfo_5F6C50 *)0x0);
            if (pUVar11 < pUVar10) {
              do {
                if (*(char *)((longlong)&thing[2].fields.m_Data + lVar3 + 4) !=
                    *(char *)((longlong)&thing[2].fields.m_Data + lVar2 + 4)) {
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
      return true;
    }
  }
  return false;
}


// RVA 0x5dac10


int32_t Twitch_UUID7__GetHashCode
                  (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o *__this,
                  MethodInfo *method)

{
  System_UInt32_array *pSVar1;
  Il2CppClass *pIVar2;
  code *pcVar3;
  int32_t iVar4;
  
  pSVar1 = this->m_ComponentGlyphIDs;
  if (pSVar1 != (System_UInt32_array *)0x0) {
    pIVar2 = (pSVar1->obj).klass;
                                            iVar4 = (*pIVar2->vtable[2].methodPtr)(pSVar1,pIVar2->vtable[2].method);
    return iVar4;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x5dac40


System_String_o *
Twitch_UUID7__ToString(Unity_Hierarchy_HierarchySearchFilter_o *__this,MethodInfo *method)

{
  return this->_Name_k__BackingField;
}


// RVA 0x5da6a0


Twitch_UUID7_o Twitch_UUID7__Generate(MethodInfo *method)

{
  uint8_t uVar1;
  System_Byte_array *pSVar2;
  code *pcVar3;
  System_DateTimeOffset_o *pSVar4;
  System_String_o *pSVar5;
  System_Security_Cryptography_RNGCryptoServiceProvider_o *__this;
  Twitch_UUID7_o TVar6;
  System_Security_Cryptography_RNGCryptoServiceProvider_o *pSStackX_10;
  Twitch_UUID7_Fields aTStackX_18 [2];
  System_DateTime_Fields SStack_38;
  System_Security_Cryptography_RNGCryptoServiceProvider_o **ppSStack_30;
  System_DateTimeOffset_o SStack_28;
  System_Guid_Fields SStack_18;
  
  SStack_28.fields._dateTime.fields._dateData = (System_DateTime_Fields)0;
  SStack_28.fields._offsetMinutes = 0;
  SStack_28.fields._10_6_ = 0;
  pSStackX_10 = (System_Security_Cryptography_RNGCryptoServiceProvider_o *)0x0;
  SStack_18._a = 0;
  SStack_18._b = 0;
  SStack_18._c = 0;
  SStack_18._d = 0;
  SStack_18._e = 0;
  SStack_18._f = 0;
  SStack_18._g = 0;
  SStack_18._h = 0;
  SStack_18._i = 0;
  SStack_18._j = 0;
  SStack_18._k = 0;
  pSVar4 = System_DateTimeOffset__get_UtcNow
                     ((System_DateTimeOffset_o *)&SStack_38);
  SStack_28.fields._dateTime.fields._dateData =
       (System_DateTime_Fields)(pSVar4->fields)._dateTime.fields._dateData;
  SStack_28.fields._offsetMinutes = (pSVar4->fields)._offsetMinutes;
  SStack_28.fields._10_6_ = *(undefined6 *)&(pSVar4->fields).field_0xa;
  pSVar5 = (System_String_o *)
           System_DateTimeOffset__ToUnixTimeMilliseconds(&SStack_28);
  aTStackX_18[0].UniqueId = pSVar5;
  __this = (System_Security_Cryptography_RNGCryptoServiceProvider_o *)
           func_0x00018044fd60(System_Security_Cryptography_RNGCryptoServiceProvider_TypeInfo);
  System_Security_Cryptography_RNGCryptoServiceProvider___ctor(__this);
  SStack_38._dateData = 0;
  ppSStack_30 = &pSStackX_10;
  pSStackX_10 = __this;
  if (*(int *)&(Twitch_UUID7_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_UUID7_TypeInfo);
  }
  pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
  if (pSVar2 != (System_Byte_array *)0x0) {
    if (__this != (System_Security_Cryptography_RNGCryptoServiceProvider_o *)0x0) {
      (*(__this->klass->vtable)._7_GetBytes.methodPtr)
                (__this,Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray,7,
                 (ulonglong)((int)pSVar2->max_length - 7),(__this->klass->vtable)._7_GetBytes.method
                );
      if (pSStackX_10 != (System_Security_Cryptography_RNGCryptoServiceProvider_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo);
      }
      if (*(int *)&(Twitch_UUID7_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Twitch_UUID7_TypeInfo);
      }
      pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
      if (pSVar2 != (System_Byte_array *)0x0) {
        if ((int)pSVar2->max_length == 0) goto code_r0x0001805dabfc;
        pSVar2->m_Items[0] = (uint8_t)((ulonglong)pSVar5 >> 0x28);
        pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
        if (pSVar2 != (System_Byte_array *)0x0) {
          if ((uint)pSVar2->max_length < 2) goto code_r0x0001805dabfc;
          pSVar2->m_Items[1] = (uint8_t)((ulonglong)pSVar5 >> 0x20);
          pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
          if (pSVar2 != (System_Byte_array *)0x0) {
            if ((uint)pSVar2->max_length < 3) goto code_r0x0001805dabfc;
            pSVar2->m_Items[2] = (uint8_t)((ulonglong)pSVar5 >> 0x18);
            pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
            if (pSVar2 != (System_Byte_array *)0x0) {
              if ((uint)pSVar2->max_length < 4) goto code_r0x0001805dabfc;
              pSVar2->m_Items[3] = (uint8_t)((ulonglong)pSVar5 >> 0x10);
              pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
              if (pSVar2 != (System_Byte_array *)0x0) {
                if ((uint)pSVar2->max_length < 5) goto code_r0x0001805dabfc;
                pSVar2->m_Items[4] = (uint8_t)((ulonglong)pSVar5 >> 8);
                pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                if (pSVar2 != (System_Byte_array *)0x0) {
                  if ((uint)pSVar2->max_length < 6) goto code_r0x0001805dabfc;
                  pSVar2->m_Items[5] = (uint8_t)pSVar5;
                  pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                  if (pSVar2 != (System_Byte_array *)0x0) {
                    if ((uint)pSVar2->max_length < 7) goto code_r0x0001805dabfc;
                    Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray->m_Items[6] =
                         pSVar2->m_Items[6] & 0xf | 0x70;
                    pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                    if (pSVar2 != (System_Byte_array *)0x0) {
                      if ((uint)pSVar2->max_length < 9) goto code_r0x0001805dabfc;
                      Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray->m_Items[8] =
                           pSVar2->m_Items[8] & 0x3f | 0x80;
                      pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                      if (pSVar2 != (System_Byte_array *)0x0) {
                        if (((int)pSVar2->max_length == 0) || ((uint)pSVar2->max_length < 4))
                        goto code_r0x0001805dabfc;
                        uVar1 = pSVar2->m_Items[0];
                        pSVar2->m_Items[0] = pSVar2->m_Items[3];
                        pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                        if (pSVar2 != (System_Byte_array *)0x0) {
                          if ((uint)pSVar2->max_length < 4) goto code_r0x0001805dabfc;
                          pSVar2->m_Items[3] = uVar1;
                          pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                          if (pSVar2 != (System_Byte_array *)0x0) {
                            if (((uint)pSVar2->max_length < 2) || ((uint)pSVar2->max_length < 3))
                            goto code_r0x0001805dabfc;
                            uVar1 = pSVar2->m_Items[1];
                            pSVar2->m_Items[1] = pSVar2->m_Items[2];
                            pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                            if (pSVar2 != (System_Byte_array *)0x0) {
                              if ((uint)pSVar2->max_length < 3) goto code_r0x0001805dabfc;
                              pSVar2->m_Items[2] = uVar1;
                              pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                              if (pSVar2 != (System_Byte_array *)0x0) {
                                if (((uint)pSVar2->max_length < 5) || ((uint)pSVar2->max_length < 6)
                                   ) goto code_r0x0001805dabfc;
                                uVar1 = pSVar2->m_Items[4];
                                pSVar2->m_Items[4] = pSVar2->m_Items[5];
                                pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                                if (pSVar2 != (System_Byte_array *)0x0) {
                                  if ((uint)pSVar2->max_length < 6) goto code_r0x0001805dabfc;
                                  pSVar2->m_Items[5] = uVar1;
                                  pSVar2 = Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray;
                                  if (pSVar2 != (System_Byte_array *)0x0) {
                                    if (((uint)pSVar2->max_length < 7) ||
                                       ((uint)pSVar2->max_length < 8)) {
code_r0x0001805dabfc:
                                      FUN_18044fdb0();
                                      pcVar3 = (code *)swi(3);
                                      TVar6.fields.UniqueId = (Twitch_UUID7_Fields)(*pcVar3)();
                                      return (Twitch_UUID7_o)TVar6.fields.UniqueId;
                                    }
                                    uVar1 = pSVar2->m_Items[6];
                                    pSVar2->m_Items[6] = pSVar2->m_Items[7];
                                    pSVar2 = Twitch_UUID7_TypeInfo->static_fields->
                                             _reusableByteArray;
                                    if (pSVar2 != (System_Byte_array *)0x0) {
                                      if (7 < (uint)pSVar2->max_length) {
                                        pSVar2->m_Items[7] = uVar1;
                                        if (*(int *)&(Twitch_UUID7_TypeInfo->_2).field_0x1c == 0) {
                                          func_0x00018044fe60(Twitch_UUID7_TypeInfo);
                                        }
                                        SStack_38._dateData = 0;
                                        ppSStack_30 = (
                                                  System_Security_Cryptography_RNGCryptoServiceProvider_o
                                                  **)0x0;
                                        System_Guid___ctor((System_Guid_o *)&SStack_38,
                                                           Twitch_UUID7_TypeInfo->static_fields->
                                                           _reusableByteArray);
                                        SStack_18._a = (undefined4)SStack_38._dateData;
                                        SStack_18._b = SStack_38._dateData._4_2_;
                                        SStack_18._c = SStack_38._dateData._6_2_;
                                        SStack_18._8_8_ = ppSStack_30;
                                        aTStackX_18[0].UniqueId =
                                             System_Guid__ToString
                                                       ((System_Guid_o *)&SStack_18);
                                        func_0x00018044ee10(aTStackX_18,aTStackX_18[0].UniqueId);
                                        return (Twitch_UUID7_o)
                                               (Twitch_UUID7_Fields)aTStackX_18[0].UniqueId;
                                      }
                                      goto code_r0x0001805dabfc;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  TVar6.fields.UniqueId = (Twitch_UUID7_Fields)(*pcVar3)();
  return (Twitch_UUID7_o)TVar6.fields.UniqueId;
}


// RVA 0x5dac50


void Twitch_UUID7___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Twitch_UUID7_StaticFields *pTVar3;
  System_Byte_array *pSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pSVar4 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x10);
  Twitch_UUID7_TypeInfo->static_fields->_reusableByteArray = pSVar4;
  pTVar3 = Twitch_UUID7_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


