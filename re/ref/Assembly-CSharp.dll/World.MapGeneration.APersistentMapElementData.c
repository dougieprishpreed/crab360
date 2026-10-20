// RVA 0x625560


UnityEngine_Vector2_o
World_MapGeneration_APersistentMapElementData__get_Position
          (BehaviorDesigner_Runtime_NodeData_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->offset.fields;
}


// RVA 0x625580


void World_MapGeneration_APersistentMapElementData__set_Position
               (System_Drawing_Imaging_Metafile_MetafileHolder_o *__this,intptr_t nativeImage,
               MethodInfo *method)

{
  this->_nativeImage = nativeImage;
  return;
}


// RVA 0x6254f0


void World_MapGeneration_APersistentMapElementData___ctor
               (World_MapGeneration_APersistentMapElementData_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_parent(transform);
    this->_ParentTransform_k__BackingField = pUVar3;
    func_0x00018044ee10(&__this->fields,pUVar3);
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,transform);
    fVar1 = (pUVar4->fields).x;
    this->_Position_k__BackingField.fields.y = (pUVar4->fields).y;
    this->_Position_k__BackingField.fields.x = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


