// RVA 0x5fb6a0


void World_Mushrooms_EdibleMushroom_PersistentData___ctor
               (World_Mushrooms_EdibleMushroom_PersistentData_o *__this,
               UnityEngine_Transform_o *transform,int32_t variant,bool hasBeenIdentified,
               MethodInfo *method)

{
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            ((World_MapGeneration_AMapElementPersistentData_TMapElement__o *)__this,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<EdibleMushroom>__ctor__);
  this->_Variant_k__BackingField = variant;
  this->_HasBeenIdentified_k__BackingField = hasBeenIdentified;
  return;
}


// RVA 0x5fb650


World_Mushrooms_EdibleMushroom_o *
World_Mushrooms_EdibleMushroom_PersistentData__GetAssociatedPrefab
          (World_Mushrooms_EdibleMushroom_PersistentData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_MapGeneration_MapElements_MapElementsMappings_o *__this_00;
  World_Mushrooms_EdibleMushroom_o *pWVar2;
  World_Mushrooms_EdibleMushroom_o *apWStackX_8 [4];
  
  apWStackX_8[0] = (World_Mushrooms_EdibleMushroom_o *)0x0;
  __this_00 = World_MapGeneration_MapElements_MapElementsMappings__get_Instance();
  if (__this_00 != (World_MapGeneration_MapElements_MapElementsMappings_o *)0x0) {
    World_MapGeneration_MapElements_MapElementsMappings__TryGetMushroomPrefab
              (__this_00,this->_Variant_k__BackingField,apWStackX_8);
    return apWStackX_8[0];
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Mushrooms_EdibleMushroom_o *)(*pcVar1)();
  return pWVar2;
}


// RVA 0x5fb630


void World_Mushrooms_EdibleMushroom_PersistentData__DoRegenerateMapElement
               (World_Mushrooms_EdibleMushroom_PersistentData_o *__this,
               World_Mushrooms_EdibleMushroom_o *burrowInstance,MethodInfo *method)

{
  code *pcVar1;
  
  if ((burrowInstance != (World_Mushrooms_EdibleMushroom_o *)0x0) &&
     (__this != (World_Mushrooms_EdibleMushroom_PersistentData_o *)0x0)) {
    (burrowInstance->fields)._hasBeenIdentified =
         this->_HasBeenIdentified_k__BackingField;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


