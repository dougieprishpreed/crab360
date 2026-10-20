// RVA 0x20217a0


bool MoreMountains_Tools_LayermaskExtensions__MMContains
               (UnityEngine_LayerMask_o mask,int32_t layer,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_LayerMask_Fields UStackX_8;
  
  UStackX_8 = mask.fields.m_Mask;
  uVar1 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                    ((UnityEngine_Touch_o *)&UStackX_8);
  return 0 < (int)(1 << ((byte)layer & 0x1f) & uVar1);
}


// RVA 0x2021740


bool MoreMountains_Tools_LayermaskExtensions__MMContains
               (UnityEngine_LayerMask_o mask,UnityEngine_GameObject_o *gameobject,MethodInfo *method
               )

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  int32_t iVar4;
  UnityEngine_LayerMask_Fields UStackX_8;
  
  UStackX_8 = mask.fields.m_Mask;
  uVar3 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                    ((UnityEngine_Touch_o *)&UStackX_8);
  if (gameobject != (UnityEngine_GameObject_o *)0x0) {
    iVar4 = UnityEngine_GameObject__get_layer(gameobject);
    return 0 < (int)(uVar3 & 1 << ((byte)iVar4 & 0x1f));
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


