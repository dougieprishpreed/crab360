// RVA 0x64a860


void World_Biomes_Mirage_FakePersistentData___ctor
               (World_Biomes_Mirage_FakePersistentData_o *__this,UnityEngine_Transform_o *transform,
               System_Type_o *realMapElementType,Il2CppObject *realMapElementPersistentData,
               MethodInfo *method)

{
  System_Type_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            ((World_MapGeneration_AMapElementPersistentData_TMapElement__o *)__this,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<Mirage>__ctor__);
  ppSVar1 = &this->_RealMapElementType_k__BackingField;
  this->_RealMapElementType_k__BackingField = realMapElementType;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x64a7d0


World_Biomes_Mirage_o *
World_Biomes_Mirage_FakePersistentData__GetAssociatedPrefab
          (World_Biomes_Mirage_FakePersistentData_o *__this,MethodInfo *method)

{
  Il2CppObject *__this_00;
  System_Type_o *key;
  longlong *plVar1;
  UnityEngine_Object_o *x;
  Il2CppObject *__this_01;
  code *pcVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  System_Type_o *pSVar8;
  System_String_o *message;
  World_Biomes_Mirage_o *pWVar9;
  int iVar10;
  World_Biomes_Mirage_o *apWStackX_8 [2];
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  __this_00 = (Il2CppObject *)**(undefined8 **)(lVar6 + 0xb8);
  if (__this_00 == (Il2CppObject *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pWVar9 = (World_Biomes_Mirage_o *)(*pcVar2)();
    return pWVar9;
  }
  key = this->_RealMapElementType_k__BackingField;
  if (cRam0000000184bde0b6 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,key,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Mirage>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Type__Mirage>_set_Item__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_a_Mirage_component_in_one_of_the_data_f);
    cRam0000000184bde0b6 = '\x01';
  }
  apWStackX_8[0] = (World_Biomes_Mirage_o *)0x0;
  if ((System_Collections_Generic_Dictionary_object__object__o *)__this_00[0x1d].monitor !=
      (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)
                       __this_00[0x1d].monitor,(Il2CppObject *)key,(Il2CppObject **)apWStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Type__Mirage>_TryGetValue__);
    if (bVar3) {
      return apWStackX_8[0];
    }
    if ((__this_00[0x1a].monitor != (void *)0x0) &&
       (plVar1 = *(longlong **)((longlong)__this_00[0x1a].monitor + 0x68), plVar1 != (longlong *)0x0
       )) {
      pWVar9 = (World_Biomes_Mirage_o *)0x0;
      for (iVar10 = 0;
          iVar5 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                                ,plVar1), iVar10 < iVar5; iVar10 = iVar10 + 1) {
        lVar6 = *plVar1;
        uVar4 = 0;
        if (*(ushort *)(lVar6 + 0x12e) != 0) {
          do {
            if (*(System_Collections_Generic_IReadOnlyList_SandBiomeEffectSettings_MirageMapping__c
                  **)(*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar4 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<SandBiomeEffectSettings_MirageMapping>_TypeInfo
               ) {
              puVar7 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar4 * 0x10) * 0x10 +
                        0x138 + lVar6);
              goto code_r0x000180650716;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(ushort *)(lVar6 + 0x12e));
        }
        puVar7 = (undefined8 *)
                 FUN_18044cf50(plVar1,
                               System_Collections_Generic_IReadOnlyList<SandBiomeEffectSettings_MirageMapping>_TypeInfo
                               ,0);
code_r0x000180650716:
        lVar6 = (*(code *)*puVar7)(plVar1);
        if (lVar6 == 0) goto code_r0x000180650853;
        x = *(UnityEngine_Object_o **)(lVar6 + 0x18);
        bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          pSVar8 = System_Object__GetType(__this_00);
          message = System_String__Format
                              (_Str___0___Unable_to_find_a_Mirage_component_in_one_of_the_data_f,
                               (Il2CppObject *)pSVar8);
          UnityEngine_Debug__LogError((Il2CppObject *)message);
        }
        if ((*(longlong *)(lVar6 + 0x18) == 0) ||
           (__this_01 = *(Il2CppObject **)(*(longlong *)(lVar6 + 0x18) + 0x38),
           __this_01 == (Il2CppObject *)0x0)) goto code_r0x000180650853;
        pSVar8 = System_Object__GetType(__this_01);
        if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        bVar3 = System_TimeSpan__op_Equality
                          ((Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)pSVar8,
                           (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)key,
                           (MethodInfo_8E1420 *)0x0);
        if (bVar3) {
          pWVar9 = *(World_Biomes_Mirage_o **)(lVar6 + 0x18);
          break;
        }
      }
      if ((System_Collections_Generic_Dictionary_object__object__o *)__this_00[0x1d].monitor !=
          (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__set_Item
                  ((System_Collections_Generic_Dictionary_object__object__o *)
                   __this_00[0x1d].monitor,(Il2CppObject *)key,(Il2CppObject *)pWVar9,
                   _Method_System_Collections_Generic_Dictionary<Type__Mirage>_set_Item__);
        return pWVar9;
      }
    }
  }
code_r0x000180650853:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar9 = (World_Biomes_Mirage_o *)(*pcVar2)();
  return pWVar9;
}


