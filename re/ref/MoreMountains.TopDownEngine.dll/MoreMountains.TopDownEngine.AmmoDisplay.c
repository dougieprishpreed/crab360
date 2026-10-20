// RVA 0x20ea220


void MoreMountains_TopDownEngine_AmmoDisplay__Initialization
               (MoreMountains_TopDownEngine_AmmoDisplay_o *__this,MethodInfo *method)

{
  System_Text_StringBuilder_o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Text_StringBuilder_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMProgressBar__Initialization
            ((MoreMountains_Tools_MMProgressBar_o *)__this);
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  ppSVar1 = &this->_stringBuilder;
  this->_stringBuilder = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20ea570


void MoreMountains_TopDownEngine_AmmoDisplay__UpdateTextDisplay
               (MoreMountains_TopDownEngine_AmmoDisplay_o *__this,System_String_o *newText,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = this->TextDisplay;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->TextDisplay;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,newText,(pUVar1->klass->vtable)._75_set_text.method);
  }
  return;
}


// RVA 0x20ea290


void MoreMountains_TopDownEngine_AmmoDisplay__UpdateAmmoDisplays
               (MoreMountains_TopDownEngine_AmmoDisplay_o *__this,bool magazineBased,
               int32_t totalAmmo,int32_t maxAmmo,int32_t ammoInMagazine,int32_t magazineSize,
               bool displayTotal,MethodInfo *method)

{
  System_Text_StringBuilder_o *pSVar1;
  MoreMountains_TopDownEngine_AmmoDisplay_c *pMVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  int32_t __this_00;
  int aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  MethodInfo *pMVar6;
  
  aiStackX_18[0] = totalAmmo;
  aiStackX_20[0] = maxAmmo;
  aiStackX_8[0] = 0;
  if ((((this->_totalAmmoLastTime != aiStackX_18[0]) ||
       (this->_maxAmmoLastTime != aiStackX_20[0])) ||
      (this->_ammoInMagazineLastTime != ammoInMagazine)) ||
     (this->_magazineSizeLastTime != magazineSize)) {
    pSVar1 = this->_stringBuilder;
    if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
    System_Text_StringBuilder__Clear(pSVar1);
    if (magazineBased) {
      pMVar2 = __this->klass;
      pMVar6 = (pMVar2->vtable)._7_UpdateBar.method;
      (*(pMVar2->vtable)._7_UpdateBar.methodPtr)(__this,pMVar2,0);
      pSVar1 = this->_stringBuilder;
      pSVar4 = System_Int32__ToString((int32_t)&ammoInMagazine);
      if (displayTotal == false) {
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
        System_Text_StringBuilder__Append(pSVar1,pSVar4);
        pSVar1 = this->_stringBuilder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
        System_Text_StringBuilder__Append(pSVar1,_Str__);
        __this_00 = (int32_t)&magazineSize;
      }
      else {
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
        System_Text_StringBuilder__Append(pSVar1,pSVar4);
        pSVar1 = this->_stringBuilder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
        System_Text_StringBuilder__Append(pSVar1,_Str__);
        pSVar1 = this->_stringBuilder;
        pSVar4 = System_Int32__ToString((int32_t)&magazineSize);
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
        System_Text_StringBuilder__Append(pSVar1,pSVar4);
        pSVar1 = this->_stringBuilder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
        System_Text_StringBuilder__Append(pSVar1,_Str____);
        __this_00 = (int32_t)aiStackX_8;
        aiStackX_8[0] = aiStackX_18[0] - ammoInMagazine;
      }
      pSVar1 = this->_stringBuilder;
      pSVar4 = System_Int32__ToString(__this_00);
      if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
      System_Text_StringBuilder__Append(pSVar1,pSVar4);
    }
    else {
      pSVar1 = this->_stringBuilder;
      pSVar4 = System_Int32__ToString((int32_t)aiStackX_18);
      if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
      System_Text_StringBuilder__Append(pSVar1,pSVar4);
      pSVar1 = this->_stringBuilder;
      if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
      System_Text_StringBuilder__Append(pSVar1,_Str__);
      pSVar1 = this->_stringBuilder;
      pSVar4 = System_Int32__ToString((int32_t)aiStackX_20);
      if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001820ea55b;
      System_Text_StringBuilder__Append(pSVar1,pSVar4);
      pMVar2 = __this->klass;
      pMVar6 = (pMVar2->vtable)._7_UpdateBar.method;
      (*(pMVar2->vtable)._7_UpdateBar.methodPtr)(__this,pMVar2,0);
    }
    pSVar1 = this->_stringBuilder;
    if (pSVar1 == (System_Text_StringBuilder_o *)0x0) {
code_r0x0001820ea55b:
      /*NullRef*/ THROW();
      return;
    }
    uVar5 = (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
    pMVar2 = __this->klass;
    (*(pMVar2->vtable)._32_UpdateTextDisplay.methodPtr)
              (__this,uVar5,(pMVar2->vtable)._32_UpdateTextDisplay.method,pMVar2,pMVar6);
    this->_totalAmmoLastTime = aiStackX_18[0];
    this->_maxAmmoLastTime = aiStackX_20[0];
    this->_ammoInMagazineLastTime = ammoInMagazine;
    this->_magazineSizeLastTime = magazineSize;
  }
  return;
}


