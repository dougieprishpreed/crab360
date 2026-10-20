// RVA 0x5ca520


void SafeVector2___ctor(Unity_Mathematics_float2_DebuggerProxy_o *__this,
                       Unity_Mathematics_float2_o v,MethodInfo *method)

{
  float fStackX_c;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  fStackX_c = v.fields.y;
  this->x = v.fields.x;
  this->y = fStackX_c;
  return;
}


// RVA 0x5ca4e0


void SafeVector2___ctor(SafeVector2_o *__this,float x,float y,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->x = x;
  this->y = y;
  return;
}


