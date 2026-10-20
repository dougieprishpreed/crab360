// RVA 0x5ca560


void SafeVector3___ctor(SafeVector3_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->x = 0.0;
  this->y = 0.0;
  this->z = 0.0;
  return;
}


// RVA 0x5ca5c0


void SafeVector3___ctor(SafeVector3_o *__this,UnityEngine_Vector2_o vector,MethodInfo *method)

{
  float fStackX_c;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  fStackX_c = vector.fields.y;
  this->x = vector.fields.x;
  this->y = fStackX_c;
  this->z = 0.0;
  return;
}


// RVA 0x5ca580


void SafeVector3___ctor(Unity_Mathematics_uint3_DebuggerProxy_o *__this,Unity_Mathematics_uint3_o *v
                       ,MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->x = (v->fields).x;
  this->y = (v->fields).y;
  this->z = (v->fields).z;
  return;
}


// RVA 0x5ca610


void SafeVector3___ctor(SafeVector3_o *__this,float x,float y,float z,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->x = x;
  this->y = y;
  this->z = z;
  return;
}


// RVA 0x5ca660


SafeVector3_o * SafeVector3__op_Implicit(UnityEngine_Vector2_o value,MethodInfo *method)

{
  SafeVector3_o *__this;
  MethodInfo *in_R8;
  float fStackX_1c;
  
  fStackX_1c = value.fields.y;
  __this = (SafeVector3_o *)func_0x00018044fd60(SafeVector3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->x = value.fields.x;
  this->y = fStackX_1c;
  this->z = 0.0;
  return __this;
}


// RVA 0x5ca6e0


SafeVector3_o * SafeVector3__op_Implicit(UnityEngine_Vector3_o *value,MethodInfo *method)

{
  SafeVector3_o *__this;
  MethodInfo *in_R8;
  
  __this = (SafeVector3_o *)func_0x00018044fd60(SafeVector3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->x = (value->fields).x;
  this->y = (value->fields).y;
  this->z = (value->fields).z;
  return __this;
}


