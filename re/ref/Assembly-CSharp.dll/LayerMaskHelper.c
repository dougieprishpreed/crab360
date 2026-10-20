// RVA 0x5c38e0


void LayerMaskHelper___cctor(MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_String_array *pSVar3;
  
  iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Default);
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_DefaultLayerIndex_k__BackingField = iVar2;
  pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
  if (pSVar3 != (System_String_array *)0x0) {
    if ((int)pSVar3->max_length != 0) {
      pSVar3->m_Items[0] = _Str_Default;
      func_0x00018044ee10(pSVar3->m_Items);
      iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
      if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(LayerMaskHelper_TypeInfo);
      }
      LayerMaskHelper_TypeInfo->static_fields->_DefaultLayerMask_k__BackingField = iVar2;
      iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Floor);
      if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(LayerMaskHelper_TypeInfo);
      }
      LayerMaskHelper_TypeInfo->static_fields->_FloorLayerIndex_k__BackingField = iVar2;
      pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
      if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
      if ((int)pSVar3->max_length != 0) {
        pSVar3->m_Items[0] = _Str_Floor;
        func_0x00018044ee10(pSVar3->m_Items);
        iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
        if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(LayerMaskHelper_TypeInfo);
        }
        LayerMaskHelper_TypeInfo->static_fields->_FloorLayerMask_k__BackingField = iVar2;
        iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Destroyable);
        if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(LayerMaskHelper_TypeInfo);
        }
        LayerMaskHelper_TypeInfo->static_fields->_DestroyableLayerIndex_k__BackingField = iVar2;
        pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
        if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
        if ((int)pSVar3->max_length != 0) {
          pSVar3->m_Items[0] = _Str_Destroyable;
          func_0x00018044ee10(pSVar3->m_Items);
          iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
          if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(LayerMaskHelper_TypeInfo);
          }
          LayerMaskHelper_TypeInfo->static_fields->_DestroyableLayerMask_k__BackingField = iVar2;
          iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Ignore_Raycast);
          if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(LayerMaskHelper_TypeInfo);
          }
          LayerMaskHelper_TypeInfo->static_fields->_IgnoreRaycastsLayerIndex_k__BackingField = iVar2
          ;
          pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
          if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
          if ((int)pSVar3->max_length != 0) {
            pSVar3->m_Items[0] = _Str_Ignore_Raycast;
            func_0x00018044ee10(pSVar3->m_Items);
            iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
            if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(LayerMaskHelper_TypeInfo);
            }
            LayerMaskHelper_TypeInfo->static_fields->_IgnoreRaycastsLayerMask_k__BackingField =
                 iVar2;
            iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Ignore_Line_of_Sight);
            if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(LayerMaskHelper_TypeInfo);
            }
            LayerMaskHelper_TypeInfo->static_fields->_IgnoreLineOfSightLayerIndex_k__BackingField =
                 iVar2;
            pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
            if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
            if ((int)pSVar3->max_length != 0) {
              pSVar3->m_Items[0] = _Str_Ignore_Line_of_Sight;
              func_0x00018044ee10(pSVar3->m_Items);
              iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
              if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(LayerMaskHelper_TypeInfo);
              }
              LayerMaskHelper_TypeInfo->static_fields->_IgnoreLineOfSightLayerMask_k__BackingField =
                   iVar2;
              iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Edible);
              if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(LayerMaskHelper_TypeInfo);
              }
              LayerMaskHelper_TypeInfo->static_fields->_EdibleLayerIndex_k__BackingField = iVar2;
              pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
              if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
              if ((int)pSVar3->max_length != 0) {
                pSVar3->m_Items[0] = _Str_Edible;
                func_0x00018044ee10(pSVar3->m_Items);
                iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
                if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(LayerMaskHelper_TypeInfo);
                }
                LayerMaskHelper_TypeInfo->static_fields->_EdibleLayerMask_k__BackingField = iVar2;
                iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Obstacles);
                if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(LayerMaskHelper_TypeInfo);
                }
                LayerMaskHelper_TypeInfo->static_fields->_ObstaclesLayerIndex_k__BackingField =
                     iVar2;
                pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
                if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
                if ((int)pSVar3->max_length != 0) {
                  pSVar3->m_Items[0] = _Str_Obstacles;
                  func_0x00018044ee10(pSVar3->m_Items);
                  iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
                  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
                  }
                  LayerMaskHelper_TypeInfo->static_fields->_ObstaclesLayerMask_k__BackingField =
                       iVar2;
                  iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Enemies);
                  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
                  }
                  LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerIndex_k__BackingField =
                       iVar2;
                  pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
                  if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
                  if ((int)pSVar3->max_length != 0) {
                    pSVar3->m_Items[0] = _Str_Enemies;
                    func_0x00018044ee10(pSVar3->m_Items);
                    iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
                    if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(LayerMaskHelper_TypeInfo);
                    }
                    LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerMask_k__BackingField =
                         iVar2;
                    iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Player);
                    if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                      func_0x00018044fe60(LayerMaskHelper_TypeInfo);
                    }
                    LayerMaskHelper_TypeInfo->static_fields->_PlayerLayerIndex_k__BackingField =
                         iVar2;
                    pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,1);
                    if (pSVar3 == (System_String_array *)0x0) goto code_r0x0001805c4154;
                    if ((int)pSVar3->max_length != 0) {
                      pSVar3->m_Items[0] = _Str_Player;
                      func_0x00018044ee10(pSVar3->m_Items);
                      iVar2 = UnityEngine_LayerMask__GetMask(pSVar3);
                      if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
                        func_0x00018044fe60(LayerMaskHelper_TypeInfo);
                      }
                      LayerMaskHelper_TypeInfo->static_fields->_PlayerLayerMask_k__BackingField =
                           iVar2;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x0001805c4154:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c4160


int32_t LayerMaskHelper__get_DefaultLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_DefaultLayerIndex_k__BackingField;
}


// RVA 0x5c4700


void LayerMaskHelper__set_DefaultLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_DefaultLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c43e0


int32_t LayerMaskHelper__get_FloorLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_FloorLayerIndex_k__BackingField;
}


// RVA 0x5c4a00


void LayerMaskHelper__set_FloorLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_FloorLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c4200


int32_t LayerMaskHelper__get_DestroyableLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_DestroyableLayerIndex_k__BackingField;
}


// RVA 0x5c47c0


void LayerMaskHelper__set_DestroyableLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_DestroyableLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c4520


int32_t LayerMaskHelper__get_IgnoreRaycastsLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_IgnoreRaycastsLayerIndex_k__BackingField;
}


// RVA 0x5c4b80


void LayerMaskHelper__set_IgnoreRaycastsLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_IgnoreRaycastsLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c4480


int32_t LayerMaskHelper__get_IgnoreLineOfSightLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_IgnoreLineOfSightLayerIndex_k__BackingField;
}


// RVA 0x5c4ac0


void LayerMaskHelper__set_IgnoreLineOfSightLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_IgnoreLineOfSightLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c42a0


int32_t LayerMaskHelper__get_EdibleLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_EdibleLayerIndex_k__BackingField;
}


// RVA 0x5c4880


void LayerMaskHelper__set_EdibleLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_EdibleLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c45c0


int32_t LayerMaskHelper__get_ObstaclesLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_ObstaclesLayerIndex_k__BackingField;
}


// RVA 0x5c4c40


void LayerMaskHelper__set_ObstaclesLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_ObstaclesLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c4340


int32_t LayerMaskHelper__get_EnemiesLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerIndex_k__BackingField;
}


// RVA 0x5c4940


void LayerMaskHelper__set_EnemiesLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c4660


int32_t LayerMaskHelper__get_PlayerLayerIndex(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_PlayerLayerIndex_k__BackingField;
}


// RVA 0x5c4d00


void LayerMaskHelper__set_PlayerLayerIndex(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_PlayerLayerIndex_k__BackingField = value;
  return;
}


// RVA 0x5c41b0


int32_t LayerMaskHelper__get_DefaultLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_DefaultLayerMask_k__BackingField;
}


// RVA 0x5c4760


void LayerMaskHelper__set_DefaultLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_DefaultLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c4430


int32_t LayerMaskHelper__get_FloorLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_FloorLayerMask_k__BackingField;
}


// RVA 0x5c4a60


void LayerMaskHelper__set_FloorLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_FloorLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c4250


int32_t LayerMaskHelper__get_DestroyableLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_DestroyableLayerMask_k__BackingField;
}


// RVA 0x5c4820


void LayerMaskHelper__set_DestroyableLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_DestroyableLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c4570


int32_t LayerMaskHelper__get_IgnoreRaycastsLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_IgnoreRaycastsLayerMask_k__BackingField;
}


// RVA 0x5c4be0


void LayerMaskHelper__set_IgnoreRaycastsLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_IgnoreRaycastsLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c44d0


int32_t LayerMaskHelper__get_IgnoreLineOfSightLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_IgnoreLineOfSightLayerMask_k__BackingField;
}


// RVA 0x5c4b20


void LayerMaskHelper__set_IgnoreLineOfSightLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_IgnoreLineOfSightLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c42f0


int32_t LayerMaskHelper__get_EdibleLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_EdibleLayerMask_k__BackingField;
}


// RVA 0x5c48e0


void LayerMaskHelper__set_EdibleLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_EdibleLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c4610


int32_t LayerMaskHelper__get_ObstaclesLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_ObstaclesLayerMask_k__BackingField;
}


// RVA 0x5c4ca0


void LayerMaskHelper__set_ObstaclesLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_ObstaclesLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c4390


int32_t LayerMaskHelper__get_EnemiesLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerMask_k__BackingField;
}


// RVA 0x5c49a0


void LayerMaskHelper__set_EnemiesLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_EnemiesLayerMask_k__BackingField = value;
  return;
}


// RVA 0x5c46b0


int32_t LayerMaskHelper__get_PlayerLayerMask(MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  return LayerMaskHelper_TypeInfo->static_fields->_PlayerLayerMask_k__BackingField;
}


// RVA 0x5c4d60


void LayerMaskHelper__set_PlayerLayerMask(int32_t value,MethodInfo *method)

{
  if (*(int *)&(LayerMaskHelper_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(LayerMaskHelper_TypeInfo);
  }
  LayerMaskHelper_TypeInfo->static_fields->_PlayerLayerMask_k__BackingField = value;
  return;
}


