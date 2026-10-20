// RVA 0x6715f0


Unity_Mathematics_float4_o *
World_Evolutions_Abilities_Passive_BonusStatBoost__get_StatIncreaseInfo
          (Unity_Mathematics_float4_o *__return_storage_ptr__,
          UnityEngine_Splines_SplineData_float4__o *__this,MethodInfo_6715F0 *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = this->m_DefaultValue.fields.y;
  fVar2 = this->m_DefaultValue.fields.z;
  fVar3 = this->m_DefaultValue.fields.w;
  (__return_storage_ptr__->fields).x = this->m_DefaultValue.fields.x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar2;
  (__return_storage_ptr__->fields).w = fVar3;
  return __return_storage_ptr__;
}


