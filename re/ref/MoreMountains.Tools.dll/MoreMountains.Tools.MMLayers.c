// RVA 0x203e310


bool MoreMountains_Tools_MMLayers__LayerInLayerMask
               (int32_t layer,UnityEngine_LayerMask_o layerMask,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    ((int32_t)layerMask.fields.m_Mask);
  return ((uint)UVar1.fields.m_Mask >> (layer & 0x1fU) & 1) != 0;
}


