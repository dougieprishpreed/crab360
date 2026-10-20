// RVA 0x202fe70


void MoreMountains_Tools_MMHealthBar__OnEnable
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMHealthBar_c *pMVar1;
  
  pMVar1 = __this->klass;
  this->_finalHideStarted = false;
  this->_showBar = false;
                                          (*(pMVar1->vtable)._5_SetInitialActiveState.methodPtr)
            (__this,(pMVar1->vtable)._5_SetInitialActiveState.method);
  return;
}


// RVA 0x202ff30


void MoreMountains_Tools_MMHealthBar__SetInitialActiveState
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *x;
  bool bVar1;
  
  if (this->AlwaysVisible == false) {
    x = this->_progressBar;
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar1) {
                                              (*(__this->klass->vtable)._6_ShowBar.methodPtr)
                (__this,0,(__this->klass->vtable)._6_ShowBar.method);
      return;
    }
  }
  return;
}


// RVA 0x202ffc0


void MoreMountains_Tools_MMHealthBar__ShowBar
               (MoreMountains_Tools_MMHealthBar_o *__this,bool state,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = this->_progressBar;
  if (__this_00 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,state);
      if (!state) {
        this->_showBar = state;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202e870


bool MoreMountains_Tools_MMHealthBar__BarIsShown
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_progressBar;
  if (__this_00 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c2 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__)
        ;
        DAT_184bf30c2 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3150 == (code *)0x0) {
          _DAT_184bf3150 = (code *)FUN_18044fe30(&UNK_183acf9d0);
        }
                                                uVar3 = (*_DAT_184bf3150)(lVar1);
        return (bool)uVar3;
      }
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x202fa60


void MoreMountains_Tools_MMHealthBar__Initialization
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  MoreMountains_Tools_MMProgressBar_c *pMVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Quaternion_o *pUVar13;
  MoreMountains_Tools_MMProgressBar_o *pMVar14;
  UnityEngine_GameObject_o *go;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *p;
  UnityEngine_Object_o *__this_01;
  System_String_o *pSVar15;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Quaternion_Fields aUStack_58 [5];
  
  pMVar14 = this->_progressBar;
  this->_finalHideStarted = false;
  bVar10 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar14,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar10) {
                                            (*(__this->klass->vtable)._6_ShowBar.methodPtr)
              (__this,(ulonglong)this->AlwaysVisible,
               (__this->klass->vtable)._6_ShowBar.method);
    return;
  }
  iVar7 = this->HealthBarType;
  if (iVar7 == 0) {
    pMVar14 = this->HealthBarPrefab;
    bVar10 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar14,(UnityEngine_Object_o *)0x0);
    if (bVar10) {
      pSVar15 = (System_String_o *)func_0x00018347d990();
      pSVar15 = System_String__Concat
                          (pSVar15,_Str____the_HealthBar_has_no_prefab_associated_to_it__nothing_wil
                           );
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar15);
      return;
    }
    pMVar14 = this->HealthBarPrefab;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto DAT_18202fe5d;
    pUVar12 = UnityEngine_Transform__get_position(&UStack_68,pUVar11);
    fVar1 = this->HealthBarOffset.fields.x;
    fVar2 = this->HealthBarOffset.fields.y;
    fVar3 = this->HealthBarOffset.fields.z;
    fVar4 = (pUVar12->fields).x;
    fVar5 = (pUVar12->fields).y;
    fVar6 = (pUVar12->fields).z;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto DAT_18202fe5d;
    pUVar13 = UnityEngine_Transform__get_rotation
                        ((UnityEngine_Quaternion_o *)aUStack_58,pUVar11);
    aUStack_58[0].x = (pUVar13->fields).x;
    aUStack_58[0].y = (pUVar13->fields).y;
    aUStack_58[0].z = (pUVar13->fields).z;
    aUStack_58[0].w = (pUVar13->fields).w;
    UStack_68.fields.x = fVar1 + fVar4;
    UStack_68.fields.y = fVar2 + fVar5;
    UStack_68.fields.z = fVar3 + fVar6;
    pMVar14 = (MoreMountains_Tools_MMProgressBar_o *)
              UnityEngine_Object__Instantiate<object>
                        ((Il2CppObject *)pMVar14,&UStack_68,(UnityEngine_Quaternion_o *)aUStack_58,
                         _Method_UnityEngine_Object_Instantiate<MMProgressBar>__);
    this->_progressBar = pMVar14;
    func_0x00018044ee10(&this->_progressBar);
    pMVar14 = this->_progressBar;
    if (pMVar14 == (MoreMountains_Tools_MMProgressBar_o *)0x0) goto DAT_18202fe5d;
    go = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar14)
    ;
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto DAT_18202fe5d;
    scene = UnityEngine_GameObject__get_scene(__this_00);
    UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene(go,scene);
    pMVar14 = this->_progressBar;
    if (pMVar14 == (MoreMountains_Tools_MMProgressBar_o *)0x0) goto DAT_18202fe5d;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pMVar14);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto DAT_18202fe5d;
    UnityEngine_Transform__set_parentInternal(pUVar11,p);
    pMVar14 = this->_progressBar;
    if ((pMVar14 == (MoreMountains_Tools_MMProgressBar_o *)0x0) ||
       (__this_01 = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pMVar14),
       __this_01 == (UnityEngine_Object_o *)0x0)) goto DAT_18202fe5d;
    UnityEngine_Object__set_name(__this_01,_Str_HealthBar);
  }
  else if (iVar7 == 1) {
    (*(__this->klass->vtable)._9_DrawHealthBar.methodPtr)
              (__this,(__this->klass->vtable)._9_DrawHealthBar.method);
    (*(__this->klass->vtable)._12_UpdateDrawnColors.methodPtr)(__this);
  }
  else if (iVar7 == 2) {
    this->_progressBar = this->TargetProgressBar;
    func_0x00018044ee10(&this->_progressBar);
  }
  if (this->AlwaysVisible == false) {
    (*(__this->klass->vtable)._6_ShowBar.methodPtr)(__this);
  }
  pMVar14 = this->_progressBar;
  bVar10 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar14,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar10) {
    pMVar14 = this->_progressBar;
    if (pMVar14 == (MoreMountains_Tools_MMProgressBar_o *)0x0) {
DAT_18202fe5d:
      /*NullRef*/ THROW();
      return;
    }
    pMVar8 = pMVar14->klass;
    (*(pMVar8->vtable)._8_SetBar.methodPtr)
              (pMVar14,pMVar8,0,0x42c80000,(pMVar8->vtable)._8_SetBar.method);
  }
  return;
}


// RVA 0x202e8a0


void MoreMountains_Tools_MMHealthBar__DrawHealthBar
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_Gradient_o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  bool bVar5;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_Object_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_String_o *pSVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  MoreMountains_Tools_MMProgressBar_o *pMVar11;
  MoreMountains_Tools_MMFollowTarget_o *pMVar12;
  UnityEngine_Canvas_o *__this_01;
  UnityEngine_RectTransform_o *pUVar13;
  UnityEngine_Object_o *__this_02;
  UnityEngine_UI_Image_o *pUVar14;
  UnityEngine_RectTransform_o *pUVar15;
  UnityEngine_Vector2_o UVar16;
  UnityEngine_Color_o *pUVar17;
  Il2CppObject *pIVar18;
  UnityEngine_Vector2_o value_02;
  UnityEngine_Vector2_o value_03;
  UnityEngine_Vector2_o value_04;
  float fStackX_1c;
  UnityEngine_Color_Fields aUStack_48 [3];
  
  pUVar6 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)pUVar6);
  pUVar7 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
    scene = UnityEngine_GameObject__get_scene(pUVar7);
    UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
              ((UnityEngine_GameObject_o *)pUVar6,scene);
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      pSVar8 = (System_String_o *)func_0x00018347d990(pUVar7,0);
      pSVar8 = System_String__Concat(_Str_HealthBar_,pSVar8);
      if (pUVar6 != (UnityEngine_Object_o *)0x0) {
        UnityEngine_Object__set_name(pUVar6,pSVar8);
        if (this->NestDrawnHealthBar != false) {
          pUVar9 = UnityEngine_GameObject__get_transform
                             ((UnityEngine_GameObject_o *)pUVar6);
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018202f9e0;
          UnityEngine_Transform__set_parentInternal(pUVar9,pUVar10);
        }
        pMVar11 = (MoreMountains_Tools_MMProgressBar_o *)
                  UnityEngine_GameObject__AddComponent<object>
                            ((UnityEngine_GameObject_o *)pUVar6,
                             _Method_UnityEngine_GameObject_AddComponent<MMProgressBar>__);
        this->_progressBar = pMVar11;
        func_0x00018044ee10(&this->_progressBar,pMVar11);
        pMVar12 = (MoreMountains_Tools_MMFollowTarget_o *)
                  UnityEngine_GameObject__AddComponent<object>
                            ((UnityEngine_GameObject_o *)pUVar6,
                             _Method_UnityEngine_GameObject_AddComponent<MMFollowTarget>__);
        this->_followTransform = pMVar12;
        func_0x00018044ee10(&this->_followTransform);
        pMVar12 = this->_followTransform;
        if (pMVar12 != (MoreMountains_Tools_MMFollowTarget_o *)0x0) {
          fVar1 = this->HealthBarOffset.fields.y;
          fVar2 = this->HealthBarOffset.fields.z;
          (pMVar12->fields).Offset.fields.x = this->HealthBarOffset.fields.x;
          (pMVar12->fields).Offset.fields.y = fVar1;
          (pMVar12->fields).Offset.fields.z = fVar2;
          pMVar12 = this->_followTransform;
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pMVar12 != (MoreMountains_Tools_MMFollowTarget_o *)0x0) {
            (pMVar12->fields).Target = pUVar9;
            func_0x00018044ee10(&(pMVar12->fields).Target,pUVar9);
            pMVar12 = this->_followTransform;
            if (pMVar12 != (MoreMountains_Tools_MMFollowTarget_o *)0x0) {
              (pMVar12->fields).FollowRotation = false;
              pMVar12 = this->_followTransform;
              if (pMVar12 != (MoreMountains_Tools_MMFollowTarget_o *)0x0) {
                (pMVar12->fields).InterpolatePosition = false;
                pMVar12 = this->_followTransform;
                if (pMVar12 != (MoreMountains_Tools_MMFollowTarget_o *)0x0) {
                  (pMVar12->fields).InterpolateRotation = false;
                  pMVar12 = this->_followTransform;
                  if (pMVar12 != (MoreMountains_Tools_MMFollowTarget_o *)0x0) {
                    (pMVar12->fields).UpdateMode = this->FollowTargetMode;
                    __this_01 = (UnityEngine_Canvas_o *)
                                UnityEngine_GameObject__AddComponent<object>
                                          ((UnityEngine_GameObject_o *)pUVar6,
                                           _Method_UnityEngine_GameObject_AddComponent<Canvas>__);
                    if (__this_01 != (UnityEngine_Canvas_o *)0x0) {
                      UnityEngine_Canvas__set_renderMode(__this_01,2);
                      pUVar9 = UnityEngine_Component__get_transform
                                         ((UnityEngine_Component_o *)__this_01);
                      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                        aUStack_48[0].r = (pUVar3->oneVector).fields.x;
                        aUStack_48[0].g = (pUVar3->oneVector).fields.y;
                        aUStack_48[0].b = (pUVar3->oneVector).fields.z;
                        UnityEngine_Transform__set_localScale
                                  (pUVar9,(UnityEngine_Vector3_o *)aUStack_48);
                        pUVar13 = (UnityEngine_RectTransform_o *)
                                  UnityEngine_Component__GetComponent<object>
                                            ((UnityEngine_Component_o *)__this_01,
                                             _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            );
                        if (pUVar13 != (UnityEngine_RectTransform_o *)0x0) {
                          UnityEngine_RectTransform__set_sizeDelta
                                    (pUVar13,(UnityEngine_Vector2_o)this->Size.fields);
                          bVar5 = System_String__IsNullOrEmpty
                                            (this->SortingLayerName);
                          if (!bVar5) {
                            UnityEngine_Canvas__set_sortingLayerName
                                      (__this_01,this->SortingLayerName,(MethodInfo *)0x0
                                      );
                          }
                          __this_02 = (UnityEngine_Object_o *)
                                      func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
                          UnityEngine_GameObject___ctor
                                    ((UnityEngine_GameObject_o *)__this_02);
                          if (__this_02 != (UnityEngine_Object_o *)0x0) {
                            pUVar9 = UnityEngine_GameObject__get_transform
                                               ((UnityEngine_GameObject_o *)__this_02);
                            pUVar10 = UnityEngine_GameObject__get_transform
                                                ((UnityEngine_GameObject_o *)pUVar6);
                            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                              UnityEngine_Transform__set_parentInternal
                                        (pUVar9,pUVar10);
                              UnityEngine_Object__set_name
                                        (__this_02,_Str_MMProgressBarContainer);
                              pUVar9 = UnityEngine_GameObject__get_transform
                                                 ((UnityEngine_GameObject_o *)__this_02);
                              if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                                aUStack_48[0].r = (pUVar3->oneVector).fields.x;
                                aUStack_48[0].g = (pUVar3->oneVector).fields.y;
                                aUStack_48[0].b = (pUVar3->oneVector).fields.z;
                                UnityEngine_Transform__set_localScale
                                          (pUVar9,(UnityEngine_Vector3_o *)aUStack_48);
                                pUVar6 = (UnityEngine_Object_o *)
                                         func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
                                UnityEngine_GameObject___ctor
                                          ((UnityEngine_GameObject_o *)pUVar6);
                                if (pUVar6 != (UnityEngine_Object_o *)0x0) {
                                  pUVar9 = UnityEngine_GameObject__get_transform
                                                     ((UnityEngine_GameObject_o *)pUVar6);
                                  pUVar10 = UnityEngine_GameObject__get_transform
                                                      ((UnityEngine_GameObject_o *)__this_02);
                                  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                    UnityEngine_Transform__set_parentInternal
                                              (pUVar9,pUVar10);
                                    UnityEngine_Object__set_name
                                              (pUVar6,_Str_HealthBar_Border);
                                    pUVar14 = (UnityEngine_UI_Image_o *)
                                              UnityEngine_GameObject__AddComponent<object>
                                                        ((UnityEngine_GameObject_o *)pUVar6,
                                                                                                                  
                                                  _Method_UnityEngine_GameObject_AddComponent<Image>__
                                                  );
                                    this->_borderImage = pUVar14;
                                    func_0x00018044ee10(&this->_borderImage);
                                    pUVar14 = this->_borderImage;
                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                      (*(pUVar14->klass->vtable)._25_set_raycastTarget.methodPtr)();
                                      pUVar14 = this->_borderImage;
                                      if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                        pUVar9 = UnityEngine_Component__get_transform
                                                           ((UnityEngine_Component_o *)pUVar14);
                                        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                                          aUStack_48[0].r = (pUVar3->zeroVector).fields.x;
                                          aUStack_48[0].g = (pUVar3->zeroVector).fields.y;
                                          aUStack_48[0].b = (pUVar3->zeroVector).fields.z;
                                          UnityEngine_Transform__set_position
                                                    (pUVar9,(UnityEngine_Vector3_o *)aUStack_48);
                                          pUVar14 = this->_borderImage;
                                          if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                            pUVar9 = UnityEngine_Component__get_transform
                                                               ((UnityEngine_Component_o *)pUVar14);
                                            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                              pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                                              aUStack_48[0].r = (pUVar3->oneVector).fields.x;
                                              aUStack_48[0].g = (pUVar3->oneVector).fields.y;
                                              aUStack_48[0].b = (pUVar3->oneVector).fields.z;
                                              UnityEngine_Transform__set_localScale
                                                        (pUVar9,(UnityEngine_Vector3_o *)aUStack_48);
                                              pUVar14 = this->_borderImage;
                                              if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                    
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                if (pUVar13 != (UnityEngine_RectTransform_o *)0x0) {
                                                  UnityEngine_RectTransform__set_sizeDelta
                                                            (pUVar13,(UnityEngine_Vector2_o)
                                                                     this->Size.fields);
                                                  pUVar14 = this->_borderImage;
                                                  if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                    pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    UVar16.fields.x =
                                                         (UnityEngine_Vector3_TypeInfo->
                                                          static_fields->zeroVector).fields.x;
                                                    UVar16.fields.y =
                                                         (UnityEngine_Vector3_TypeInfo->
                                                          static_fields->zeroVector).fields.y;
                                                    UnityEngine_RectTransform__set_anchoredPosition
                                                              (pUVar13,UVar16);
                                                    pUVar6 = (UnityEngine_Object_o *)
                                                             func_0x00018044fd60(
                                                  UnityEngine_GameObject_TypeInfo);
                                                  UnityEngine_GameObject___ctor
                                                            ((UnityEngine_GameObject_o *)pUVar6);
                                                  if (pUVar6 != (UnityEngine_Object_o *)0x0) {
                                                    pUVar9 = UnityEngine_GameObject__get_transform
                                                                       ((UnityEngine_GameObject_o *)
                                                                        pUVar6);
                                                    pUVar10 = UnityEngine_GameObject__get_transform
                                                                        ((UnityEngine_GameObject_o *
                                                                         )__this_02);
                                                    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                                      UnityEngine_Transform__set_parentInternal
                                                                (pUVar9,pUVar10);
                                                      UnityEngine_Object__set_name
                                                                (pUVar6,_Str_HealthBar_Background);
                                                      pUVar14 = (UnityEngine_UI_Image_o *)
                                                                                                                                
                                                  UnityEngine_GameObject__AddComponent<object>
                                                            ((UnityEngine_GameObject_o *)pUVar6,
                                                                                                                          
                                                  _Method_UnityEngine_GameObject_AddComponent<Image>__
                                                  );
                                                  this->_backgroundImage = pUVar14;
                                                  func_0x00018044ee10(&this->
                                                                       _backgroundImage);
                                                  pUVar14 = this->_backgroundImage;
                                                  if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                    (*(pUVar14->klass->vtable)._25_set_raycastTarget
                                                      .methodPtr)();
                                                    pUVar14 = this->_backgroundImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar9 = UnityEngine_Component__get_transform
                                                                         ((UnityEngine_Component_o *
                                                                          )pUVar14,(MethodInfo *)0x0
                                                                         );
                                                      if (DAT_184bdd8e6 == '\0') {
                                                        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo)
                                                        ;
                                                        DAT_184bdd8e6 = '\x01';
                                                      }
                                                      if (pUVar9 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        pUVar3 = UnityEngine_Vector3_TypeInfo->
                                                                 static_fields;
                                                        aUStack_48[0].r =
                                                             (pUVar3->zeroVector).fields.x;
                                                        aUStack_48[0].g =
                                                             (pUVar3->zeroVector).fields.y;
                                                        aUStack_48[0].b =
                                                             (pUVar3->zeroVector).fields.z;
                                                        UnityEngine_Transform__set_position
                                                                  (pUVar9,(UnityEngine_Vector3_o *)
                                                                          aUStack_48);
                                                        pUVar14 = this->_backgroundImage;
                                                        if (pUVar14 != (UnityEngine_UI_Image_o *)0x0
                                                           ) {
                                                          pUVar9 = 
                                                  UnityEngine_Component__get_transform
                                                            ((UnityEngine_Component_o *)pUVar14);
                                                  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar3 = UnityEngine_Vector3_TypeInfo->
                                                             static_fields;
                                                    aUStack_48[0].r = (pUVar3->oneVector).fields.x;
                                                    aUStack_48[0].g = (pUVar3->oneVector).fields.y;
                                                    aUStack_48[0].b = (pUVar3->oneVector).fields.z;
                                                    UnityEngine_Transform__set_localScale
                                                              (pUVar9,(UnityEngine_Vector3_o *)
                                                                      aUStack_48);
                                                    pUVar14 = this->_backgroundImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  fVar2 = this->BackgroundPadding.fields.
                                                          x;
                                                  fVar1 = this->BackgroundPadding.fields.
                                                          y;
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    value.fields.y =
                                                         this->Size.fields.y -
                                                         (fVar1 + fVar1);
                                                    value.fields.x =
                                                         this->Size.fields.x -
                                                         (fVar2 + fVar2);
                                                    UnityEngine_RectTransform__set_sizeDelta
                                                              (pUVar13,value);
                                                    pUVar14 = this->_backgroundImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  pUVar14 = this->_backgroundImage;
                                                  if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                    pUVar15 = (UnityEngine_RectTransform_o *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (pUVar15 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    UVar16 = 
                                                  UnityEngine_RectTransform__get_sizeDelta
                                                            (pUVar15);
                                                  fStackX_1c = UVar16.fields.y;
                                                  value_02.fields.x = -UVar16.fields.x * 0.5;
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    value_02.fields.y = -fStackX_1c * 0.5;
                                                    UnityEngine_RectTransform__set_anchoredPosition
                                                              (pUVar13,value_02);
                                                    pUVar14 = this->_backgroundImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    UnityEngine_RectTransform__set_pivot
                                                              (pUVar13,(UnityEngine_Vector2_o)
                                                                       (UnityEngine_Vector2_TypeInfo
                                                                        ->static_fields->zeroVector)
                                                                       .fields);
                                                    pUVar6 = (UnityEngine_Object_o *)
                                                             func_0x00018044fd60(
                                                  UnityEngine_GameObject_TypeInfo);
                                                  UnityEngine_GameObject___ctor
                                                            ((UnityEngine_GameObject_o *)pUVar6);
                                                  if (pUVar6 != (UnityEngine_Object_o *)0x0) {
                                                    pUVar9 = UnityEngine_GameObject__get_transform
                                                                       ((UnityEngine_GameObject_o *)
                                                                        pUVar6);
                                                    pUVar10 = UnityEngine_GameObject__get_transform
                                                                        ((UnityEngine_GameObject_o *
                                                                         )__this_02);
                                                    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                                      UnityEngine_Transform__set_parentInternal
                                                                (pUVar9,pUVar10);
                                                      UnityEngine_Object__set_name
                                                                (pUVar6,
                                                  _Str_HealthBar_Delayed_Foreground);
                                                  pUVar14 = (UnityEngine_UI_Image_o *)
                                                                                                                        
                                                  UnityEngine_GameObject__AddComponent<object>
                                                            ((UnityEngine_GameObject_o *)pUVar6,
                                                                                                                          
                                                  _Method_UnityEngine_GameObject_AddComponent<Image>__
                                                  );
                                                  this->_delayedImage = pUVar14;
                                                  func_0x00018044ee10(&this->
                                                                       _delayedImage);
                                                  pUVar14 = this->_delayedImage;
                                                  if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                    (*(pUVar14->klass->vtable)._25_set_raycastTarget
                                                      .methodPtr)();
                                                    pUVar14 = this->_delayedImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar9 = UnityEngine_Component__get_transform
                                                                         ((UnityEngine_Component_o *
                                                                          )pUVar14,(MethodInfo *)0x0
                                                                         );
                                                      if (DAT_184bdd8e6 == '\0') {
                                                        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo)
                                                        ;
                                                        DAT_184bdd8e6 = '\x01';
                                                      }
                                                      if (pUVar9 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        pUVar3 = UnityEngine_Vector3_TypeInfo->
                                                                 static_fields;
                                                        aUStack_48[0].r =
                                                             (pUVar3->zeroVector).fields.x;
                                                        aUStack_48[0].g =
                                                             (pUVar3->zeroVector).fields.y;
                                                        aUStack_48[0].b =
                                                             (pUVar3->zeroVector).fields.z;
                                                        UnityEngine_Transform__set_position
                                                                  (pUVar9,(UnityEngine_Vector3_o *)
                                                                          aUStack_48);
                                                        pUVar14 = this->_delayedImage;
                                                        if (pUVar14 != (UnityEngine_UI_Image_o *)0x0
                                                           ) {
                                                          pUVar9 = 
                                                  UnityEngine_Component__get_transform
                                                            ((UnityEngine_Component_o *)pUVar14);
                                                  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar3 = UnityEngine_Vector3_TypeInfo->
                                                             static_fields;
                                                    aUStack_48[0].r = (pUVar3->oneVector).fields.x;
                                                    aUStack_48[0].g = (pUVar3->oneVector).fields.y;
                                                    aUStack_48[0].b = (pUVar3->oneVector).fields.z;
                                                    UnityEngine_Transform__set_localScale
                                                              (pUVar9,(UnityEngine_Vector3_o *)
                                                                      aUStack_48);
                                                    pUVar14 = this->_delayedImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  fVar2 = this->BackgroundPadding.fields.
                                                          x;
                                                  fVar1 = this->BackgroundPadding.fields.
                                                          y;
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    value_00.fields.y =
                                                         this->Size.fields.y -
                                                         (fVar1 + fVar1);
                                                    value_00.fields.x =
                                                         this->Size.fields.x -
                                                         (fVar2 + fVar2);
                                                    UnityEngine_RectTransform__set_sizeDelta
                                                              (pUVar13,value_00);
                                                    pUVar14 = this->_delayedImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  pUVar14 = this->_delayedImage;
                                                  if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                    pUVar15 = (UnityEngine_RectTransform_o *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (pUVar15 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    UVar16 = 
                                                  UnityEngine_RectTransform__get_sizeDelta
                                                            (pUVar15);
                                                  fStackX_1c = UVar16.fields.y;
                                                  value_03.fields.x = -UVar16.fields.x * 0.5;
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    value_03.fields.y = -fStackX_1c * 0.5;
                                                    UnityEngine_RectTransform__set_anchoredPosition
                                                              (pUVar13,value_03);
                                                    pUVar14 = this->_delayedImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    UnityEngine_RectTransform__set_pivot
                                                              (pUVar13,(UnityEngine_Vector2_o)
                                                                       (UnityEngine_Vector2_TypeInfo
                                                                        ->static_fields->zeroVector)
                                                                       .fields);
                                                    pUVar6 = (UnityEngine_Object_o *)
                                                             func_0x00018044fd60(
                                                  UnityEngine_GameObject_TypeInfo);
                                                  UnityEngine_GameObject___ctor
                                                            ((UnityEngine_GameObject_o *)pUVar6);
                                                  if (pUVar6 != (UnityEngine_Object_o *)0x0) {
                                                    pUVar9 = UnityEngine_GameObject__get_transform
                                                                       ((UnityEngine_GameObject_o *)
                                                                        pUVar6);
                                                    pUVar10 = UnityEngine_GameObject__get_transform
                                                                        ((UnityEngine_GameObject_o *
                                                                         )__this_02);
                                                    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                                      UnityEngine_Transform__set_parentInternal
                                                                (pUVar9,pUVar10);
                                                      UnityEngine_Object__set_name
                                                                (pUVar6,_Str_HealthBar_Foreground);
                                                      pUVar14 = (UnityEngine_UI_Image_o *)
                                                                                                                                
                                                  UnityEngine_GameObject__AddComponent<object>
                                                            ((UnityEngine_GameObject_o *)pUVar6,
                                                                                                                          
                                                  _Method_UnityEngine_GameObject_AddComponent<Image>__
                                                  );
                                                  this->_foregroundImage = pUVar14;
                                                  func_0x00018044ee10(&this->
                                                                       _foregroundImage);
                                                  pUVar14 = this->_foregroundImage;
                                                  if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                    (*(pUVar14->klass->vtable)._25_set_raycastTarget
                                                      .methodPtr)();
                                                    pUVar14 = this->_foregroundImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar9 = UnityEngine_Component__get_transform
                                                                         ((UnityEngine_Component_o *
                                                                          )pUVar14,(MethodInfo *)0x0
                                                                         );
                                                      if (DAT_184bdd8e6 == '\0') {
                                                        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo)
                                                        ;
                                                        DAT_184bdd8e6 = '\x01';
                                                      }
                                                      if (pUVar9 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        pUVar3 = UnityEngine_Vector3_TypeInfo->
                                                                 static_fields;
                                                        aUStack_48[0].r =
                                                             (pUVar3->zeroVector).fields.x;
                                                        aUStack_48[0].g =
                                                             (pUVar3->zeroVector).fields.y;
                                                        aUStack_48[0].b =
                                                             (pUVar3->zeroVector).fields.z;
                                                        UnityEngine_Transform__set_position
                                                                  (pUVar9,(UnityEngine_Vector3_o *)
                                                                          aUStack_48);
                                                        pUVar14 = this->_foregroundImage;
                                                        if (pUVar14 != (UnityEngine_UI_Image_o *)0x0
                                                           ) {
                                                          pUVar9 = 
                                                  UnityEngine_Component__get_transform
                                                            ((UnityEngine_Component_o *)pUVar14);
                                                  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                                                    pUVar3 = UnityEngine_Vector3_TypeInfo->
                                                             static_fields;
                                                    aUStack_48[0].r = (pUVar3->oneVector).fields.x;
                                                    aUStack_48[0].g = (pUVar3->oneVector).fields.y;
                                                    aUStack_48[0].b = (pUVar3->oneVector).fields.z;
                                                    UnityEngine_Transform__set_localScale
                                                              (pUVar9,(UnityEngine_Vector3_o *)
                                                                      aUStack_48);
                                                    __this_00 = this->ForegroundColor;
                                                    if (__this_00 != (UnityEngine_Gradient_o *)0x0)
                                                    {
                                                      pUVar14 = this->_foregroundImage;
                                                      pUVar17 = UnityEngine_Gradient__Evaluate
                                                                          ((UnityEngine_Color_o *)
                                                                           aUStack_48,__this_00,1.0);
                                                      if (pUVar14 != (UnityEngine_UI_Image_o *)0x0)
                                                      {
                                                        aUStack_48[0].r = (pUVar17->fields).r;
                                                        aUStack_48[0].g = (pUVar17->fields).g;
                                                        aUStack_48[0].b = (pUVar17->fields).b;
                                                        aUStack_48[0].a = (pUVar17->fields).a;
                                                        (*(pUVar14->klass->vtable)._23_set_color.
                                                          methodPtr)(pUVar14,aUStack_48);
                                                        pUVar14 = this->_foregroundImage;
                                                        if (pUVar14 != (UnityEngine_UI_Image_o *)0x0
                                                           ) {
                                                          pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                        
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  fVar2 = this->BackgroundPadding.fields.
                                                          x;
                                                  fVar1 = this->BackgroundPadding.fields.
                                                          y;
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    value_01.fields.y =
                                                         this->Size.fields.y -
                                                         (fVar1 + fVar1);
                                                    value_01.fields.x =
                                                         this->Size.fields.x -
                                                         (fVar2 + fVar2);
                                                    UnityEngine_RectTransform__set_sizeDelta
                                                              (pUVar13,value_01);
                                                    pUVar14 = this->_foregroundImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  pUVar14 = this->_foregroundImage;
                                                  if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                    pUVar15 = (UnityEngine_RectTransform_o *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (pUVar15 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    UVar16 = 
                                                  UnityEngine_RectTransform__get_sizeDelta
                                                            (pUVar15);
                                                  fStackX_1c = UVar16.fields.y;
                                                  value_04.fields.x = -UVar16.fields.x * 0.5;
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    value_04.fields.y = -fStackX_1c * 0.5;
                                                    UnityEngine_RectTransform__set_anchoredPosition
                                                              (pUVar13,value_04);
                                                    pUVar14 = this->_foregroundImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar13 = (UnityEngine_RectTransform_o *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<object>
                                                            ((UnityEngine_Component_o *)pUVar14,
                                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (pUVar13 != (UnityEngine_RectTransform_o *)0x0)
                                                  {
                                                    UnityEngine_RectTransform__set_pivot
                                                              (pUVar13,(UnityEngine_Vector2_o)
                                                                       (UnityEngine_Vector2_TypeInfo
                                                                        ->static_fields->zeroVector)
                                                                       .fields);
                                                    if (this->Billboard != false) {
                                                      pMVar11 = this->_progressBar;
                                                      if (pMVar11 ==
                                                          (MoreMountains_Tools_MMProgressBar_o *)0x0
                                                         ) goto code_r0x00018202f9e0;
                                                      pUVar7 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )pMVar11,(MethodInfo *)0x0
                                                                         );
                                                      if (pUVar7 == (UnityEngine_GameObject_o *)0x0)
                                                      goto code_r0x00018202f9e0;
                                                      pIVar18 = 
                                                  UnityEngine_GameObject__AddComponent<object>
                                                            (pUVar7,
                                                  _Method_UnityEngine_GameObject_AddComponent<MMBillboard>__
                                                  );
                                                  if (pIVar18 == (Il2CppObject *)0x0)
                                                  goto code_r0x00018202f9e0;
                                                  *(bool *)((longlong)&pIVar18[2].monitor + 1) =
                                                       this->NestDrawnHealthBar == false;
                                                  }
                                                  pMVar11 = this->_progressBar;
                                                  if (pMVar11 !=
                                                      (MoreMountains_Tools_MMProgressBar_o *)0x0) {
                                                    (pMVar11->fields).LerpDecreasingDelayedBar =
                                                         this->LerpDelayedBar;
                                                    pMVar11 = this->_progressBar;
                                                    if (pMVar11 !=
                                                        (MoreMountains_Tools_MMProgressBar_o *)0x0)
                                                    {
                                                      (pMVar11->fields).LerpForegroundBar =
                                                           this->LerpFrontBar;
                                                      pMVar11 = this->_progressBar;
                                                      if (pMVar11 !=
                                                          (MoreMountains_Tools_MMProgressBar_o *)0x0
                                                         ) {
                                                        (pMVar11->fields).
                                                        LerpDecreasingDelayedBarSpeed =
                                                             this->LerpDelayedBarSpeed;
                                                        pMVar11 = this->_progressBar;
                                                        if (pMVar11 !=
                                                            (MoreMountains_Tools_MMProgressBar_o *)
                                                            0x0) {
                                                          (pMVar11->fields).
                                                          LerpForegroundBarSpeedIncreasing =
                                                               this->LerpFrontBarSpeed;
                                                          pUVar14 = this->
                                                                    _foregroundImage;
                                                          if (pUVar14 !=
                                                              (UnityEngine_UI_Image_o *)0x0) {
                                                            pMVar11 = this->_progressBar;
                                                            pUVar9 = 
                                                  UnityEngine_Component__get_transform
                                                            ((UnityEngine_Component_o *)pUVar14);
                                                  if (pMVar11 !=
                                                      (MoreMountains_Tools_MMProgressBar_o *)0x0) {
                                                    (pMVar11->fields).ForegroundBar = pUVar9;
                                                    func_0x00018044ee10(&(pMVar11->fields).
                                                                         ForegroundBar);
                                                    pUVar14 = this->_delayedImage;
                                                    if (pUVar14 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pMVar11 = this->_progressBar;
                                                      pUVar9 = UnityEngine_Component__get_transform
                                                                         ((UnityEngine_Component_o *
                                                                          )pUVar14,(MethodInfo *)0x0
                                                                         );
                                                      if (pMVar11 !=
                                                          (MoreMountains_Tools_MMProgressBar_o *)0x0
                                                         ) {
                                                        (pMVar11->fields).DelayedBarDecreasing =
                                                             pUVar9;
                                                        func_0x00018044ee10(&(pMVar11->fields).
                                                                             DelayedBarDecreasing,
                                                                            pUVar9);
                                                        pMVar11 = this->_progressBar;
                                                        if (pMVar11 !=
                                                            (MoreMountains_Tools_MMProgressBar_o *)
                                                            0x0) {
                                                          (pMVar11->fields).DecreasingDelay =
                                                               this->Delay;
                                                          pMVar11 = this->_progressBar;
                                                          if (pMVar11 !=
                                                              (MoreMountains_Tools_MMProgressBar_o *
                                                              )0x0) {
                                                            (pMVar11->fields).BumpScaleOnChange =
                                                                 this->BumpScaleOnChange;
                                                            pMVar11 = this->_progressBar;
                                                            if (pMVar11 !=
                                                                (MoreMountains_Tools_MMProgressBar_o
                                                                 *)0x0) {
                                                              (pMVar11->fields).BumpDuration =
                                                                   this->BumpDuration;
                                                              pMVar11 = this->
                                                                        _progressBar;
                                                              if (pMVar11 !=
                                                                  (
                                                  MoreMountains_Tools_MMProgressBar_o *)0x0) {
                                                    (pMVar11->fields).BumpScaleAnimationCurve =
                                                         this->BumpAnimationCurve;
                                                    func_0x00018044ee10(&(pMVar11->fields).
                                                                         BumpScaleAnimationCurve);
                                                    pMVar11 = this->_progressBar;
                                                    if (pMVar11 !=
                                                        (MoreMountains_Tools_MMProgressBar_o *)0x0)
                                                    {
                                                      (pMVar11->fields).TimeScale =
                                                           (uint)(this->TimeScale == 1);
                                                      pUVar9 = UnityEngine_GameObject__get_transform
                                                                         ((UnityEngine_GameObject_o
                                                                           *)__this_02);
                                                      if (pUVar9 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        aUStack_48[0].r =
                                                             this->InitialRotationAngles.
                                                             fields.x;
                                                        aUStack_48[0].g =
                                                             this->InitialRotationAngles.
                                                             fields.y;
                                                        aUStack_48[0].b =
                                                             this->InitialRotationAngles.
                                                             fields.z;
                                                        UnityEngine_Transform__set_localEulerAngles
                                                                  (pUVar9,(UnityEngine_Vector3_o *)
                                                                          aUStack_48);
                                                        pMVar11 = this->_progressBar;
                                                        if (pMVar11 !=
                                                            (MoreMountains_Tools_MMProgressBar_o *)
                                                            0x0) {
                                                                                                  (*(pMVar11->klass->vtable).
                                                            _12_Initialization.methodPtr)
                                                                    (pMVar11,(pMVar11->klass->vtable
                                                                             )._12_Initialization.
                                                                             method);
                                                          return;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018202f9e0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20304a0


void MoreMountains_Tools_MMHealthBar__Update
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_Tools_MMProgressBar_o *x;
  MoreMountains_Tools_MMHealthBar_c *pMVar2;
  bool bVar3;
  char cVar4;
  MethodInfo *pMVar5;
  float fVar6;
  
  x = this->_progressBar;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar3) && (this->_finalHideStarted == bVar3)) {
    pMVar5 = (__this->klass->vtable)._12_UpdateDrawnColors.method;
    (*(__this->klass->vtable)._12_UpdateDrawnColors.methodPtr)(__this,pMVar5);
    if (this->AlwaysVisible == false) {
      pMVar2 = __this->klass;
      if (this->_showBar == false) {
        cVar4 = (*(pMVar2->vtable)._7_BarIsShown.methodPtr)
                          (__this,(pMVar2->vtable)._7_BarIsShown.method);
        if (cVar4 != '\0') {
                                                  (*(__this->klass->vtable)._6_ShowBar.methodPtr)
                    (__this,0,(__this->klass->vtable)._6_ShowBar.method);
          return;
        }
      }
      else {
        (*(pMVar2->vtable)._6_ShowBar.methodPtr)
                  (__this,CONCAT71((int7)((ulonglong)pMVar5 >> 8),1),
                   (pMVar2->vtable)._6_ShowBar.method);
        if (this->TimeScale == 0) {
          fVar6 = UnityEngine_Time__get_unscaledTime();
        }
        else {
          fVar6 = UnityEngine_Time__get_time();
        }
        fVar6 = fVar6 - this->_lastShowTimestamp;
        pfVar1 = &this->DisplayDurationOnHit;
        if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
          this->_showBar = false;
        }
      }
    }
  }
  return;
}


// RVA 0x202f9f0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMHealthBar__FinalHideBar
          (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMHealthBar_<FinalHideBar>d__52_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20301f0


void MoreMountains_Tools_MMHealthBar__UpdateDrawnColors
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Gradient_o *pUVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  UnityEngine_Color_o *pUVar7;
  UnityEngine_Color_o UStack_18;
  
  if (this->HealthBarType == 1) {
    pMVar1 = this->_progressBar;
    if (pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) goto DAT_18203048b;
    cVar5 = (*(pMVar1->klass->vtable)._4_get_Bumping.methodPtr)();
    if (cVar5 != '\0') {
      return;
    }
    pUVar2 = this->_borderImage;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar1 = this->_progressBar;
      if ((pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) ||
         (pUVar3 = this->BorderColor, pUVar3 == (UnityEngine_Gradient_o *)0x0))
      goto DAT_18203048b;
      pUVar2 = this->_borderImage;
      pUVar7 = UnityEngine_Gradient__Evaluate
                         (&UStack_18,pUVar3,(pMVar1->fields).BarProgress);
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18203048b;
      UStack_18.fields.r = (pUVar7->fields).r;
      UStack_18.fields.g = (pUVar7->fields).g;
      UStack_18.fields.b = (pUVar7->fields).b;
      UStack_18.fields.a = (pUVar7->fields).a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2);
    }
    pUVar2 = this->_backgroundImage;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar1 = this->_progressBar;
      if ((pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) ||
         (pUVar3 = this->BackgroundColor, pUVar3 == (UnityEngine_Gradient_o *)0x0))
      goto DAT_18203048b;
      pUVar2 = this->_backgroundImage;
      pUVar7 = UnityEngine_Gradient__Evaluate
                         (&UStack_18,pUVar3,(pMVar1->fields).BarProgress);
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18203048b;
      UStack_18.fields.r = (pUVar7->fields).r;
      UStack_18.fields.g = (pUVar7->fields).g;
      UStack_18.fields.b = (pUVar7->fields).b;
      UStack_18.fields.a = (pUVar7->fields).a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2);
    }
    pUVar2 = this->_delayedImage;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar1 = this->_progressBar;
      if ((pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) ||
         (pUVar3 = this->DelayedColor, pUVar3 == (UnityEngine_Gradient_o *)0x0))
      goto DAT_18203048b;
      pUVar2 = this->_delayedImage;
      pUVar7 = UnityEngine_Gradient__Evaluate
                         (&UStack_18,pUVar3,(pMVar1->fields).BarProgress);
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto DAT_18203048b;
      UStack_18.fields.r = (pUVar7->fields).r;
      UStack_18.fields.g = (pUVar7->fields).g;
      UStack_18.fields.b = (pUVar7->fields).b;
      UStack_18.fields.a = (pUVar7->fields).a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2);
    }
    pUVar2 = this->_foregroundImage;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar1 = this->_progressBar;
      if ((pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) &&
         (pUVar3 = this->ForegroundColor, pUVar3 != (UnityEngine_Gradient_o *)0x0)) {
        pUVar2 = this->_foregroundImage;
        pUVar7 = UnityEngine_Gradient__Evaluate
                           (&UStack_18,pUVar3,(pMVar1->fields).BarProgress);
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          UStack_18.fields.r = (pUVar7->fields).r;
          UStack_18.fields.g = (pUVar7->fields).g;
          UStack_18.fields.b = (pUVar7->fields).b;
          UStack_18.fields.a = (pUVar7->fields).a;
          (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                    (pUVar2,&UStack_18,(pUVar2->klass->vtable)._23_set_color.method);
          return;
        }
      }
DAT_18203048b:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x2030060


void MoreMountains_Tools_MMHealthBar__UpdateBar
               (MoreMountains_Tools_MMHealthBar_o *__this,float currentHealth,float minHealth,
               float maxHealth,bool show,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  MoreMountains_Tools_MMHealthBar_c *pMVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_IEnumerator_o *routine;
  char cVar5;
  float fVar6;
  
  cVar5 = '\0';
  if (this->AlwaysVisible == false) {
    cVar5 = show;
  }
  if (cVar5 != '\0') {
    this->_showBar = true;
    if (this->TimeScale == 0) {
      fVar6 = UnityEngine_Time__get_unscaledTime();
    }
    else {
      fVar6 = UnityEngine_Time__get_time();
    }
    this->_lastShowTimestamp = fVar6;
  }
  pMVar1 = this->_progressBar;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->_progressBar;
    if (pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) {
code_r0x0001820301e9:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._7_UpdateBar.methodPtr)
              (pMVar1,currentHealth,minHealth,maxHealth,(pMVar1->klass->vtable)._7_UpdateBar.method)
    ;
    if (this->HideBarAtZero != false) {
      pMVar1 = this->_progressBar;
      if (pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) goto code_r0x0001820301e9;
      if ((pMVar1->fields).BarTarget <= 0.0) {
        bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)__this);
        pMVar2 = __this->klass;
        if (bVar4) {
          routine = (System_Collections_IEnumerator_o *)
                    (*(pMVar2->vtable)._11_FinalHideBar.methodPtr)
                              (__this,(pMVar2->vtable)._11_FinalHideBar.method);
          UnityEngine_MonoBehaviour__StartCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
        }
        else {
          this->_showBar = bVar4;
          (*(pMVar2->vtable)._6_ShowBar.methodPtr)(__this,0,(pMVar2->vtable)._6_ShowBar.method);
        }
      }
    }
    if (this->BumpScaleOnChange != false) {
      pMVar1 = this->_progressBar;
      if (pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) goto code_r0x0001820301e9;
      (*(pMVar1->klass->vtable)._27_Bump.methodPtr)(pMVar1,(pMVar1->klass->vtable)._27_Bump.method);
    }
  }
  return;
}


// RVA 0x202fe90


void MoreMountains_Tools_MMHealthBar__SetBar01
               (MoreMountains_Tools_MMHealthBar_o *__this,float percentage,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_progressBar;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_progressBar;
    if (pMVar1 == (MoreMountains_Tools_MMProgressBar_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._9_SetBar01.methodPtr)
              (pMVar1,percentage,(pMVar1->klass->vtable)._9_SetBar01.method);
  }
  return;
}


// RVA 0x2030020


void MoreMountains_Tools_MMHealthBar__TestUpdateHealth
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._13_UpdateBar.methodPtr)
            (__this,this->TestCurrentHealth,this->TestMinHealth,
             this->TestMaxHealth,1,(__this->klass->vtable)._13_UpdateBar.method);
  return;
}


// RVA 0x20305b0


void MoreMountains_Tools_MMHealthBar___ctor
               (MoreMountains_Tools_MMHealthBar_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMColors_StaticFields *pMVar1;
  code *pcVar2;
  UnityEngine_Gradient_o *pUVar3;
  UnityEngine_GradientColorKey_array *pUVar4;
  UnityEngine_GradientAlphaKey_array *pUVar5;
  UnityEngine_AnimationCurve_o *pUVar6;
  float afStackX_8 [2];
  float afStackX_18 [2];
  float afStackX_20 [2];
  UnityEngine_Color_Fields UStack_128;
  float afStack_118 [2];
  float afStack_110 [2];
  float afStack_108 [2];
  float afStack_100 [2];
  float afStack_f8 [2];
  UnityEngine_GradientColorKey_o UStack_f0;
  UnityEngine_GradientColorKey_o UStack_d8;
  UnityEngine_GradientColorKey_o UStack_c0;
  UnityEngine_GradientColorKey_o UStack_a8;
  UnityEngine_GradientColorKey_o UStack_90;
  UnityEngine_GradientColorKey_o UStack_78;
  UnityEngine_GradientColorKey_o UStack_60;
  UnityEngine_GradientColorKey_o aUStack_48 [2];
  
  this->HealthBarType = 1;
  this->Size.fields.x = 1.0;
  this->Size.fields.y = 0.2;
  this->BackgroundPadding.fields.x = 0.01;
  this->BackgroundPadding.fields.y = 0.01;
  pUVar3 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
  UnityEngine_Gradient___ctor(pUVar3);
  pUVar4 = (UnityEngine_GradientColorKey_array *)
           func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_128.r = (pMVar1->BestRed).fields.r;
  UStack_128.g = (pMVar1->BestRed).fields.g;
  UStack_128.b = (pMVar1->BestRed).fields.b;
  UStack_128.a = (pMVar1->BestRed).fields.a;
  UStack_f0.fields.time = 0.0;
  UStack_f0.fields.color.fields.r = 0.0;
  UStack_f0.fields.color.fields.g = 0.0;
  UStack_f0.fields.color.fields.b = 0.0;
  UStack_f0.fields.color.fields.a = 0.0;
  UnityEngine_GradientColorKey___ctor
            (&UStack_f0,(UnityEngine_Color_o *)&UStack_128,0.0);
  if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0) goto LAB_182030dca;
  if ((int)pUVar4->max_length != 0) {
    pUVar4->m_Items[0].fields.color.fields.r = UStack_f0.fields.color.fields.r;
    pUVar4->m_Items[0].fields.color.fields.g = UStack_f0.fields.color.fields.g;
    pUVar4->m_Items[0].fields.color.fields.b = UStack_f0.fields.color.fields.b;
    pUVar4->m_Items[0].fields.color.fields.a = UStack_f0.fields.color.fields.a;
    pUVar4->m_Items[0].fields.time = UStack_f0.fields.time;
    pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
    UStack_128.r = (pMVar1->BestRed).fields.r;
    UStack_128.g = (pMVar1->BestRed).fields.g;
    UStack_128.b = (pMVar1->BestRed).fields.b;
    UStack_128.a = (pMVar1->BestRed).fields.a;
    UStack_d8.fields.time = 0.0;
    UStack_d8.fields.color.fields.r = 0.0;
    UStack_d8.fields.color.fields.g = 0.0;
    UStack_d8.fields.color.fields.b = 0.0;
    UStack_d8.fields.color.fields.a = 0.0;
    UnityEngine_GradientColorKey___ctor
              (&UStack_d8,(UnityEngine_Color_o *)&UStack_128,1.0);
    if (1 < (uint)pUVar4->max_length) {
      pUVar4->m_Items[1].fields.color.fields.r = UStack_d8.fields.color.fields.r;
      pUVar4->m_Items[1].fields.color.fields.g = UStack_d8.fields.color.fields.g;
      pUVar4->m_Items[1].fields.color.fields.b = UStack_d8.fields.color.fields.b;
      pUVar4->m_Items[1].fields.color.fields.a = UStack_d8.fields.color.fields.a;
      pUVar4->m_Items[1].fields.time = UStack_d8.fields.time;
      if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
        UnityEngine_Gradient__set_colorKeys(pUVar3,pUVar4);
        pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                 func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo,2);
        afStackX_8[0] = 0.0;
        afStackX_8[1] = 0.0;
        System_ValueTuple<float__float>___ctor
                  ((UnityEngine_Splines_SplineUtility_Segment_o)afStackX_8,1.0,0.0,(MethodInfo *)0x0
                  );
        if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0) {
          if ((int)pUVar5->max_length != 0) {
            pUVar5->m_Items[0].fields.time = afStackX_8[1];
            pUVar5->m_Items[0].fields.alpha = afStackX_8[0];
            afStackX_18[0] = 0.0;
            afStackX_18[1] = 0.0;
            System_ValueTuple<float__float>___ctor
                      ((UnityEngine_Splines_SplineUtility_Segment_o)afStackX_18,1.0,1.0);
            if (1 < (uint)pUVar5->max_length) {
              pUVar5->m_Items[1].fields.alpha = afStackX_18[0];
              pUVar5->m_Items[1].fields.time = afStackX_18[1];
              UnityEngine_Gradient__set_alphaKeys(pUVar3,pUVar5);
              this->ForegroundColor = pUVar3;
              func_0x00018044ee10(&this->ForegroundColor);
              pUVar3 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
              UnityEngine_Gradient___ctor(pUVar3);
              pUVar4 = (UnityEngine_GradientColorKey_array *)
                       func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
              pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
              UStack_128.r = (pMVar1->Orange).fields.r;
              UStack_128.g = (pMVar1->Orange).fields.g;
              UStack_128.b = (pMVar1->Orange).fields.b;
              UStack_128.a = (pMVar1->Orange).fields.a;
              UStack_c0.fields.time = 0.0;
              UStack_c0.fields.color.fields.r = 0.0;
              UStack_c0.fields.color.fields.g = 0.0;
              UStack_c0.fields.color.fields.b = 0.0;
              UStack_c0.fields.color.fields.a = 0.0;
              UnityEngine_GradientColorKey___ctor
                        (&UStack_c0,(UnityEngine_Color_o *)&UStack_128,0.0);
              if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0) goto LAB_182030dca;
              if ((int)pUVar4->max_length != 0) {
                pUVar4->m_Items[0].fields.color.fields.r = UStack_c0.fields.color.fields.r;
                pUVar4->m_Items[0].fields.color.fields.g = UStack_c0.fields.color.fields.g;
                pUVar4->m_Items[0].fields.color.fields.b = UStack_c0.fields.color.fields.b;
                pUVar4->m_Items[0].fields.color.fields.a = UStack_c0.fields.color.fields.a;
                pUVar4->m_Items[0].fields.time = UStack_c0.fields.time;
                pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                UStack_128.r = (pMVar1->Orange).fields.r;
                UStack_128.g = (pMVar1->Orange).fields.g;
                UStack_128.b = (pMVar1->Orange).fields.b;
                UStack_128.a = (pMVar1->Orange).fields.a;
                UStack_a8.fields.time = 0.0;
                UStack_a8.fields.color.fields.r = 0.0;
                UStack_a8.fields.color.fields.g = 0.0;
                UStack_a8.fields.color.fields.b = 0.0;
                UStack_a8.fields.color.fields.a = 0.0;
                UnityEngine_GradientColorKey___ctor
                          (&UStack_a8,(UnityEngine_Color_o *)&UStack_128,1.0);
                if (1 < (uint)pUVar4->max_length) {
                  pUVar4->m_Items[1].fields.color.fields.r = UStack_a8.fields.color.fields.r;
                  pUVar4->m_Items[1].fields.color.fields.g = UStack_a8.fields.color.fields.g;
                  pUVar4->m_Items[1].fields.color.fields.b = UStack_a8.fields.color.fields.b;
                  pUVar4->m_Items[1].fields.color.fields.a = UStack_a8.fields.color.fields.a;
                  pUVar4->m_Items[1].fields.time = UStack_a8.fields.time;
                  if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
                    UnityEngine_Gradient__set_colorKeys(pUVar3,pUVar4);
                    pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                             func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo,2);
                    afStackX_20[0] = 0.0;
                    afStackX_20[1] = 0.0;
                    System_ValueTuple<float__float>___ctor
                              ((UnityEngine_Splines_SplineUtility_Segment_o)afStackX_20,1.0,0.0);
                    if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0) {
                      if ((int)pUVar5->max_length != 0) {
                        pUVar5->m_Items[0].fields.time = afStackX_20[1];
                        pUVar5->m_Items[0].fields.alpha = afStackX_20[0];
                        afStack_118[0] = 0.0;
                        afStack_118[1] = 0.0;
                        System_ValueTuple<float__float>___ctor
                                  ((UnityEngine_Splines_SplineUtility_Segment_o)afStack_118,1.0,1.0);
                        if (1 < (uint)pUVar5->max_length) {
                          pUVar5->m_Items[1].fields.alpha = afStack_118[0];
                          pUVar5->m_Items[1].fields.time = afStack_118[1];
                          UnityEngine_Gradient__set_alphaKeys(pUVar3,pUVar5);
                          this->DelayedColor = pUVar3;
                          func_0x00018044ee10(&this->DelayedColor);
                          pUVar3 = (UnityEngine_Gradient_o *)
                                   func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
                          UnityEngine_Gradient___ctor(pUVar3);
                          pUVar4 = (UnityEngine_GradientColorKey_array *)
                                   func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
                          pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                          UStack_128.r = (pMVar1->AntiqueWhite).fields.r;
                          UStack_128.g = (pMVar1->AntiqueWhite).fields.g;
                          UStack_128.b = (pMVar1->AntiqueWhite).fields.b;
                          UStack_128.a = (pMVar1->AntiqueWhite).fields.a;
                          UStack_90.fields.time = 0.0;
                          UStack_90.fields.color.fields.r = 0.0;
                          UStack_90.fields.color.fields.g = 0.0;
                          UStack_90.fields.color.fields.b = 0.0;
                          UStack_90.fields.color.fields.a = 0.0;
                          UnityEngine_GradientColorKey___ctor
                                    (&UStack_90,(UnityEngine_Color_o *)&UStack_128,0.0);
                          if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0)
                          goto LAB_182030dca;
                          if ((int)pUVar4->max_length != 0) {
                            pUVar4->m_Items[0].fields.color.fields.r =
                                 UStack_90.fields.color.fields.r;
                            pUVar4->m_Items[0].fields.color.fields.g =
                                 UStack_90.fields.color.fields.g;
                            pUVar4->m_Items[0].fields.color.fields.b =
                                 UStack_90.fields.color.fields.b;
                            pUVar4->m_Items[0].fields.color.fields.a =
                                 UStack_90.fields.color.fields.a;
                            pUVar4->m_Items[0].fields.time = UStack_90.fields.time;
                            pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                            UStack_128.r = (pMVar1->AntiqueWhite).fields.r;
                            UStack_128.g = (pMVar1->AntiqueWhite).fields.g;
                            UStack_128.b = (pMVar1->AntiqueWhite).fields.b;
                            UStack_128.a = (pMVar1->AntiqueWhite).fields.a;
                            UStack_78.fields.time = 0.0;
                            UStack_78.fields.color.fields.r = 0.0;
                            UStack_78.fields.color.fields.g = 0.0;
                            UStack_78.fields.color.fields.b = 0.0;
                            UStack_78.fields.color.fields.a = 0.0;
                            UnityEngine_GradientColorKey___ctor
                                      (&UStack_78,(UnityEngine_Color_o *)&UStack_128,1.0);
                            if (1 < (uint)pUVar4->max_length) {
                              pUVar4->m_Items[1].fields.color.fields.r =
                                   UStack_78.fields.color.fields.r;
                              pUVar4->m_Items[1].fields.color.fields.g =
                                   UStack_78.fields.color.fields.g;
                              pUVar4->m_Items[1].fields.color.fields.b =
                                   UStack_78.fields.color.fields.b;
                              pUVar4->m_Items[1].fields.color.fields.a =
                                   UStack_78.fields.color.fields.a;
                              pUVar4->m_Items[1].fields.time = UStack_78.fields.time;
                              if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
                                UnityEngine_Gradient__set_colorKeys(pUVar3,pUVar4)
                                ;
                                pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                                         func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo
                                                             ,2);
                                afStack_110[0] = 0.0;
                                afStack_110[1] = 0.0;
                                System_ValueTuple<float__float>___ctor
                                          ((UnityEngine_Splines_SplineUtility_Segment_o)afStack_110,
                                           1.0,0.0);
                                if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0) {
                                  if ((int)pUVar5->max_length != 0) {
                                    pUVar5->m_Items[0].fields.time = afStack_110[1];
                                    pUVar5->m_Items[0].fields.alpha = afStack_110[0];
                                    afStack_108[0] = 0.0;
                                    afStack_108[1] = 0.0;
                                    System_ValueTuple<float__float>___ctor
                                              ((UnityEngine_Splines_SplineUtility_Segment_o)
                                               afStack_108,1.0,1.0);
                                    if (1 < (uint)pUVar5->max_length) {
                                      pUVar5->m_Items[1].fields.alpha = afStack_108[0];
                                      pUVar5->m_Items[1].fields.time = afStack_108[1];
                                      UnityEngine_Gradient__set_alphaKeys
                                                (pUVar3,pUVar5);
                                      this->BorderColor = pUVar3;
                                      func_0x00018044ee10(&this->BorderColor);
                                      pUVar3 = (UnityEngine_Gradient_o *)
                                               func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
                                      UnityEngine_Gradient___ctor(pUVar3);
                                      pUVar4 = (UnityEngine_GradientColorKey_array *)
                                               func_0x00018044ee90(
                                                  UnityEngine_GradientColorKey___TypeInfo,2);
                                      pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                                      UStack_128.r = (pMVar1->Black).fields.r;
                                      UStack_128.g = (pMVar1->Black).fields.g;
                                      UStack_128.b = (pMVar1->Black).fields.b;
                                      UStack_128.a = (pMVar1->Black).fields.a;
                                      UStack_60.fields.time = 0.0;
                                      UStack_60.fields.color.fields.r = 0.0;
                                      UStack_60.fields.color.fields.g = 0.0;
                                      UStack_60.fields.color.fields.b = 0.0;
                                      UStack_60.fields.color.fields.a = 0.0;
                                      UnityEngine_GradientColorKey___ctor
                                                (&UStack_60,(UnityEngine_Color_o *)&UStack_128,0.0);
                                      if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0)
                                      goto LAB_182030dca;
                                      if ((int)pUVar4->max_length != 0) {
                                        pUVar4->m_Items[0].fields.color.fields.r =
                                             UStack_60.fields.color.fields.r;
                                        pUVar4->m_Items[0].fields.color.fields.g =
                                             UStack_60.fields.color.fields.g;
                                        pUVar4->m_Items[0].fields.color.fields.b =
                                             UStack_60.fields.color.fields.b;
                                        pUVar4->m_Items[0].fields.color.fields.a =
                                             UStack_60.fields.color.fields.a;
                                        pUVar4->m_Items[0].fields.time = UStack_60.fields.time;
                                        pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->
                                                 static_fields;
                                        UStack_128.r = (pMVar1->Black).fields.r;
                                        UStack_128.g = (pMVar1->Black).fields.g;
                                        UStack_128.b = (pMVar1->Black).fields.b;
                                        UStack_128.a = (pMVar1->Black).fields.a;
                                        aUStack_48[0].fields.time = 0.0;
                                        aUStack_48[0].fields.color.fields.r = 0.0;
                                        aUStack_48[0].fields.color.fields.g = 0.0;
                                        aUStack_48[0].fields.color.fields.b = 0.0;
                                        aUStack_48[0].fields.color.fields.a = 0.0;
                                        UnityEngine_GradientColorKey___ctor
                                                  (aUStack_48,(UnityEngine_Color_o *)&UStack_128,1.0
                                                   );
                                        if (1 < (uint)pUVar4->max_length) {
                                          pUVar4->m_Items[1].fields.color.fields.r =
                                               aUStack_48[0].fields.color.fields.r;
                                          pUVar4->m_Items[1].fields.color.fields.g =
                                               aUStack_48[0].fields.color.fields.g;
                                          pUVar4->m_Items[1].fields.color.fields.b =
                                               aUStack_48[0].fields.color.fields.b;
                                          pUVar4->m_Items[1].fields.color.fields.a =
                                               aUStack_48[0].fields.color.fields.a;
                                          pUVar4->m_Items[1].fields.time = aUStack_48[0].fields.time
                                          ;
                                          if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
                                            UnityEngine_Gradient__set_colorKeys
                                                      (pUVar3,pUVar4);
                                            pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                                                     func_0x00018044ee90(
                                                  UnityEngine_GradientAlphaKey___TypeInfo,2);
                                            afStack_100[0] = 0.0;
                                            afStack_100[1] = 0.0;
                                            System_ValueTuple<float__float>___ctor
                                                      ((UnityEngine_Splines_SplineUtility_Segment_o)
                                                       afStack_100,1.0,0.0);
                                            if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0)
                                            {
                                              if ((int)pUVar5->max_length != 0) {
                                                pUVar5->m_Items[0].fields.time = afStack_100[1];
                                                pUVar5->m_Items[0].fields.alpha = afStack_100[0];
                                                afStack_f8[0] = 0.0;
                                                afStack_f8[1] = 0.0;
                                                System_ValueTuple<float__float>___ctor
                                                          ((
                                                  UnityEngine_Splines_SplineUtility_Segment_o)
                                                  afStack_f8,1.0,1.0);
                                                if (1 < (uint)pUVar5->max_length) {
                                                  pUVar5->m_Items[1].fields.alpha = afStack_f8[0];
                                                  pUVar5->m_Items[1].fields.time = afStack_f8[1];
                                                  UnityEngine_Gradient__set_alphaKeys
                                                            (pUVar3,pUVar5);
                                                  this->BackgroundColor = pUVar3;
                                                  func_0x00018044ee10(&this->
                                                                       BackgroundColor,pUVar3);
                                                  this->SortingLayerName = _Str_UI;
                                                  func_0x00018044ee10(&this->
                                                                       SortingLayerName,_Str_UI);
                                                  this->Delay = 0.5;
                                                  this->LerpFrontBar = true;
                                                  this->LerpFrontBarSpeed = 15.0;
                                                  this->LerpDelayedBar = true;
                                                  this->LerpDelayedBarSpeed = 15.0;
                                                  this->BumpScaleOnChange = true;
                                                  this->BumpDuration = 0.2;
                                                  pUVar6 = UnityEngine_AnimationCurve__Constant
                                                                     (0.0,1.0,1.0)
                                                  ;
                                                  this->BumpAnimationCurve = pUVar6;
                                                  func_0x00018044ee10(&this->
                                                                       BumpAnimationCurve);
                                                  this->FollowTargetMode = 2;
                                                  this->HealthBarOffset.fields.x = 0.0;
                                                  this->HealthBarOffset.fields.y = 1.0;
                                                  this->HealthBarOffset.fields.z = 0.0;
                                                  this->AlwaysVisible = true;
                                                  this->DisplayDurationOnHit = 1.0;
                                                  this->HideBarAtZero = true;
                                                  this->HideBarAtZeroDelay = 1.0;
                                                  this->TestMaxHealth = 100.0;
                                                  this->TestCurrentHealth = 25.0;
                                                  UnityEngine_Behaviour___ctor
                                                            ((UnityEngine_MonoBehaviour_o *)__this);
                                                  return;
                                                }
                                              }
                                              goto LAB_182030dd0;
                                            }
                                          }
                                          goto LAB_182030dca;
                                        }
                                      }
                                    }
                                  }
                                  goto LAB_182030dd0;
                                }
                              }
                              goto LAB_182030dca;
                            }
                          }
                        }
                      }
                      goto LAB_182030dd0;
                    }
                  }
                  goto LAB_182030dca;
                }
              }
            }
          }
          goto LAB_182030dd0;
        }
      }
LAB_182030dca:
      /*NullRef*/ THROW();
      return;
    }
  }
LAB_182030dd0:
  /*IndexOutOfRange*/ THROW();
  return;
}


