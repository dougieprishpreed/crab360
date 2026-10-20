// RVA 0x80ad60


int32_t EIC_RunEventHistory_UpgradedEvolution_RunEvent__get_EventType
                  (System_Linq_Expressions_NewArrayInitExpression_o *__this,MethodInfo *method)

{
  return 0x20;
}


// RVA 0x80ad40


Unity_SpriteShape_External_LibTessDotNet_Vec3_o *
EIC_RunEventHistory_UpgradedEvolution_RunEvent__get_Data
          (Unity_SpriteShape_External_LibTessDotNet_Vec3_o *__return_storage_ptr__,
          Unity_SpriteShape_External_LibTessDotNet_Tess_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_normal.fields.Z;
  fVar2 = this->_normal.fields.Y;
  (__return_storage_ptr__->fields).X = this->_normal.fields.X;
  (__return_storage_ptr__->fields).Y = fVar2;
  (__return_storage_ptr__->fields).Z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x80ad70


void EIC_RunEventHistory_UpgradedEvolution_RunEvent__set_Data
               (Unity_SpriteShape_External_LibTessDotNet_Tess_o *__this,
               Unity_SpriteShape_External_LibTessDotNet_Vec3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).Y;
  fVar1 = (value->fields).Z;
  this->_normal.fields.X = (value->fields).X;
  this->_normal.fields.Y = fVar2;
  this->_normal.fields.Z = fVar1;
  return;
}


// RVA 0x80acb0


void EIC_RunEventHistory_UpgradedEvolution_RunEvent___ctor
               (EIC_RunEventHistory_UpgradedEvolution_RunEvent_o *__this,
               World_Evolutions_EvolutionUpgradeData_o *data,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_DateTime_o SVar4;
  System_DateTime_Fields SStackX_8;
  
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
  SVar4 = System_DateTime__ToUniversalTime((System_DateTime_o)&SStackX_8);
  iVar2 = (data->fields).EvolutionAbilityId;
  iVar3 = (data->fields).Rarity;
  this->super._TimeStamp_k__BackingField.fields._dateData =
       (uint64_t)SVar4.fields._dateData;
  iVar1 = (data->fields).NumLevels;
  this->_Data_k__BackingField.fields.EvolutionAbilityId = iVar2;
  this->_Data_k__BackingField.fields.Rarity = iVar3;
  this->_Data_k__BackingField.fields.NumLevels = iVar1;
  return;
}


