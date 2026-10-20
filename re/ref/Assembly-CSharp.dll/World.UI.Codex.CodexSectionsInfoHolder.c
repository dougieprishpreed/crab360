// RVA 0x85ece0


World_UI_Codex_CodexSectionsInfoHolder_o *
World_UI_Codex_CodexSectionsInfoHolder__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  World_UI_Codex_CodexSectionsInfoHolder_o *pWVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._codexSectionsInfoHolder;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_UI_Codex_CodexSectionsInfoHolder_o *)(*pcVar1)();
  return pWVar3;
}


// RVA 0x85ec50


void World_UI_Codex_CodexSectionsInfoHolder___ctor
               (World_UI_Codex_CodexSectionsInfoHolder_o *__this,MethodInfo *method)

{
  World_UI_Codex_CodexSectionsInfoHolder_CodexSectionsInfoMappings_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (World_UI_Codex_CodexSectionsInfoHolder_CodexSectionsInfoMappings_o *)
              func_0x00018044fd60(
                                 World_UI_Codex_CodexSectionsInfoHolder_CodexSectionsInfoMappings_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<ECodexSection__CodexSectionInfoEntry>__ctor__);
  this->_codexSectionsMappings = __this_00;
  func_0x00018044ee10(&this->_codexSectionsMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


