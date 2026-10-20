// RVA 0x619c80


void World_Items_FoodSpawner_PersistentData__set_FoodThatTreeCanSpawnInLifetime
               (CSharpCompiler_CustomReportPrinter_o *__this,int32_t value,MethodInfo *method)

{
  this->_WarningsCount_k__BackingField = value;
  return;
}


// RVA 0x619bf0


void World_Items_FoodSpawner_PersistentData___ctor
               (World_Items_FoodSpawner_PersistentData_o *__this,UnityEngine_Transform_o *transform,
               int32_t foodSpawnerType,int32_t foodRemainingToSpawn,
               int32_t numFoodToSpawnConcurrently,int32_t foodThatTreeCanSpawnInLifetime,
               float foodSpawningTime,float maxPossibleChargeTime,MethodInfo *method)

{
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            ((World_MapGeneration_AMapElementPersistentData_TMapElement__o *)__this,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<FoodSpawner>__ctor__);
  this->_NumFoodToSpawnConcurrently_k__BackingField = numFoodToSpawnConcurrently;
  this->_FoodThatTreeCanSpawnInLifetime_k__BackingField = foodThatTreeCanSpawnInLifetime;
  this->_FoodSpawningTime_k__BackingField = foodSpawningTime;
  this->_MaxPossibleChargeTime_k__BackingField = maxPossibleChargeTime;
  this->_FoodSpawnerType_k__BackingField = foodSpawnerType;
  this->_FoodRemainingToSpawn_k__BackingField = foodRemainingToSpawn;
  return;
}


// RVA 0x619bc0


void World_Items_FoodSpawner_PersistentData__DoRegenerateMapElement
               (World_Items_FoodSpawner_PersistentData_o *__this,
               World_Items_FoodSpawner_o *mapElement,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined7 uVar4;
  float fVar5;
  
  if (mapElement == (World_Items_FoodSpawner_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (__this != (World_Items_FoodSpawner_PersistentData_o *)0x0) {
    (mapElement->fields)._FoodRemainingToSpawn_k__BackingField =
         this->_FoodRemainingToSpawn_k__BackingField;
    (mapElement->fields)._numFoodToSpawnConcurrently =
         this->_NumFoodToSpawnConcurrently_k__BackingField;
    (mapElement->fields)._foodThatTreeCanSpawnInLifetime =
         this->_FoodThatTreeCanSpawnInLifetime_k__BackingField;
    (mapElement->fields)._foodSpawningTime = this->_FoodSpawningTime_k__BackingField;
    (mapElement->fields)._maxPossibleChargeTime =
         this->_MaxPossibleChargeTime_k__BackingField;
    fVar5 = (float)(mapElement->fields)._FoodRemainingToSpawn_k__BackingField /
            (float)(mapElement->fields)._foodThatTreeCanSpawnInLifetime;
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    pUVar1 = (mapElement->fields)._atLeast1LeftVisualParent;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      uVar4 = 0;
      UnityEngine_GameObject__SetActive(pUVar1,0.0 < fVar5);
      pUVar1 = (mapElement->fields)._atLeast33PercentLeftVisualParent;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar1,0.34 <= fVar5);
        pUVar1 = (mapElement->fields)._atLeast66PercentLeftVisualParent;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,CONCAT71(uVar4,0.67 < fVar5),0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = (pUVar1->fields).super.m_CachedPtr;
            if (lVar2 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar1);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar2,0.67 < fVar5);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


