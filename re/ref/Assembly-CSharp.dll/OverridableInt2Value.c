// RVA 0x5c7fb0


void OverridableInt2Value___ctor
               (OverridableInt2Value_o *__this,Unity_Mathematics_int2_o startingValue,
               MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_AOverridableValue<int2>__ctor__);
  this->super._value.fields = startingValue.fields;
  return;
}


// RVA 0x5c8000


void OverridableInt2Value___ctor
               (OverridableInt2Value_o *__this,int32_t min,int32_t max,MethodInfo *method)

{
  Unity_Mathematics_int2_Fields UVar1;
  
  UVar1.y = max;
  UVar1.x = min;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_AOverridableValue<int2>__ctor__);
  this->super._value.fields = UVar1;
  return;
}


