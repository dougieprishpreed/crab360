// RVA 0x5ec400


void World_Stats_StatChangedResult___ctor
               (World_Stats_StatChangedResult_o *__this,int32_t statToAffect,int32_t statValueType,
               float deltaFlatValue,float deltaPercentageValue,MethodInfo *method)

{
  this->DeltaPercentageValue = deltaPercentageValue;
  this->DeltaFlatValue = deltaFlatValue;
  this->StatToAffect = statToAffect;
  this->StatValueType = statValueType;
  return;
}


// RVA 0x5ec3b0


UnityEngine_Rect_o *
World_Stats_StatChangedResult__ToStatIncreaseInfo
          (UnityEngine_Rect_o *__return_storage_ptr__,BezierSolution_BezierPoint_ExtraData_o *v,
          MethodInfo *method)

{
  (__return_storage_ptr__->fields).m_XMin = (v->fields).c1;
  (__return_storage_ptr__->fields).m_YMin = (v->fields).c2;
  (__return_storage_ptr__->fields).m_Width = (v->fields).c3;
  (__return_storage_ptr__->fields).m_Height = (v->fields).c4;
  return __return_storage_ptr__;
}


// RVA 0x5ec3d0


UnityEngine_Quaternion_o *
World_Stats_StatChangedResult__ToUndoStatIncreaseInfo
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Quaternion_o *q,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (q->fields).z;
  (__return_storage_ptr__->fields).x = (q->fields).x;
  fVar2 = (q->fields).y;
  (__return_storage_ptr__->fields).z = -fVar1;
  fVar1 = (q->fields).w;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).w = -fVar1;
  return __return_storage_ptr__;
}


