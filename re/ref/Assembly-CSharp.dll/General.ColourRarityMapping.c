// RVA 0x7d5a50


void General_ColourRarityMapping__DoCopyFrom
               (General_ColourRarityMapping_o *__this,UnityEngine_Color_o *ownData,
               UnityEngine_Color_o *otherData,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (otherData->fields).g;
  fVar2 = (otherData->fields).b;
  fVar3 = (otherData->fields).a;
  (ownData->fields).r = (otherData->fields).r;
  (ownData->fields).g = fVar1;
  (ownData->fields).b = fVar2;
  (ownData->fields).a = fVar3;
  return;
}


// RVA 0x7d5a60


void General_ColourRarityMapping___ctor(General_ColourRarityMapping_o *__this,MethodInfo *method)

{
  return;
}


