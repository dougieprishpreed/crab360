// RVA 0x204f4a0


MoreMountains_Tools_MMFPSCounter_o *
MoreMountains_Tools_MMFPSCounter__get_Instance(MethodInfo *method)

{
  if (*(int *)&(MoreMountains_Tools_MMFPSCounter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMFPSCounter_TypeInfo);
  }
  return MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x204f4f0


void MoreMountains_Tools_MMFPSCounter__set_Instance
               (MoreMountains_Tools_MMFPSCounter_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMFPSCounter_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(MoreMountains_Tools_MMFPSCounter_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMFPSCounter_TypeInfo);
  }
  MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField = value;
  pMVar3 = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x204f560


void MoreMountains_Tools_MMFPSCounter__set_IsShowing
               (MoreMountains_Tools_MMFPSCounter_o *__this,bool value,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  
  pTVar1 = this->_text;
  this->__isShowing = value;
  bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar1);
  if (bVar3) {
    pTVar1 = this->_text;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pTVar1,value);
  }
  return;
}


// RVA 0x204b370


void MoreMountains_Tools_MMFPSCounter__Awake
               (MoreMountains_Tools_MMFPSCounter_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMFPSCounter_o *x;
  MoreMountains_Tools_MMFPSCounter_StaticFields *pMVar3;
  bool bVar4;
  System_Type_o *arg0;
  System_String_o *message;
  ulonglong uVar5;
  
  x = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___Found_multiple_Instances_active_at_the_same_time,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
  }
  MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField = __this;
  pMVar3 = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x204b4f0


void MoreMountains_Tools_MMFPSCounter__OnDestroy
               (MoreMountains_Tools_MMFPSCounter_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMFPSCounter_o *x;
  bool bVar1;
  
  x = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this);
  if (bVar1) {
    MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField =
         (MoreMountains_Tools_MMFPSCounter_o *)0x0;
    func_0x00018044ee10(MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields,0);
  }
  return;
}


// RVA 0x204b620


void MoreMountains_Tools_MMFPSCounter__Start
               (MoreMountains_Tools_MMFPSCounter_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  
  pTVar5 = this->_text;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pTVar5 = (TMPro_TextMeshProUGUI_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    this->_text = pTVar5;
    func_0x00018044ee10(&this->_text);
    pTVar5 = this->_text;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      uVar3 = _Str_FPSCounter_requires_a_GUIText_component_;
      pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
        FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,uVar3);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  pTVar5 = this->_text;
  if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pTVar5,this->__isShowing);
    this->_timeLeft = this->UpdateInterval;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x204b740


void MoreMountains_Tools_MMFPSCounter__Update
               (MoreMountains_Tools_MMFPSCounter_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_array *pSVar3;
  code *pcVar4;
  int iVar5;
  System_String_o *pSVar6;
  TMPro_TextMeshProUGUI_c *pTVar7;
  int iVar8;
  ulonglong uVar9;
  TMPro_TextMeshProUGUI_o *pTVar10;
  uint uVar11;
  MethodInfo *pMVar12;
  float fVar13;
  float fVar14;
  
  fVar13 = UnityEngine_Time__get_timeScale();
  fVar14 = UnityEngine_Time__get_deltaTime();
  if ((1.4013e-45 <= fVar13) && (1.4013e-45 <= fVar14)) {
    this->_framesDrawnInTheInterval = this->_framesDrawnInTheInterval + 1.0;
    this->_framesAccumulated = fVar13 / fVar14 + this->_framesAccumulated;
    fVar13 = this->_timeLeft;
    fVar14 = UnityEngine_Time__get_deltaTime();
    fVar13 = fVar13 - fVar14;
    this->_timeLeft = fVar13;
    if (fVar13 <= 0.0) {
      fVar14 = this->_framesAccumulated / this->_framesDrawnInTheInterval;
      fVar13 = 0.0;
      if ((0.0 <= fVar14) && (fVar13 = 300.0, fVar14 <= 300.0)) {
        fVar13 = fVar14;
      }
      this->_framesAccumulated = 0.0;
      this->_framesDrawnInTheInterval = 0.0;
      iVar8 = this->_totalFrames + 1;
      this->_timeLeft = this->UpdateInterval;
      uVar11 = (uint)fVar13;
      this->_totalFrames = iVar8;
      this->_currentFPS = uVar11;
      iVar5 = uVar11 - this->_average;
      uVar9 = (longlong)iVar5 % (longlong)iVar8 & 0xffffffff;
      piVar1 = &this->_average;
      *piVar1 = *piVar1 + iVar5 / iVar8;
      if ((this->__isShowing != false) && (uVar11 < 0x12d)) {
        iVar5 = this->Mode;
        if (iVar5 == 0) {
          pTVar10 = this->_text;
          if (*(int *)&(MoreMountains_Tools_MMFPSCounter_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(MoreMountains_Tools_MMFPSCounter_TypeInfo,uVar9);
          }
          pSVar3 = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_stringsFrom00To300;
          if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018204b9bf;
          uVar11 = this->_currentFPS;
          if ((uint)pSVar3->max_length <= uVar11) goto code_r0x00018204b9c5;
          if (pTVar10 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018204b9bf;
          pTVar7 = pTVar10->klass;
          pSVar6 = pSVar3->m_Items[(int)uVar11];
          pMVar12 = (pTVar7->vtable)._66_set_text.method;
        }
        else {
          if (iVar5 != 1) {
            if (iVar5 != 2) {
              return;
            }
            pTVar10 = this->_text;
            if (*(int *)&(MoreMountains_Tools_MMFPSCounter_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(MoreMountains_Tools_MMFPSCounter_TypeInfo,uVar9);
            }
            pSVar3 = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_stringsFrom00To300;
            if (pSVar3 != (System_String_array *)0x0) {
              uVar11 = this->_currentFPS;
              if (((uint)pSVar3->max_length <= uVar11) ||
                 (uVar2 = this->_average, (uint)pSVar3->max_length <= uVar2))
              goto code_r0x00018204b9c5;
              pSVar6 = System_String__Concat
                                 (pSVar3->m_Items[(int)uVar11],_Str____,pSVar3->m_Items[(int)uVar2]);
              if (pTVar10 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                                        (*(pTVar10->klass->vtable)._66_set_text.methodPtr)
                          (pTVar10,pSVar6,(pTVar10->klass->vtable)._66_set_text.method);
                return;
              }
            }
code_r0x00018204b9bf:
            /*NullRef*/ THROW();
            return;
          }
          pTVar10 = this->_text;
          if (*(int *)&(MoreMountains_Tools_MMFPSCounter_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(MoreMountains_Tools_MMFPSCounter_TypeInfo,uVar9);
          }
          pSVar3 = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_stringsFrom00To300;
          if (pSVar3 == (System_String_array *)0x0) goto code_r0x00018204b9bf;
          uVar11 = this->_average;
          if ((uint)pSVar3->max_length <= uVar11) {
code_r0x00018204b9c5:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if (pTVar10 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x00018204b9bf;
          pTVar7 = pTVar10->klass;
          pSVar6 = pSVar3->m_Items[(int)uVar11];
          pMVar12 = (pTVar7->vtable)._66_set_text.method;
        }
        (*(pTVar7->vtable)._66_set_text.methodPtr)(pTVar10,pSVar6,pMVar12);
      }
    }
  }
  return;
}


// RVA 0x204f490


void MoreMountains_Tools_MMFPSCounter___ctor
               (MoreMountains_Tools_MMFPSCounter_o *__this,MethodInfo *method)

{
  this->UpdateInterval = 0.3;
  return;
}


// RVA 0x204b9d0


void MoreMountains_Tools_MMFPSCounter___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  lVar4 = func_0x00018044ee90(string___TypeInfo,0x12d);
  if (lVar4 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(int *)(lVar4 + 0x18) == 0) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  *(undefined8 *)(lVar4 + 0x20) = _Str_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)(lVar4 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


