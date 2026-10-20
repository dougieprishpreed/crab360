// RVA 0x7eed80


void WaterShader_WaterLevelVisualApplicator__Awake
               (WaterShader_WaterLevelVisualApplicator_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  UnityEngine_MaterialPropertyBlock_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(WaterShader_WaterLevelVisualApplicator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(WaterShader_WaterLevelVisualApplicator_TypeInfo);
  }
  if (WaterShader_WaterLevelVisualApplicator_TypeInfo->static_fields->_materialPropertyBlock !=
      (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    return;
  }
  __this_00 = (UnityEngine_MaterialPropertyBlock_o *)
              func_0x00018044fd60(UnityEngine_MaterialPropertyBlock_TypeInfo);
  UnityEngine_MaterialPropertyBlock___ctor(__this_00);
  WaterShader_WaterLevelVisualApplicator_TypeInfo->static_fields->_materialPropertyBlock = __this_00
  ;
  ppUVar3 = &WaterShader_WaterLevelVisualApplicator_TypeInfo->static_fields->_materialPropertyBlock;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7eeb90


void WaterShader_WaterLevelVisualApplicator__ApplyWaterLevel
               (WaterShader_WaterLevelVisualApplicator_o *__this,
               WaterShader_UVMapScriptableObject_o *uvMapData,float waterDepthPercentageToCover,
               bool force,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Object_o *pUVar2;
  WaterShader_SpriteUvMappingsDictionary_o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_Object_o *x;
  UnityEngine_Sprite_o *pUVar6;
  UnityEngine_Material_o *__this_01;
  float value;
  Unity_Mathematics_float2_Fields aUStack_28 [4];
  
  aUStack_28[0].x = 0.0;
  aUStack_28[0].y = 0.0;
  if (!force) {
    pUVar1 = this->_spriteRenderer;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807eed78;
    x = (UnityEngine_Object_o *)UnityEngine_SpriteRenderer__get_sprite(pUVar1);
    pUVar2 = (UnityEngine_Object_o *)this->_currentSprite;
    bVar4 = UnityEngine_Object__op_Inequality(x,pUVar2);
    if ((!bVar4) &&
       (cVar5 = FUN_18058b250(this->_lastSetWaterDepthPercentageToCover,
                              waterDepthPercentageToCover), cVar5 != '\0')) {
      return;
    }
  }
  pUVar1 = this->_spriteRenderer;
  this->_lastSetWaterDepthPercentageToCover = waterDepthPercentageToCover;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar6 = UnityEngine_SpriteRenderer__get_sprite(pUVar1);
    this->_currentSprite = pUVar6;
    func_0x00018044ee10(&this->_currentSprite);
    pUVar2 = (UnityEngine_Object_o *)this->_currentSprite;
    bVar4 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)uvMapData,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        if ((uvMapData != (WaterShader_UVMapScriptableObject_o *)0x0) &&
           (__this_00 = (uvMapData->fields).UVMap,
           __this_00 != (WaterShader_SpriteUvMappingsDictionary_o *)0x0)) {
          bVar4 = System_Collections_Generic_Dictionary<object__Vector2>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                             (Il2CppObject *)this->_currentSprite,
                             (Unity_Mathematics_float2_o *)aUStack_28,
                             _Method_System_Collections_Generic_Dictionary<Sprite__float2>_TryGetValue__
                            );
          if (!bVar4) {
            return;
          }
          pUVar1 = this->_spriteRenderer;
          if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
            value = waterDepthPercentageToCover * (uvMapData->fields).SpriteSheetFactor *
                    this->_waterDepthCoverMultiplier + aUStack_28[0].y;
            __this_01 = UnityEngine_Renderer__GetMaterial
                                  ((UnityEngine_Renderer_o *)pUVar1);
            if (*(int *)&(WaterShader_WaterLevelVisualApplicator_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(WaterShader_WaterLevelVisualApplicator_TypeInfo);
            }
            if (__this_01 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__SetFloatImpl
                        (__this_01,
                         WaterShader_WaterLevelVisualApplicator_TypeInfo->static_fields->
                         WATER_LEVEL_HASH,value);
              return;
            }
          }
        }
        goto LAB_1807eed78;
      }
    }
    return;
  }
LAB_1807eed78:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7eeea0


void WaterShader_WaterLevelVisualApplicator___ctor
               (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *__this,MethodInfo *method)

{
  this->weight = 1.0;
  return;
}


// RVA 0x7eee50


void WaterShader_WaterLevelVisualApplicator___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__waterLevel);
  WaterShader_WaterLevelVisualApplicator_TypeInfo->static_fields->WATER_LEVEL_HASH = iVar1;
  return;
}


