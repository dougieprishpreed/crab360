// RVA 0x206b790


void MoreMountains_Tools_MMSceneLoadingImageProgress__Awake
               (MoreMountains_Tools_MMSceneLoadingImageProgress_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Image_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_UI_Image_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Image>__);
  ppUVar1 = &this->_image;
  this->_image = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x206b7f0


void MoreMountains_Tools_MMSceneLoadingImageProgress__SetProgress
               (MoreMountains_Tools_MMSceneLoadingImageProgress_o *__this,float newValue,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 in_RDX;
  
  pUVar1 = this->_image;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (newValue < 0.0) {
      newValue = 0.0;
    }
    else if (1.0 < newValue) {
      newValue = 1.0;
    }
    bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<float>
                      (&(pUVar1->fields).m_FillAmount,newValue,
                       _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<float>__);
    if (bVar3) {
      (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


