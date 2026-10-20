// RVA 0x82b6a0


World_UI_GameInputSpriteMappingHolder_o *
World_UI_GameInputSpriteMappingHolder__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_UI_GameInputSpriteMappingHolder_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._gameInputSpriteMappingHolder;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_UI_GameInputSpriteMappingHolder_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x82b3e0


bool World_UI_GameInputSpriteMappingHolder__TryGetInputSprite
               (World_UI_GameInputSpriteMappingHolder_o *__this,System_String_o *path,
               UnityEngine_Sprite_o **sprite,MethodInfo *method)

{
  World_UI_GameInputSpriteMappingHolder_GameInputSpriteMappings_o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  UnityEngine_Object_o *x;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Sprite_o *pUVar6;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bdf422 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__GameInputSpriteMappingHolder_InputDataWrapper>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdf422 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  *sprite = (UnityEngine_Sprite_o *)0x0;
  func_0x00018044ee10(sprite,0);
  __this_00 = this->_inputDataMap;
  if (__this_00 != (World_UI_GameInputSpriteMappingHolder_GameInputSpriteMappings_o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                       (Il2CppObject *)path,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__GameInputSpriteMappingHolder_InputDataWrapper>_TryGetValue__
                      );
    if (bVar4) {
      if ((pIStackX_8 == (Il2CppObject *)0x0) ||
         (pIVar1 = pIStackX_8[1].klass, pIVar1 == (Il2CppClass *)0x0)) goto code_r0x00018082b4bb;
      pvVar2 = (pIVar1->_1).image;
      pUVar6 = (UnityEngine_Sprite_o *)
               (**(code **)((longlong)pvVar2 + 0x178))
                         (pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x180));
      *sprite = pUVar6;
      func_0x00018044ee10(sprite);
    }
    x = (UnityEngine_Object_o *)*sprite;
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    return bVar4;
  }
code_r0x00018082b4bb:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x82b4d0


bool World_UI_GameInputSpriteMappingHolder__TryGetSpriteNameFromPrompt
               (World_UI_GameInputSpriteMappingHolder_o *__this,System_String_o *inputPrompt,
               System_String_o **spriteName,MethodInfo *method)

{
  World_UI_GameInputSpriteMappingHolder_GameInputSpriteMappings_o *__this_00;
  Il2CppClass *pIVar1;
  void *pvVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bdf423 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__GameInputSpriteMappingHolder_InputDataWrapper>_TryGetValue__
                 );
    cRam0000000184bdf423 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  *spriteName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(spriteName);
  __this_00 = this->_inputDataMap;
  if (__this_00 != (World_UI_GameInputSpriteMappingHolder_GameInputSpriteMappings_o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                       (Il2CppObject *)inputPrompt,&pIStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__GameInputSpriteMappingHolder_InputDataWrapper>_TryGetValue__
                      );
    if (!bVar4) {
code_r0x00018082b58a:
      bVar4 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                        (*spriteName);
      return !bVar4;
    }
    if ((pIStackX_8 != (Il2CppObject *)0x0) &&
       (pIVar1 = pIStackX_8[1].klass, pIVar1 != (Il2CppClass *)0x0)) {
      pvVar2 = (pIVar1->_1).image;
      lVar6 = (**(code **)((longlong)pvVar2 + 0x178))
                        (pIVar1,*(undefined8 *)((longlong)pvVar2 + 0x180));
      if (lVar6 != 0) {
        pSVar7 = (System_String_o *)func_0x00018347d990(lVar6,0);
        *spriteName = pSVar7;
        func_0x00018044ee10(spriteName);
        goto code_r0x00018082b58a;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x82b5b0


void World_UI_GameInputSpriteMappingHolder___ctor
               (World_UI_GameInputSpriteMappingHolder_o *__this,MethodInfo *method)

{
  World_UI_GameInputSpriteMappingHolder_GameInputSpriteMappings_o *__this_00;
  MethodInfo *method_00;
  
  __this_00 = (World_UI_GameInputSpriteMappingHolder_GameInputSpriteMappings_o *)
              func_0x00018044fd60(
                                 World_UI_GameInputSpriteMappingHolder_GameInputSpriteMappings_TypeInfo
                                 );
  if (cRam0000000184bdf425 == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<string__GameInputSpriteMappingHolder_InputDataWrapper>__ctor__
                 );
    il2cpp_init_metadata(&System_StringComparer_TypeInfo);
    cRam0000000184bdf425 = '\x01';
  }
  method_00 = 
  _Method_SerializableDictionary<string__GameInputSpriteMappingHolder_InputDataWrapper>__ctor__;
  SerializableDictionary<object__Color>___ctor
            ((SerializableDictionary_TKey__TValue__TValueStorage__o *)__this_00,
             (System_Collections_Generic_IEqualityComparer_TKey__o *)
             System_StringComparer_TypeInfo->static_fields->s_ordinalIgnoreCase,
             (MethodInfo_1274650 *)
             _Method_SerializableDictionary<string__GameInputSpriteMappingHolder_InputDataWrapper>__ctor__
            );
  this->_inputDataMap = __this_00;
  func_0x00018044ee10(&this->_inputDataMap);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


