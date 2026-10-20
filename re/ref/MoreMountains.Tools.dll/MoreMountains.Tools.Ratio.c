// RVA 0x2020310


void MoreMountains_Tools_Ratio___ctor
               (MoreMountains_Tools_Ratio_o *__this,bool drawRatio,UnityEngine_Vector2_o size,
               UnityEngine_Color_o *ratioColor,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  this->DrawRatio = true;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)size.fields);
  fVar1 = (ratioColor->fields).r;
  fVar2 = (ratioColor->fields).g;
  fVar3 = (ratioColor->fields).b;
  fVar4 = (ratioColor->fields).a;
  this->DrawRatio = drawRatio;
  this->Size.fields = size.fields;
  this->RatioColor.fields.r = fVar1;
  this->RatioColor.fields.g = fVar2;
  this->RatioColor.fields.b = fVar3;
  this->RatioColor.fields.a = fVar4;
  return;
}


