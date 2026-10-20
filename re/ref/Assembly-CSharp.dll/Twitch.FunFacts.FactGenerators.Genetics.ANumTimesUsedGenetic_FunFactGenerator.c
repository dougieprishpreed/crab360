// RVA 0x6cb200


bool Twitch_FunFacts_FactGenerators_Genetics_ANumTimesUsedGenetic_FunFactGenerator__TryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Genetics_ANumTimesUsedGenetic_FunFactGenerator_o
                *__this,Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,
               MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *pSVar1;
  Twitch_FunFacts_FactGenerators_Genetics_ANumTimesUsedGenetic_FunFactGenerator_c *pTVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int32_t index;
  uint32_t uVar6;
  Il2CppObject *pIVar7;
  System_Nullable_EGenetic__Fields SStackX_8;
  undefined4 uStackX_24;
  
  Twitch_FunFacts_FactGenerators_Genetics_AGeneticFunFactGenerator__RefreshData
            ((Twitch_FunFacts_FactGenerators_Genetics_AGeneticFunFactGenerator_o *)__this);
  pSVar1 = this->super._weightedData;
  if (pSVar1 != (System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *)0x0) {
    if ((pSVar1->fields)._size != 0) {
      index = UnityEngine_Random__Range(0,(pSVar1->fields)._size);
      pSVar1 = this->super._weightedData;
      if (pSVar1 == (System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *)0x0)
      goto code_r0x0001806cb365;
      pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,index,
                          _Method_System_Collections_Generic_List<KeyValuePair<EGenetic__int>>_get_Item__
                         );
      if (this->_lastChosenGenetic.fields.hasValue != false) {
        uVar6 = System_Nullable<EventToken>__get_Value
                          ((System_Nullable_uint__o)&this->_lastChosenGenetic,
                           _Method_System_Nullable<EGenetic>_get_Value__);
        if (uVar6 == (uint32_t)pIVar7) goto code_r0x0001806cb342;
      }
      SStackX_8.hasValue = false;
      SStackX_8._1_3_ = 0;
      SStackX_8.value = 0;
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,(uint32_t)pIVar7,
                 _Method_System_Nullable<EGenetic>__ctor__);
      pTVar2 = __this->klass;
      uStackX_24 = (undefined4)((ulonglong)pIVar7 >> 0x20);
      this->_lastChosenGenetic.fields = SStackX_8;
      cVar4 = (*(code *)pTVar2[1]._1.name)
                        (__this,(ulonglong)pIVar7 & 0xffffffff,uStackX_24,funFactDataBlob,
                         pTVar2[1]._1.namespaze);
      if (cVar4 != '\0') {
        return true;
      }
    }
code_r0x0001806cb342:
    *funFactDataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
    func_0x00018044ee10(funFactDataBlob,0);
    return false;
  }
code_r0x0001806cb365:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


