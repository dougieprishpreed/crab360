// RVA 0x204f5f0


void MoreMountains_Tools_MMFPSUnlock__UpdateSettings
               (MoreMountains_Tools_MMFPSUnlock_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  UnityEngine_QualitySettings__set_vSyncCount(this->VSyncCount);
  iVar1 = this->TargetFPS;
  UnityEngine_Application__set_targetFrameRate(iVar1);
  iVar1 = this->RenderFrameInterval;
  iVar1 = System_Math__Max(1,iVar1);
  if (*(int *)&(UnityEngine_Rendering_OnDemandRendering_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Rendering_OnDemandRendering_TypeInfo);
    UnityEngine_Rendering_OnDemandRendering_TypeInfo->static_fields->m_RenderFrameInterval = iVar1;
    return;
  }
  UnityEngine_Rendering_OnDemandRendering_TypeInfo->static_fields->m_RenderFrameInterval = iVar1;
  return;
}


