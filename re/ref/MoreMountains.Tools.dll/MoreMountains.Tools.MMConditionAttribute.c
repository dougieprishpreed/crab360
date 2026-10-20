// RVA 0x1ffcb60


void MoreMountains_Tools_MMConditionAttribute___ctor
               (MoreMountains_Tools_MMConditionAttribute_o *__this,System_String_o *conditionBoolean
               ,MethodInfo *method)

{
  this->ConditionBoolean = _Str_;
  func_0x00018044ee10(&this->ConditionBoolean);
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  this->ConditionBoolean = conditionBoolean;
  func_0x00018044ee10(&this->ConditionBoolean,conditionBoolean);
  this->Hidden = false;
  return;
}


// RVA 0x1ffcad0


void MoreMountains_Tools_MMConditionAttribute___ctor
               (MoreMountains_Tools_MMConditionAttribute_o *__this,System_String_o *conditionBoolean
               ,bool hideInInspector,MethodInfo *method)

{
  this->ConditionBoolean = _Str_;
  func_0x00018044ee10(&this->ConditionBoolean);
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  this->ConditionBoolean = conditionBoolean;
  func_0x00018044ee10(&this->ConditionBoolean,conditionBoolean);
  this->Hidden = hideInInspector;
  this->Negative = false;
  return;
}


// RVA 0x1ffcbd0


void MoreMountains_Tools_MMConditionAttribute___ctor
               (MoreMountains_Tools_MMConditionAttribute_o *__this,System_String_o *conditionBoolean
               ,bool hideInInspector,bool negative,MethodInfo *method)

{
  this->ConditionBoolean = _Str_;
  func_0x00018044ee10(&this->ConditionBoolean);
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  this->ConditionBoolean = conditionBoolean;
  func_0x00018044ee10(&this->ConditionBoolean,conditionBoolean);
  this->Hidden = hideInInspector;
  this->Negative = negative;
  return;
}


