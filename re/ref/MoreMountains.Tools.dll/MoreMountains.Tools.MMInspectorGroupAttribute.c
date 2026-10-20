// RVA 0x1ffd120


void MoreMountains_Tools_MMInspectorGroupAttribute___ctor
               (MoreMountains_Tools_MMInspectorGroupAttribute_o *__this,System_String_o *groupName,
               bool groupAllFieldsUntilNextGroupAttribute,int32_t groupColorIndex,MethodInfo *method
               )

{
  int32_t iVar1;
  
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  this->GroupName = groupName;
  func_0x00018044ee10(&this->GroupName,groupName);
  this->GroupAllFieldsUntilNextGroupAttribute = groupAllFieldsUntilNextGroupAttribute;
  iVar1 = 0x8b;
  if (groupColorIndex < 0x8c) {
    iVar1 = groupColorIndex;
  }
  this->GroupColorIndex = iVar1;
  return;
}


