// RVA 0x1ffca70


void MoreMountains_Tools_MMColorAttribute___ctor
               (MoreMountains_Tools_MMColorAttribute_o *__this,float red,float green,float blue,
               MethodInfo *method)

{
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  this->color.fields.g = red;
  this->color.fields.b = green;
  this->color.fields.a = blue;
  *(undefined4 *)&__this->field_0x24 = 0x3f800000;
  return;
}


