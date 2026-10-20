// RVA 0x805320


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__AutomateTargetAcquisition
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  MoreMountains_Feedbacks_MMF_Player_o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_SpriteRenderer__o *pSVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppObject *pIVar7;
  System_String_o *__this_01;
  int index;
  
  if (this->BoundSpriteRenderers ==
      (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
    pSVar5 = (System_Collections_Generic_List_SpriteRenderer__o *)
             func_0x00018044fd60(System_Collections_Generic_List<SpriteRenderer>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar5,
               _Method_System_Collections_Generic_List<SpriteRenderer>__ctor__);
    this->BoundSpriteRenderers = pSVar5;
    func_0x00018044ee10(&this->BoundSpriteRenderers);
  }
  else {
    pSVar5 = this->BoundSpriteRenderers;
    iVar2 = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2);
    }
  }
  __this_00 = this->super.Owner;
  if (__this_00 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      pIVar7 = UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar6,
                          _Method_UnityEngine_GameObject_GetComponentInParent<IStatCharacter>__);
      if (pIVar7 != (Il2CppObject *)0x0) {
        pUVar6 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo,pIVar7);
        if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
        }
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__GetComponentsInChildren<object>
                    (pUVar6,true,
                     (System_Collections_Generic_List_T__o *)
                     MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->
                     _reusableRenderers,
                     _Method_UnityEngine_GameObject_GetComponentsInChildren<SpriteRenderer>__);
          pSVar5 = MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->
                   _reusableRenderers;
          if (pSVar5 != (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
            ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                      ((System_Collections_Generic_List_T__o *)this->BoundSpriteRenderers
                       ,(pSVar5->fields)._size + -1,
                       _Method_ContainerExtensions_EnsureCapacity<SpriteRenderer>__);
            index = 0;
            while( true ) {
              if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c ==
                  0) {
                func_0x00018044fe60();
              }
              pSVar5 = MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->
                       _reusableRenderers;
              if (pSVar5 == (System_Collections_Generic_List_SpriteRenderer__o *)0x0)
              goto code_r0x00018080562d;
              if ((pSVar5->fields)._size <= index) break;
              if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c ==
                  0) {
                func_0x00018044fe60();
              }
              pSVar5 = MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->
                       _reusableRenderers;
              if (pSVar5 == (System_Collections_Generic_List_SpriteRenderer__o *)0x0)
              goto code_r0x00018080562d;
              pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar5,index,
                                  _Method_System_Collections_Generic_List<SpriteRenderer>_get_Item__
                                 );
              if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x00018080562d;
              __this_01 = (System_String_o *)func_0x00018347d990(pIVar7,0);
              if (__this_01 == (System_String_o *)0x0) goto code_r0x00018080562d;
              bVar4 = System_String__Contains(__this_01,_Str_Shadow);
              if (!bVar4) {
                pSVar5 = this->BoundSpriteRenderers;
                if (pSVar5 == (System_Collections_Generic_List_SpriteRenderer__o *)0x0)
                goto code_r0x00018080562d;
                FUN_1800036f0(pSVar5,pIVar7,
                              _Method_System_Collections_Generic_List<SpriteRenderer>_Add__);
              }
              index = index + 1;
            }
            if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            pSVar5 = MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->
                     _reusableRenderers;
            if (pSVar5 != (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
              iVar2 = (pSVar5->fields)._size;
              piVar1 = &(pSVar5->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar5->fields)._size = 0;
              if (0 < iVar2) {
                System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x00018080562d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x805d70


float MoreMountains_Feedbacks_MMF_FlickerOnDamage__get_FlickerDuration
                (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *pSVar2;
  code *pcVar3;
  int index;
  int iVar4;
  float fVar5;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_ColourFlickerData_o MStack_28;
  
  if (cRam0000000184bdf252 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Item__
                 );
    cRam0000000184bdf252 = '\x01';
  }
  pSVar2 = this->_flickerColours;
  if (pSVar2 == (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)0x0) {
DAT_180805e1e:
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar5 = (float)(*pcVar3)();
    return fVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  iVar4 = 0;
  index = 0;
  if (0 < iVar1) {
    do {
      pSVar2 = this->_flickerColours;
      if (pSVar2 == (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)0x0)
      goto DAT_180805e1e;
      System_Collections_Generic_List<DataPoint<float4>>__get_Item
                (&MStack_28,pSVar2,index,
                 _Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Item__
                );
      iVar4 = iVar4 + MStack_28.fields.NumFramesVisible;
      index = index + 1;
    } while (index < iVar1);
  }
  return (float)iVar4 * 0.1;
}


// RVA 0x805ca0


float MoreMountains_Feedbacks_MMF_FlickerOnDamage__get_FeedbackDuration
                (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *pSVar2;
  code *pcVar3;
  int index;
  int iVar4;
  float fVar5;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_ColourFlickerData_o MStack_28;
  
  if (cRam0000000184bdf252 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Item__
                 );
    cRam0000000184bdf252 = '\x01';
  }
  pSVar2 = this->_flickerColours;
  if (pSVar2 == (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)0x0) {
code_r0x000180805d61:
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar5 = (float)(*pcVar3)();
    return fVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  iVar4 = 0;
  index = 0;
  if (0 < iVar1) {
    do {
      pSVar2 = this->_flickerColours;
      if (pSVar2 == (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)0x0)
      goto code_r0x000180805d61;
      System_Collections_Generic_List<DataPoint<float4>>__get_Item
                (&MStack_28,pSVar2,index,
                 _Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Item__
                );
      iVar4 = iVar4 + MStack_28.fields.NumFramesVisible;
      index = index + 1;
    } while (index < iVar1);
  }
                                          fVar5 = (float)(*(__this->klass->vtable)._74_ApplyTimeMultiplier.methodPtr)
                           (__this,(ulonglong)(uint)((float)iVar4 * 0.1),
                            (__this->klass->vtable)._74_ApplyTimeMultiplier.method);
  return fVar5;
}


// RVA 0x805640


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__CustomInitialization
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,
               MoreMountains_Feedbacks_MMF_Player_o *owner,MethodInfo *method)

{
  if (this->BoundSpriteRenderers ==
      (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
                                            (*(__this->klass->vtable)._53_AutomateTargetAcquisition.methodPtr)
              (__this,(__this->klass->vtable)._53_AutomateTargetAcquisition.method);
    return;
  }
  return;
}


// RVA 0x805660


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__CustomPlayFeedback
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,
               UnityEngine_Vector3_o *position,float feedbacksIntensity,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMF_Player_o *__this_00;
  System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *pSVar1;
  code *pcVar2;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar3;
  MethodInfo *in_R8;
  
  if (this->super.Active != false) {
    if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
    }
    if ((MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->FeedbackTypeAuthorized
         != false) &&
       (this->BoundSpriteRenderers !=
        (System_Collections_Generic_List_SpriteRenderer__o *)0x0)) {
      __this_00 = this->super.Owner;
      pSVar1 = this->_flickerColours;
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   MoreMountains_Feedbacks_MMF_FlickerOnDamage_<Flicker>d__22_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,in_R8);
      *(undefined4 *)&routine[1].klass = 0;
      routine[2].klass = (System_Collections_IEnumerator_c *)__this;
      func_0x00018044ee10(routine + 2,__this);
      routine[2].monitor = pSVar1;
      func_0x00018044ee10(&routine[2].monitor,pSVar1);
      if (__this_00 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar3 = UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      this->_currentCoroutine = pUVar3;
      func_0x00018044ee10(&this->_currentCoroutine,pUVar3);
    }
  }
  return;
}


// RVA 0x805790


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__CustomReset
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  UnityEngine_Color_Fields UStack_18;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->BoundSpriteRenderers !=
      (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
    UStack_18.r = this->HiddenTintColour.fields.r;
    UStack_18.g = this->HiddenTintColour.fields.g;
    UStack_18.b = this->HiddenTintColour.fields.b;
    UStack_18.a = this->HiddenTintColour.fields.a;
    MoreMountains_Feedbacks_MMF_FlickerOnDamage__SetColour
              (__this,(UnityEngine_Color_o *)&UStack_18);
  }
  return;
}


// RVA 0x8058b0


System_Collections_IEnumerator_o *
MoreMountains_Feedbacks_MMF_FlickerOnDamage__Flicker
          (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,
          System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *flickerColours,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Feedbacks_MMF_FlickerOnDamage_<Flicker>d__22_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = flickerColours;
  func_0x00018044ee10(&__this_00[2].monitor,flickerColours);
  return __this_00;
}


// RVA 0x805970


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__SetColour
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,UnityEngine_Color_o *color,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_SpriteRenderer__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Material_o *__this_01;
  int32_t index;
  UnityEngine_Color_Fields UStack_18;
  
  bVar4 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (!bVar4) {
    pSVar2 = this->BoundSpriteRenderers;
    if (pSVar2 == (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
DAT_180805a87:
      /*NullRef*/ THROW();
      return;
    }
    iVar1 = (pSVar2->fields)._size;
    index = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = this->BoundSpriteRenderers;
        if ((pSVar2 == (System_Collections_Generic_List_SpriteRenderer__o *)0x0) ||
           (__this_00 = (UnityEngine_Renderer_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                   _Method_System_Collections_Generic_List<SpriteRenderer>_get_Item__
                                  ), __this_00 == (UnityEngine_Renderer_o *)0x0))
        goto DAT_180805a87;
        __this_01 = UnityEngine_Renderer__GetMaterial(__this_00);
        if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
        }
        if (__this_01 == (UnityEngine_Material_o *)0x0) goto DAT_180805a87;
        UStack_18.r = (color->fields).r;
        UStack_18.g = (color->fields).g;
        UStack_18.b = (color->fields).b;
        UStack_18.a = (color->fields).a;
        UnityEngine_Material__SetColor
                  (__this_01,
                   MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->
                   COLOUR_TINT_SHADER_HASH,(UnityEngine_Color_o *)&UStack_18);
        index = index + 1;
      } while (index < iVar1);
    }
  }
  return;
}


// RVA 0x8057f0


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__CustomStopFeedback
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,
               UnityEngine_Vector3_o *position,float feedbacksIntensity,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Feedbacks_MMF_Player_o *__this_00;
  code *pcVar4;
  ulonglong uVar5;
  MethodInfo *in_R8;
  bool bVar6;
  System_Type_c *pSStack_18;
  void *pvStack_10;
  
  pSStack_18 = *(System_Type_c **)&position->fields;
  pvStack_10 = (void *)CONCAT44(pvStack_10._4_4_,(position->fields).z);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)&pSStack_18,in_R8);
  (*(__this->klass->vtable)._23_set_IsPlaying.methodPtr)(__this,0);
  if (this->BoundSpriteRenderers !=
      (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
    pSStack_18 = *(System_Type_c **)&this->HiddenTintColour.fields;
    pvStack_10 = *(void **)&this->HiddenTintColour.fields.b;
    MoreMountains_Feedbacks_MMF_FlickerOnDamage__SetColour
              (__this,(UnityEngine_Color_o *)&pSStack_18);
  }
  if (this->_currentCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  __this_00 = this->super.Owner;
  if (__this_00 == (MoreMountains_Feedbacks_MMF_Player_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this_00,this->_currentCoroutine);
  ppUVar1 = &this->_currentCoroutine;
  this->_currentCoroutine = (UnityEngine_Coroutine_o *)0x0;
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


// RVA 0x8057d0


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__CustomRestoreInitialValues
               (Newtonsoft_Json_Linq_JObject_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._86_ClearItems.methodPtr)
            (__this,(__this->klass->vtable)._86_ClearItems.method);
  return;
}


// RVA 0x805940


void MoreMountains_Feedbacks_MMF_FlickerOnDamage__ResetColour
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,MethodInfo *method)

{
  UnityEngine_Color_Fields UStack_18;
  
  if (this->BoundSpriteRenderers !=
      (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
    UStack_18.r = this->HiddenTintColour.fields.r;
    UStack_18.g = this->HiddenTintColour.fields.g;
    UStack_18.b = this->HiddenTintColour.fields.b;
    UStack_18.a = this->HiddenTintColour.fields.a;
    MoreMountains_Feedbacks_MMF_FlickerOnDamage__SetColour
              (__this,(UnityEngine_Color_o *)&UStack_18);
  }
  return;
}


// RVA 0x805be0


void MoreMountains_Feedbacks_MMF_FlickerOnDamage___ctor
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_StaticFields *pMVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *__this_00;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_01;
  MethodInfo *method_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  undefined4 uStack_2c;
  UnityEngine_Keyframe_Fields UStack_28;
  
  if (cRam0000000184bdf256 == '\0') {
    UStack_48.m_OutWeight = -1.178795e-38;
    uStack_2c = 1;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>__ctor__
                 );
    UStack_48.m_OutWeight = -1.1787967e-38;
    uStack_2c = 1;
    il2cpp_init_metadata(&System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_TypeInfo);
    UStack_48.m_OutWeight = -1.1787983e-38;
    uStack_2c = 1;
    il2cpp_init_metadata(&MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
    cRam0000000184bdf256 = '\x01';
  }
  UStack_48.m_OutWeight = -1.178801e-38;
  uStack_2c = 1;
  __this_00 = (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_TypeInfo
                                 );
  UStack_48.m_OutWeight = -1.1788035e-38;
  uStack_2c = 1;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>__ctor__)
  ;
  this->_flickerColours = __this_00;
  UStack_48.m_OutWeight = -1.1788066e-38;
  uStack_2c = 1;
  func_0x00018044ee10(&this->_flickerColours,__this_00);
  if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0) {
    UStack_48.m_OutWeight = -1.17881e-38;
    uStack_2c = 1;
    func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
  }
  pMVar1 = MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields;
  fVar3 = (pMVar1->DEFAULT_HIDDEN_TINT_COLOUR).fields.g;
  fVar4 = (pMVar1->DEFAULT_HIDDEN_TINT_COLOUR).fields.b;
  fVar5 = (pMVar1->DEFAULT_HIDDEN_TINT_COLOUR).fields.a;
  this->HiddenTintColour.fields.r = (pMVar1->DEFAULT_HIDDEN_TINT_COLOUR).fields.r;
  this->HiddenTintColour.fields.g = fVar3;
  this->HiddenTintColour.fields.b = fVar4;
  this->HiddenTintColour.fields.a = fVar5;
  this->super.Active = true;
  this->super.Label = _Str_MMFeedback;
  func_0x00018044ee10(&this->super.Label,_Str_MMFeedback);
  this->super.Chance = 100.0;
  this->super.DisplayColor.fields.r = 0.0;
  this->super.DisplayColor.fields.g = 0.0;
  this->super.DisplayColor.fields.b = 0.0;
  this->super.DisplayColor.fields.a = 1.0;
  this->super.RandomMultiplier.fields.x = 0.8;
  this->super.RandomMultiplier.fields.y = 1.0;
  this->super.RandomDurationMultiplier.fields.x = 0.5;
  this->super.RandomDurationMultiplier.fields.y = 2.0;
  this->super.RangeDistance = 5.0;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,1.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,0.0);
      if (1 < (uint)keys->max_length) {
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar6 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = UStack_48.m_InWeight;
        keys->m_Items[1].fields.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28._0_8_ = uVar6;
        __this_01 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        method_00 = (MethodInfo *)0x0;
        UnityEngine_AnimationCurve___ctor(__this_01,keys);
        this->super.RangeFalloff = __this_01;
        func_0x00018044ee10(&this->super.RangeFalloff,__this_01);
        this->super.RemapRangeFalloff.fields.x = 0.0;
        this->super.RemapRangeFalloff.fields.y = 1.0;
        this->super._lastPlayTimestamp = -1.0;
        this->super._requiredTarget = _Str_;
        func_0x00018044ee10(&this->super._requiredTarget,_Str_);
        this->super._randomDurationMultiplier = 1.0;
        this->super._requiredTargetTextCached = _Str__;
        func_0x00018044ee10(&this->super._requiredTargetTextCached);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
                   (System_Type_o *)0x0,method_00);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x805a90


void MoreMountains_Feedbacks_MMF_FlickerOnDamage___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_SpriteRenderer__o *__this;
  System_Collections_Generic_List_SpriteRenderer__o **ppSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  iVar3 = UnityEngine_Shader__PropertyToID(_Str__ColourTint);
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->COLOUR_TINT_SHADER_HASH =
       iVar3;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->FeedbackTypeAuthorized = true
  ;
  __this = (System_Collections_Generic_List_SpriteRenderer__o *)
           func_0x00018044fd60(System_Collections_Generic_List<SpriteRenderer>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<SpriteRenderer>__ctor__);
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->_reusableRenderers = __this;
  ppSVar4 = &MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->_reusableRenderers
  ;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


