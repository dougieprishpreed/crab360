// RVA 0x206bed0


void MoreMountains_Tools_MMSceneLoadingTextProgress__Awake
               (MoreMountains_Tools_MMSceneLoadingTextProgress_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_UI_Text_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<Text>__);
  ppUVar1 = &this->_text;
  this->_text = pUVar5;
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


// RVA 0x206bf30


void MoreMountains_Tools_MMSceneLoadingTextProgress__SetProgress
               (MoreMountains_Tools_MMSceneLoadingTextProgress_o *__this,float newValue,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  System_Globalization_CultureInfo_o *provider;
  System_String_o *pSVar3;
  float value;
  float __this_00;
  
  value = MoreMountains_Tools_MMMaths__Remap
                    (newValue,0.0,1.0,this->RemapMin,this->RemapMax);
  MoreMountains_Tools_MMMaths__RoundToDecimal
            (value,this->NumberOfDecimals);
  pUVar1 = this->_text;
  provider = System_Globalization_CultureInfo__get_InvariantCulture();
  pSVar3 = System_Single__ToString(__this_00,(System_IFormatProvider_o *)provider)
  ;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206c000


void MoreMountains_Tools_MMSceneLoadingTextProgress___ctor
               (MoreMountains_Tools_MMSceneLoadingTextProgress_o *__this,MethodInfo *method)

{
  this->RemapMax = 100.0;
  return;
}


