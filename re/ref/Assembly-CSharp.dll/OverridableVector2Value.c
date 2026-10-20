// RVA 0x5c81a0


void OverridableVector2Value___ctor
               (OverridableVector2Value_o *__this,UnityEngine_Vector2_o startingValue,
               MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_AOverridableValue<Vector2>__ctor__);
  this->super._value.fields = startingValue.fields;
  return;
}


// RVA 0x5c8140


void OverridableVector2Value___ctor
               (OverridableVector2Value_o *__this,float min,float max,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  
  UVar1.y = max;
  UVar1.x = min;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_AOverridableValue<Vector2>__ctor__);
  this->super._value.fields = UVar1;
  return;
}


