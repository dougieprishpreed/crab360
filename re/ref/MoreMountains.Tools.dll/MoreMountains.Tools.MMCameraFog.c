// RVA 0x200e390


void MoreMountains_Tools_MMCameraFog__Awake
               (MoreMountains_Tools_MMCameraFog_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_FogSettings_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_FogSettings_o *__this_00;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this_00 = (MoreMountains_Tools_FogSettings_o *)
              func_0x00018044fd60(MoreMountains_Tools_FogSettings_TypeInfo);
  (__this_00->fields).FogEnabled = true;
  (__this_00->fields).FogColor.fields.r = 1.0;
  (__this_00->fields).FogColor.fields.g = 1.0;
  (__this_00->fields).FogColor.fields.b = 1.0;
  (__this_00->fields).FogColor.fields.a = 1.0;
  (__this_00->fields).FogDensity = 0.01;
  (__this_00->fields).FogMode = 3;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  ppMVar1 = &this->_previousSettings;
  this->_previousSettings = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x200e490


void MoreMountains_Tools_MMCameraFog__OnPreRender
               (MoreMountains_Tools_MMCameraFog_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_FogSettings_o *pMVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Color_o *pUVar7;
  float fVar8;
  UnityEngine_Color_Fields UStack_18;
  
  pMVar1 = this->_previousSettings;
  bVar5 = UnityEngine_RenderSettings__get_fog();
  if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
    (pMVar1->fields).FogEnabled = bVar5;
    pMVar1 = this->_previousSettings;
    pUVar7 = UnityEngine_RenderSettings__get_fogColor
                       ((UnityEngine_Color_o *)&UStack_18);
    if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
      fVar8 = (pUVar7->fields).g;
      fVar3 = (pUVar7->fields).b;
      fVar4 = (pUVar7->fields).a;
      (pMVar1->fields).FogColor.fields.r = (pUVar7->fields).r;
      (pMVar1->fields).FogColor.fields.g = fVar8;
      (pMVar1->fields).FogColor.fields.b = fVar3;
      (pMVar1->fields).FogColor.fields.a = fVar4;
      pMVar1 = this->_previousSettings;
      fVar8 = UnityEngine_RenderSettings__get_fogDensity();
      if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
        (pMVar1->fields).FogDensity = fVar8;
        pMVar1 = this->_previousSettings;
        iVar6 = UnityEngine_RenderSettings__get_fogMode();
        if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
          (pMVar1->fields).FogMode = iVar6;
          pMVar1 = this->Settings;
          if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
            UnityEngine_RenderSettings__set_fog((pMVar1->fields).FogEnabled);
            pMVar1 = this->Settings;
            if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
              UStack_18.r = (pMVar1->fields).FogColor.fields.r;
              UStack_18.g = (pMVar1->fields).FogColor.fields.g;
              UStack_18.b = (pMVar1->fields).FogColor.fields.b;
              UStack_18.a = (pMVar1->fields).FogColor.fields.a;
              UnityEngine_RenderSettings__set_fogColor
                        ((UnityEngine_Color_o *)&UStack_18);
              pMVar1 = this->Settings;
              if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
                UnityEngine_RenderSettings__set_fogDensity
                          ((pMVar1->fields).FogDensity);
                pMVar1 = this->Settings;
                if (pMVar1 != (MoreMountains_Tools_FogSettings_o *)0x0) {
                  iVar6 = (pMVar1->fields).FogMode;
                  if (pcRam0000000184bf2160 == (code *)0x0) {
                    pcRam0000000184bf2160 = (code *)FUN_18044fe30(&UNK_183ac64d8,0);
                  }
                                                          (*pcRam0000000184bf2160)(iVar6);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200e420


void MoreMountains_Tools_MMCameraFog__OnPostRender
               (MoreMountains_Tools_MMCameraFog_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_FogSettings_o *pMVar2;
  code *pcVar3;
  UnityEngine_Color_Fields UStack_18;
  
  pMVar2 = this->_previousSettings;
  if (pMVar2 != (MoreMountains_Tools_FogSettings_o *)0x0) {
    UnityEngine_RenderSettings__set_fog((pMVar2->fields).FogEnabled);
    pMVar2 = this->_previousSettings;
    if (pMVar2 != (MoreMountains_Tools_FogSettings_o *)0x0) {
      UStack_18.r = (pMVar2->fields).FogColor.fields.r;
      UStack_18.g = (pMVar2->fields).FogColor.fields.g;
      UStack_18.b = (pMVar2->fields).FogColor.fields.b;
      UStack_18.a = (pMVar2->fields).FogColor.fields.a;
      UnityEngine_RenderSettings__set_fogColor((UnityEngine_Color_o *)&UStack_18);
      pMVar2 = this->_previousSettings;
      if (pMVar2 != (MoreMountains_Tools_FogSettings_o *)0x0) {
        UnityEngine_RenderSettings__set_fogDensity((pMVar2->fields).FogDensity);
        pMVar2 = this->_previousSettings;
        if (pMVar2 != (MoreMountains_Tools_FogSettings_o *)0x0) {
          iVar1 = (pMVar2->fields).FogMode;
          if (pcRam0000000184bf2160 == (code *)0x0) {
            pcRam0000000184bf2160 = (code *)FUN_18044fe30(&UNK_183ac64d8,0);
          }
                                                  (*pcRam0000000184bf2160)(iVar1);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


