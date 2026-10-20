// RVA 0x730820


void World_Characters_Enemies_Sandshark_SoundWaveEmissionWave__set_NoiseLevel
               (UnityEngine_Localization_PropertyVariants_TrackedObjects_TrackedRectTransform_o
                *__this,float val,MethodInfo *method)

{
  this->m_PivotToApply.fields.y = val;
  return;
}


// RVA 0x730840


void World_Characters_Enemies_Sandshark_SoundWaveEmissionWave__set_Position
               (UnityEngine_UIElements_MouseEventBase_T__o *__this,UnityEngine_Vector2_o value,
               MethodInfo_730840 *method)

{
  this->_mouseDelta_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x7307e0


System_Nullable_int__o
World_Characters_Enemies_Sandshark_SoundWaveEmissionWave__get_GridCellId
          (Newtonsoft_Json_Schema_JsonSchema_o *__this,MethodInfo *method)

{
  return (System_Nullable_int__o)this->_MinimumItems_k__BackingField.fields;
}


// RVA 0x730810


void World_Characters_Enemies_Sandshark_SoundWaveEmissionWave__set_GridCellId
               (Newtonsoft_Json_Schema_JsonSchema_o *__this,System_Nullable_int__o value,
               MethodInfo *method)

{
  this->_MinimumItems_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x730520


void World_Characters_Enemies_Sandshark_SoundWaveEmissionWave__Initialize
               (World_Characters_Enemies_Sandshark_SoundWaveEmissionWave_o *__this,
               World_Characters_Enemies_Sandshark_SoundWaveEmitter_o *owner,float noiseLevel,
               float distanceToClosestSandshark,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Color_o *pUVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  longlong lVar7;
  World_MapGeneration_GridCellId_Fields gridCellId;
  float fVar8;
  float fVar9;
  UnityEngine_Color_o UStack_58;
  UnityEngine_Color_o aUStack_48 [4];
  
  pUVar1 = this->_noiseToBaseStrength;
  if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar1,noiseLevel);
    pUVar1 = this->_distanceToNoiseOpacityMultiplier;
    if (pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar9 = UnityEngine_AnimationCurve__Evaluate
                        (pUVar1,distanceToClosestSandshark);
      pUVar2 = this->_visualRenderer;
      if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
        fVar9 = fVar9 * fVar8;
        pUVar5 = UnityEngine_SpriteRenderer__get_color(aUStack_48,pUVar2);
        if (fVar9 < 0.0) {
          fVar9 = 0.0;
        }
        else if (1.0 < fVar9) {
          fVar9 = 1.0;
        }
        pUVar2 = this->_visualRenderer;
        if (pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UStack_58.fields.r = (pUVar5->fields).r;
          UStack_58.fields.g = (pUVar5->fields).g;
          UStack_58.fields.b = (pUVar5->fields).b;
          UStack_58.fields.a = fVar9;
          UnityEngine_SpriteRenderer__set_color(pUVar2,&UStack_58);
          this->_Owner_k__BackingField = owner;
          func_0x00018044ee10(&this->_Owner_k__BackingField);
          this->_NoiseLevel_k__BackingField = noiseLevel;
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_58,__this_01);
            fVar8 = (pUVar6->fields).x;
            this->_Position_k__BackingField.fields.y = (pUVar6->fields).y;
            this->_Position_k__BackingField.fields.x = fVar8;
            lVar7 = *(longlong *)
                     (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_18044d630(lVar7);
            }
            __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar7 + 0xb8);
            if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
              UStack_58.fields.r = this->_Position_k__BackingField.fields.x;
              UStack_58.fields.g = this->_Position_k__BackingField.fields.y;
              UStack_58.fields.b = 0.0;
              gridCellId = (World_MapGeneration_GridCellId_Fields)
                           World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                     (__this_00,(UnityEngine_Vector3_o *)&UStack_58);
              this->_GridCellId_k__BackingField.fields = gridCellId;
              iVar4 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                (__this_00,(World_MapGeneration_GridCellId_o)gridCellId);
              this->_TerrainType_k__BackingField = iVar4;
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x730720


void World_Characters_Enemies_Sandshark_SoundWaveEmissionWave___ctor
               (World_Characters_Enemies_Sandshark_SoundWaveEmissionWave_o *__this,
               MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,0.01,10.0,1.0);
  this->_noiseToBaseStrength = pUVar1;
  func_0x00018044ee10(&this->_noiseToBaseStrength,pUVar1);
  pUVar1 = UnityEngine_AnimationCurve__Linear(3.0,1.0,20.0,0.2);
  this->_distanceToNoiseOpacityMultiplier = pUVar1;
  func_0x00018044ee10(&this->_distanceToNoiseOpacityMultiplier,pUVar1);
  this->super._validRandomIntIndexRange.fields =
       (UnityEngine_Vector2Int_Fields)0x300000000;
  return;
}


