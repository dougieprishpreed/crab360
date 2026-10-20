// RVA 0x642d00


World_MapGeneration_APersistentMapElementData_o *
World_MapGeneration_MapElements_EmptyMapElement__GenerateMapElementData
          (World_MapGeneration_MapElements_EmptyMapElement_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *transform;
  World_MapGeneration_AMapElementPersistentData_TMapElement__o *__this_00;
  
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  iVar1 = this->_mapElementType;
  __this_00 = (World_MapGeneration_AMapElementPersistentData_TMapElement__o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapElements_EmptyMapElement_PersistentData_TypeInfo
                                 );
  World_MapGeneration_AMapElementPersistentData<object>___ctor
            (__this_00,transform,
             _Method_World_MapGeneration_AMapElementPersistentData<EmptyMapElement>__ctor__);
  *(int32_t *)&__this_00[1].klass = iVar1;
  return (World_MapGeneration_APersistentMapElementData_o *)__this_00;
}


