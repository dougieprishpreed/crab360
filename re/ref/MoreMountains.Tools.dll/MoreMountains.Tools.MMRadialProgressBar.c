// RVA 0x2034610


void MoreMountains_Tools_MMRadialProgressBar__Awake
               (MoreMountains_Tools_MMRadialProgressBar_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_UI_Image_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Image>__);
  ppUVar1 = &this->_radialImage;
  this->_radialImage = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x2034660


void MoreMountains_Tools_MMRadialProgressBar__UpdateBar
               (MoreMountains_Tools_MMRadialProgressBar_o *__this,float currentValue,float minValue,
               float maxValue,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  
  fVar5 = MoreMountains_Tools_MMMaths__Remap
                    (currentValue,minValue,maxValue,this->StartValue,
                     this->EndValue);
  pUVar2 = this->_radialImage;
  this->_newPercent = fVar5;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  pUVar2 = this->_radialImage;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar2,this->_newPercent);
    pUVar2 = this->_radialImage;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      if (1.0 - this->Tolerance < (pUVar2->fields).m_FillAmount) {
        UnityEngine_UI_Image__set_fillAmount(pUVar2,1.0);
      }
      pUVar2 = this->_radialImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        fVar5 = this->Tolerance;
        pfVar1 = &(pUVar2->fields).m_FillAmount;
        if (fVar5 < *pfVar1 || fVar5 == *pfVar1) {
          return;
        }
        UnityEngine_UI_Image__set_fillAmount(pUVar2,0.0);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2034790


void MoreMountains_Tools_MMRadialProgressBar___ctor
               (MoreMountains_Tools_MMRadialProgressBar_o *__this,MethodInfo *method)

{
  this->StartValue = 1.0;
  this->Tolerance = 0.01;
  return;
}


