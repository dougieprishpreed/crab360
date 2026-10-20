// RVA 0x20cacf0


bool System_Xml_XmlReaderSettings__get_CheckCharacters
               (UnityEngine_U2D_SpriteShape_o *__this,MethodInfo *method)

{
  return this->m_UseSpriteBorders;
}


// RVA 0x20cad40


void System_Net_LazyAsyncResult__set_EndCalled
               (UnityEngine_U2D_SpriteShape_o *__this,bool value,MethodInfo *method)

{
  this->m_UseSpriteBorders = value;
  return;
}


// RVA 0x20cac90


bool MoreMountains_TopDownEngine_Health__get_IsAlive
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  return 0.0 < this->CurrentHealth;
}


// RVA 0x20cac50


float MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = this->CurrentHealth / this->MaximumHealth;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  else if (1.0 < fVar1) {
    return 1.0;
  }
  return fVar1;
}


// RVA 0x1dcd3d0


bool System_IO_MemoryStream__get_CanWrite
               (UnityEngine_Timeline_AnimationPlayableAsset_o *__this,MethodInfo *method)

{
  return this->m_ApplyFootIK;
}


// RVA 0x1f16840


void System_Xml_Schema_SchemaEntity__set_IsExternal
               (UnityEngine_Timeline_AnimationPlayableAsset_o *__this,bool value,MethodInfo *method)

{
  this->m_ApplyFootIK = value;
  return;
}


// RVA 0x20cad30


void MoreMountains_TopDownEngine_Health__set_LastHealed
               (UnityEngine_Rendering_Universal_Light2D_o *__this,float value,MethodInfo *method)

{
  this->m_PointLightInnerRadius = value;
  return;
}


// RVA 0x20cace0


float UnityEngine_Rendering_Universal_UniversalRenderPipelineAsset__get_smallMeshScreenPercentage
                (UnityEngine_Rendering_Universal_Light2D_o *__this,MethodInfo *method)

{
  return this->m_PointLightOuterRadius;
}


// RVA 0x20caca0


float MoreMountains_TopDownEngine_Health__get_LastDamageActuallyTaken
                (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  return this->_cameraAngle;
}


// RVA 0x20cacc0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_Health__get_LastDamageDirection
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_LastDamageDirection_k__BackingField.fields.z;
  fVar2 = this->_LastDamageDirection_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x =
       this->_LastDamageDirection_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20cad10


void MoreMountains_TopDownEngine_Health__set_LastDamageDirection
               (MoreMountains_TopDownEngine_Health_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_LastDamageDirection_k__BackingField.fields.x = (value->fields).x;
  this->_LastDamageDirection_k__BackingField.fields.y = fVar2;
  this->_LastDamageDirection_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x20cacb0


int32_t System_Net_HttpWebRequest__get_ReadWriteTimeout
                  (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  return this->_LastDamageContextualTip_k__BackingField;
}


// RVA 0x20cad00


void MoreMountains_TopDownEngine_Health__set_LastDamageContextualTip
               (MoreMountains_TopDownEngine_Health_o *__this,int32_t value,MethodInfo *method)

{
  this->_LastDamageContextualTip_k__BackingField = value;
  return;
}


// RVA 0x20cac80


bool MoreMountains_TopDownEngine_Health__get_Initialized
               (TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return (bool)*(undefined1 *)&this->m_fontColorGradientPreset;
}


// RVA 0x20c8240


float MoreMountains_TopDownEngine_Health__EvaluateDamageIntensity(float damage,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_R9;
  float fVar3;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar5 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  if (*(int *)&(MoreMountains_TopDownEngine_Health_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_TopDownEngine_Health_TypeInfo);
  }
  obj = MoreMountains_TopDownEngine_Health_TypeInfo->static_fields->
        _damageTextIntensityModifierCurve;
  if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
    if (obj != (UnityEngine_AnimationCurve_o *)0x0) {
      lVar1 = (obj->fields).m_Ptr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf1478 == (code *)0x0) {
        _DAT_184bf1478 = (code *)FUN_18044fe30(&UNK_183abf2d0);
      }
                                              fVar3 = (float)(*_DAT_184bf1478)(lVar1,damage);
      return fVar3;
    }
    FUN_18044fdc0(0,damage,0,in_R9,uVar4,uVar5);
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  return 1.0;
}


// RVA 0x20ca370


void MoreMountains_TopDownEngine_Health__SetDamageTextIntensityModifierCurve
               (UnityEngine_AnimationCurve_o *curve,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Health_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(MoreMountains_TopDownEngine_Health_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_TopDownEngine_Health_TypeInfo);
  }
  MoreMountains_TopDownEngine_Health_TypeInfo->static_fields->_damageTextIntensityModifierCurve =
       curve;
  pMVar3 = MoreMountains_TopDownEngine_Health_TypeInfo->static_fields;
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


// RVA 0x20c9880


void MoreMountains_TopDownEngine_Health__OnDestroy
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->OnTryAvoidHit = (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *)0x0
  ;
  ppMVar3 = &this->OnTryAvoidHit;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20c6480


void MoreMountains_TopDownEngine_Health__Awake
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._12_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._12_Initialization.method);
                                          (*(__this->klass->vtable)._16_InitializeCurrentHealth.methodPtr)
            (__this,(__this->klass->vtable)._16_InitializeCurrentHealth.method);
  return;
}


// RVA 0x20c8570


void MoreMountains_TopDownEngine_Health__Initialization
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_Health_c *pMVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int32_t iVar8;
  UnityEngine_GameObject_o *pUVar9;
  MoreMountains_TopDownEngine_Character_o *pMVar10;
  UnityEngine_Object_o *pUVar11;
  UnityEngine_Renderer_o *pUVar12;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar13;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  UnityEngine_Material_o *pUVar14;
  UnityEngine_Color_o *pUVar15;
  System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *pSVar16;
  MoreMountains_TopDownEngine_AutoRespawn_o *pMVar17;
  MoreMountains_Tools_MMHealthBar_o *pMVar18;
  MoreMountains_Tools_EICPlatingBar_o *pMVar19;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar20;
  UnityEngine_CharacterController_o *pUVar21;
  UnityEngine_Collider2D_o *pUVar22;
  UnityEngine_Collider_o *pUVar23;
  UnityEngine_Color_o UStack_18;
  
  if (cRam0000000184be72b4 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<Renderer>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInChildren<Renderer>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<AutoRespawn>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<CharacterController>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Collider2D>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Collider>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<EICPlatingBar>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<MMHealthBar>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Renderer>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72b4 = '\x01';
  }
  pUVar9 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c8e3c;
  pMVar10 = (MoreMountains_TopDownEngine_Character_o *)
            UnityEngine_GameObject__GetComponentInParent<object>
                      (pUVar9,true,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
  ;
  this->_character = pMVar10;
  func_0x00018044ee10(&this->_character);
  pUVar11 = (UnityEngine_Object_o *)this->Model;
  bVar7 = UnityEngine_Object__op_Inequality(pUVar11,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pUVar9 = this->Model;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c8e3c;
    UnityEngine_GameObject__SetActive(pUVar9,true);
  }
  pUVar9 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c8e3c;
  pUVar11 = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponentInParent<object>
                      (pUVar9,_Method_UnityEngine_GameObject_GetComponentInParent<Renderer>__);
  bVar7 = UnityEngine_Object__op_Inequality(pUVar11,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pUVar12 = (UnityEngine_Renderer_o *)
              UnityEngine_Component__GetComponentInParent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponentInParent<Renderer>__);
    this->_renderer = pUVar12;
    func_0x00018044ee10(&this->_renderer);
  }
  pMVar10 = this->_character;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar10,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar10 = this->_character;
    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c8e3c;
    pMVar13 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
              MoreMountains_TopDownEngine_Character__FindAbility<object>
                        (pMVar10,
                         _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                        );
    this->_characterMovement = pMVar13;
    func_0x00018044ee10(&this->_characterMovement);
    pMVar10 = this->_character;
    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c8e3c;
    pUVar11 = (UnityEngine_Object_o *)(pMVar10->fields).CharacterModel;
    bVar7 = UnityEngine_Object__op_Inequality(pUVar11,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pMVar10 = this->_character;
      if ((pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (pUVar9 = (pMVar10->fields).CharacterModel, pUVar9 == (UnityEngine_GameObject_o *)0x0))
      goto code_r0x0001820c8e3c;
      pUVar11 = (UnityEngine_Object_o *)
                UnityEngine_GameObject__GetComponentInChildren<object>
                          (pUVar9,_Method_UnityEngine_GameObject_GetComponentInChildren<Renderer>__)
      ;
      bVar7 = UnityEngine_Object__op_Inequality
                        (pUVar11,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pMVar10 = this->_character;
        if ((pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
           (pUVar9 = (pMVar10->fields).CharacterModel, pUVar9 == (UnityEngine_GameObject_o *)0x0))
        goto code_r0x0001820c8e3c;
        pUVar12 = (UnityEngine_Renderer_o *)
                  UnityEngine_GameObject__GetComponentInChildren<object>
                            (pUVar9,
                             _Method_UnityEngine_GameObject_GetComponentInChildren<Renderer>__);
        this->_renderer = pUVar12;
        func_0x00018044ee10(&this->_renderer);
      }
    }
  }
  pUVar11 = (UnityEngine_Object_o *)this->_renderer;
  bVar7 = UnityEngine_Object__op_Inequality(pUVar11,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    if ((this->UseMaterialPropertyBlocks != false) &&
       (this->_propertyBlock == (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
      __this_00 = (UnityEngine_MaterialPropertyBlock_o *)
                  func_0x00018044fd60(UnityEngine_MaterialPropertyBlock_TypeInfo);
      UnityEngine_MaterialPropertyBlock___ctor(__this_00);
      this->_propertyBlock = __this_00;
      func_0x00018044ee10(&this->_propertyBlock);
    }
    if (this->ResetColorOnRevive != false) {
      pUVar12 = this->_renderer;
      if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto code_r0x0001820c8e3c;
      if (this->UseMaterialPropertyBlocks == false) {
        pUVar14 = UnityEngine_Renderer__GetMaterial(pUVar12);
        if (pUVar14 == (UnityEngine_Material_o *)0x0) goto code_r0x0001820c8e3c;
        bVar7 = UnityEngine_Material__HasProperty
                          (pUVar14,this->ColorMaterialPropertyName);
        if (bVar7) {
          pUVar12 = this->_renderer;
          this->_hasColorProperty = true;
          if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto code_r0x0001820c8e3c;
          pUVar14 = UnityEngine_Renderer__GetMaterial(pUVar12);
code_r0x0001820c8993:
          if (pUVar14 == (UnityEngine_Material_o *)0x0) goto code_r0x0001820c8e3c;
          pUVar15 = UnityEngine_Material__GetColor
                              (&UStack_18,pUVar14,this->ColorMaterialPropertyName);
          fVar4 = (pUVar15->fields).g;
          fVar5 = (pUVar15->fields).b;
          fVar6 = (pUVar15->fields).a;
          this->_initialColor.fields.r = (pUVar15->fields).r;
          this->_initialColor.fields.g = fVar4;
          this->_initialColor.fields.b = fVar5;
          this->_initialColor.fields.a = fVar6;
        }
      }
      else {
        pUVar14 = UnityEngine_Renderer__GetSharedMaterial(pUVar12);
        if (pUVar14 == (UnityEngine_Material_o *)0x0) goto code_r0x0001820c8e3c;
        bVar7 = UnityEngine_Material__HasProperty
                          (pUVar14,this->ColorMaterialPropertyName);
        if (bVar7) {
          pUVar12 = this->_renderer;
          this->_hasColorProperty = true;
          if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto code_r0x0001820c8e3c;
          pUVar14 = UnityEngine_Renderer__GetSharedMaterial(pUVar12);
          goto code_r0x0001820c8993;
        }
      }
    }
  }
  pSVar16 = (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *)
            func_0x00018044fd60(
                               System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_TypeInfo
                               );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar16,
             _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>__ctor__
            );
  this->_interruptiblesDamageOverTimeCoroutines = pSVar16;
  func_0x00018044ee10(&this->_interruptiblesDamageOverTimeCoroutines,pSVar16);
  pSVar16 = (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *)
            func_0x00018044fd60(
                               System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_TypeInfo
                               );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar16,
             _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>__ctor__
            );
  this->_damageOverTimeCoroutines = pSVar16;
  func_0x00018044ee10(&this->_damageOverTimeCoroutines);
  pUVar9 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    iVar8 = UnityEngine_GameObject__get_layer(pUVar9);
    this->_initialLayer = iVar8;
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      pMVar17 = (MoreMountains_TopDownEngine_AutoRespawn_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (pUVar9,_Method_UnityEngine_GameObject_GetComponentInParent<AutoRespawn>__
                          );
      this->_autoRespawn = pMVar17;
      func_0x00018044ee10(&this->_autoRespawn);
      pUVar9 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
        pMVar18 = (MoreMountains_Tools_MMHealthBar_o *)
                  UnityEngine_GameObject__GetComponentInParent<object>
                            (pUVar9,
                             _Method_UnityEngine_GameObject_GetComponentInParent<MMHealthBar>__);
        this->_healthBar = pMVar18;
        func_0x00018044ee10(&this->_healthBar);
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
          pMVar19 = (MoreMountains_Tools_EICPlatingBar_o *)
                    UnityEngine_GameObject__GetComponentInParent<object>
                              (pUVar9,
                               _Method_UnityEngine_GameObject_GetComponentInParent<EICPlatingBar>__)
          ;
          this->_platingBar = pMVar19;
          func_0x00018044ee10(&this->_platingBar);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
            pMVar20 = (MoreMountains_TopDownEngine_TopDownController_o *)
                      UnityEngine_GameObject__GetComponentInParent<object>
                                (pUVar9,
                                 _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__
                                );
            this->_controller = pMVar20;
            func_0x00018044ee10(&this->_controller);
            pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
              pUVar21 = (UnityEngine_CharacterController_o *)
                        UnityEngine_GameObject__GetComponentInParent<object>
                                  (pUVar9,
                                   _Method_UnityEngine_GameObject_GetComponentInParent<CharacterController>__
                                  );
              this->_characterController = pUVar21;
              func_0x00018044ee10(&this->_characterController);
              pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                pUVar22 = (UnityEngine_Collider2D_o *)
                          UnityEngine_GameObject__GetComponentInParent<object>
                                    (pUVar9,
                                     _Method_UnityEngine_GameObject_GetComponentInParent<Collider2D>__
                                    );
                this->_collider2D = pUVar22;
                func_0x00018044ee10(&this->_collider2D);
                pUVar9 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                  pUVar23 = (UnityEngine_Collider_o *)
                            UnityEngine_GameObject__GetComponentInParent<object>
                                      (pUVar9,
                                       _Method_UnityEngine_GameObject_GetComponentInParent<Collider>__
                                      );
                  this->_collider3D = pUVar23;
                  func_0x00018044ee10(&this->_collider3D);
                  pMVar1 = this->FlickerOnDamageMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->DamageMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->DamageMMFeedbacks_BAD;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->NonZeroDamageTakenMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->NonZeroPassiveDamageTakenMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->NonZeroPoisonDamageTakenMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->PlatingHitTakenMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->DeathMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->HealMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  pMVar1 = this->DodgeMMFeedbacks;
                  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                    pMVar10 = this->_character;
                    if (pMVar10 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                    goto code_r0x0001820c8e3c;
                    pUVar9 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar10);
                    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                              (pMVar1,pUVar9,(pMVar1->klass->vtable)._13_Initialization.method);
                  }
                  (*(__this->klass->vtable)._15_StoreInitialPosition.methodPtr)
                            (__this,(__this->klass->vtable)._15_StoreInitialPosition.method);
                  pMVar2 = __this->klass;
                  this->_initialized = true;
                                                          (*(pMVar2->vtable)._41_DamageEnabled.methodPtr)
                            (__this,(pMVar2->vtable)._41_DamageEnabled.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820c8e3c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c82c0


void MoreMountains_TopDownEngine_Health__GrabAnimator
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Animator_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->TargetAnimator;
  bVar3 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    (*(__this->klass->vtable)._14_BindAnimator.methodPtr)(__this);
  }
  pUVar1 = (UnityEngine_Object_o *)this->TargetAnimator;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if ((bVar3) && (this->DisableAnimatorLogs != false)) {
    __this_00 = this->TargetAnimator;
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__set_logWarnings(__this_00,false);
  }
  return;
}


// RVA 0x20c64c0


void MoreMountains_TopDownEngine_Health__BindAnimator
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  UnityEngine_Object_o *x;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_Animator_o **ppUVar7;
  ulonglong uVar8;
  
  pMVar3 = this->_character;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar3 = this->_character;
    if (pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
code_r0x0001820c65b8:
      /*NullRef*/ THROW();
      return;
    }
    x = (UnityEngine_Object_o *)(pMVar3->fields).CharacterAnimator;
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pMVar3 = this->_character;
      if (pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c65b8;
      this->TargetAnimator = (pMVar3->fields).CharacterAnimator;
      goto SUB_18044ee10;
    }
  }
  pUVar6 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Animator>__);
  this->TargetAnimator = pUVar6;
SUB_18044ee10:
  ppUVar7 = &this->TargetAnimator;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppUVar7 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar7 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20ca7f0


void MoreMountains_TopDownEngine_Health__StoreInitialPosition
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    this->_initialPosition.fields.x = (pUVar4->fields).x;
    this->_initialPosition.fields.y = fVar3;
    this->_initialPosition.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c8e50


void MoreMountains_TopDownEngine_Health__InitializeCurrentHealth
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  MoreMountains_TopDownEngine_Health_c *pMVar5;
  MethodInfo *pMVar6;
  float fVar7;
  
  pMVar1 = this->MasterHealth;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pMVar1 = this->MasterHealth;
    if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      cVar4 = (*(pMVar1->klass->vtable)._9_get_Initialized.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._9_get_Initialized.method);
      pMVar1 = this->MasterHealth;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        pMVar5 = __this->klass;
        pMVar6 = (pMVar5->vtable)._35_SetHealth.method;
        if (cVar4 == '\0') {
          fVar7 = (pMVar1->fields).InitialHealth;
        }
        else {
          fVar7 = (pMVar1->fields).CurrentHealth;
        }
        goto code_r0x0001820c8efd;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = __this->klass;
  fVar7 = this->InitialHealth;
  pMVar6 = (pMVar5->vtable)._35_SetHealth.method;
code_r0x0001820c8efd:
  (*(pMVar5->vtable)._35_SetHealth.methodPtr)(__this,fVar7,pMVar6);
  this->CurrentPlating = this->MaximumPlating;
  (*(__this->klass->vtable)._38_UpdateHealthBar.methodPtr)
            (__this,0,(__this->klass->vtable)._38_UpdateHealthBar.method);
                                          (*(__this->klass->vtable)._39_UpdatePlatingBar.methodPtr)
            (__this,0,(__this->klass->vtable)._39_UpdatePlatingBar.method);
  return;
}


// RVA 0x20c99f0


void MoreMountains_TopDownEngine_Health__OnEnable
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (this->ResetHealthOnEnable != false) {
    (*(__this->klass->vtable)._16_InitializeCurrentHealth.methodPtr)(__this);
  }
  x = (UnityEngine_Object_o *)this->Model;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->Model;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_00,true);
  }
                                          (*(__this->klass->vtable)._41_DamageEnabled.methodPtr)
            (__this,(__this->klass->vtable)._41_DamageEnabled.method);
  return;
}


// RVA 0x20c9960


void MoreMountains_TopDownEngine_Health__OnDisable
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  
  UnityEngine_MonoBehaviour__CancelInvoke((UnityEngine_MonoBehaviour_o *)__this);
  pMVar1 = this->FlickerOnDamageMMFeedbacks;
  uVar4 = 0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->FlickerOnDamageMMFeedbacks;
    if (pMVar1 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._34_StopFeedbacks.methodPtr)
              (pMVar1,CONCAT71((int7)((ulonglong)uVar4 >> 8),1),
               (pMVar1->klass->vtable)._34_StopFeedbacks.method);
  }
  return;
}


// RVA 0x20c6690


bool MoreMountains_TopDownEngine_Health__CanTakeDamageThisFrame
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if ((((this->Invulnerable == false) && (this->ImmuneToDamage == false)) &&
      (bVar1 = UnityEngine_Behaviour__get_enabled
                         ((UnityEngine_Behaviour_o *)__this), bVar1)) &&
     ((0.0 < this->CurrentHealth || (this->InitialHealth == 0.0)))) {
    return true;
  }
  return false;
}


// RVA 0x20c7e40


void MoreMountains_TopDownEngine_Health__Damage
               (MoreMountains_TopDownEngine_Health_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,float invincibilityDuration,
               int32_t contextualTip,MethodInfo *method)

{
  (*(__this->klass->vtable)._20_Damage.methodPtr)();
  return;
}


// RVA 0x20c7e90


void MoreMountains_TopDownEngine_Health__Damage
               (MoreMountains_TopDownEngine_Health_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,float invincibilityDuration,
               MoreMountains_TopDownEngine_TypedDamage_o *typedDamage,
               UnityEngine_Vector3_o *damageDirection,int32_t contextualTip,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Object_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  System_Collections_Generic_List_object__o *toRelease;
  System_Collections_Generic_List_object__o *apSStack_98 [2];
  undefined8 uStack_88;
  float fStack_80;
  undefined8 uStack_78;
  System_Collections_Generic_List_object__o **ppSStack_70;
  undefined1 auStack_68 [72];
  
  if (cRam0000000184be72ba == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Pool_CollectionPool<List<TypedDamage>__TypedDamage>_Get__);
    il2cpp_init_metadata(&Method_UnityEngine_Pool_CollectionPool<List<TypedDamage>__TypedDamage>_Release__)
    ;
    il2cpp_init_metadata(&UnityEngine_Pool_CollectionPool<List<TypedDamage>__TypedDamage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_Add__);
    cRam0000000184be72ba = '\x01';
  }
  apSStack_98[0] = (System_Collections_Generic_List_object__o *)0x0;
  if (typedDamage == (MoreMountains_TopDownEngine_TypedDamage_o *)0x0) {
    uStack_88._0_4_ = (damageDirection->fields).x;
    uStack_88._4_4_ = (damageDirection->fields).y;
    fStack_80 = (damageDirection->fields).z;
    (*(__this->klass->vtable)._21_Damage.methodPtr)
              (auStack_68,__this,damage,instigator,invincibilityDuration,&uStack_88,0,1,0,
               contextualTip,0,0,(__this->klass->vtable)._21_Damage.method);
    return;
  }
  if (*(int *)&(UnityEngine_Pool_CollectionPool<List<TypedDamage>__TypedDamage>_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  apSStack_98[0] =
       (System_Collections_Generic_List_object__o *)
       UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Get
                 (_Method_UnityEngine_Pool_CollectionPool<List<TypedDamage>__TypedDamage>_Get__);
  lVar5 = _Method_System_Collections_Generic_List<TypedDamage>_Add__;
  uStack_78 = 0;
  ppSStack_70 = apSStack_98;
  if (apSStack_98[0] != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(apSStack_98[0]->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (apSStack_98[0]->fields)._items;
    if (pSVar3 != (System_Object_array *)0x0) {
      uVar2 = (apSStack_98[0]->fields)._size;
      if ((uint)pSVar3->max_length <= uVar2) {
        System_Collections_Generic_List<object>__AddWithResize
                  (apSStack_98[0],(Il2CppObject *)typedDamage,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
code_r0x0001820c7fb5:
        uStack_88._0_4_ = (damageDirection->fields).x;
        uStack_88._4_4_ = (damageDirection->fields).y;
        fStack_80 = (damageDirection->fields).z;
        (*(__this->klass->vtable)._21_Damage.methodPtr)
                  (auStack_68,__this,damage,instigator,invincibilityDuration,&uStack_88,
                   apSStack_98[0],1,0,contextualTip,0,0,(__this->klass->vtable)._21_Damage.method);
        toRelease = apSStack_98[0];
        if (*(int *)&(UnityEngine_Pool_CollectionPool<List<TypedDamage>__TypedDamage>_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Release
                  ((Il2CppObject *)toRelease,
                   _Method_UnityEngine_Pool_CollectionPool<List<TypedDamage>__TypedDamage>_Release__
                  );
        return;
      }
      (apSStack_98[0]->fields)._size = uVar2 + 1;
      if (uVar2 < (uint)pSVar3->max_length) {
        pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)typedDamage;
        func_0x00018044ee10(pSVar3->m_Items + (int)uVar2,typedDamage);
        goto code_r0x0001820c7fb5;
      }
      FUN_18044fdb0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x20c7150


MoreMountains_TopDownEngine_HitResponseInfo_o *
MoreMountains_TopDownEngine_Health__Damage
          (MoreMountains_TopDownEngine_HitResponseInfo_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_Health_o *__this,float requestedDamage,
          UnityEngine_GameObject_o *instigator,float invincibilityDuration,
          UnityEngine_Vector3_o *damageDirection,
          System_Collections_Generic_List_TypedDamage__o *typedDamages,bool canBeAvoided,
          MoreMountains_TopDownEngine_DamageType_o *damageType,int32_t contextualTip,
          bool avoidPlayingZeroDamageFeedback,int32_t damageMode,MethodInfo *method)

{
  ushort uVar1;
  System_Func_GameObject__bool__o *pSVar2;
  MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *pMVar3;
  MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *pMVar4;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this_00;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  UnityEngine_AnimationCurve_o *__this_01;
  AK_Wwise_RTPC_o *pAVar7;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar8;
  MoreMountains_TopDownEngine_Health_o *pMVar9;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *pMVar10;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_02;
  code *pcVar11;
  _union_13 _Var12;
  char cVar13;
  bool bVar14;
  bool bVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  Il2CppObject *pIVar18;
  VirtualInvokeData *pVVar19;
  UnityEngine_GameObject_o *gameObject;
  MoreMountains_TopDownEngine_Character_o *pMVar20;
  System_Collections_IEnumerator_o *routine;
  MoreMountains_TopDownEngine_Health_c *pMVar21;
  MoreMountains_TopDownEngine_HitResponseInfo_o *pMVar22;
  ushort uVar23;
  MethodInfo *pMVar24;
  undefined8 uVar25;
  int32_t index;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_148 [16];
  UnityEngine_Vector3_o UStack_138;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  _union_14 _Stack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  _union_14 _Stack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  _union_13 _Stack_b0;
  
  if (cRam0000000184be72bb == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<ITdeToEicEnemyEntityBridge>__)
    ;
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_ITdeToEicEnemyEntityBridge_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_Damage);
    cRam0000000184be72bb = '\x01';
  }
  pMVar21 = __this->klass;
  uStack_e8 = (UnityEngine_GameObject_o *)0x0;
  uStack_e0 = 0;
  this->_LastDamageActuallyTaken_k__BackingField = 0.0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_128 = (Il2CppClass *)0x0;
  uStack_120 = (Il2CppType *)0x0;
  uStack_118 = (Il2CppType **)0x0;
  uStack_110 = (Il2CppRGCTXData *)0x0;
  _Stack_108.genericMethod = (void *)0x0;
  uStack_100._0_4_ = 0.0;
  uStack_100._4_2_ = 0;
  uStack_100._6_2_ = 0;
  uStack_f8._0_2_ = 0;
  uStack_f8._2_1_ = 0;
  uStack_f8._3_1_ = 0;
  uStack_f8._4_4_ = 0.0;
  uStack_f0 = 0;
  uVar27 = (*(pMVar21->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                     (__this,(pMVar21->vtable)._6_get_LastDamageActuallyTaken.method);
  uVar28 = (*(__this->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                     (__this,(__this->klass->vtable)._6_get_LastDamageActuallyTaken.method);
  uVar29 = (*(__this->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                     (__this,(__this->klass->vtable)._6_get_LastDamageActuallyTaken.method);
  uStack_e8 = instigator;
  func_0x00018044ee10(&uStack_e8,instigator);
  uStack_e0 = CONCAT44(uVar27,requestedDamage);
  uStack_d8 = CONCAT44(uVar29,uVar28);
  uStack_d0._0_6_ = CONCAT24(1,damageMode);
  cVar13 = (*(__this->klass->vtable)._19_CanTakeDamageThisFrame.methodPtr)(__this);
  if (cVar13 == '\0') {
code_r0x0001820c7428:
    goto code_r0x0001820c7430;
  }
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
  if ((bVar14) &&
     (this->CanIgnoreDamageFromTargetCallback != (System_Func_GameObject__bool__o *)0x0))
  {
    pSVar2 = this->CanIgnoreDamageFromTargetCallback;
    cVar13 = (*(code *)(pSVar2->fields).super.super.invoke_impl)
                       ((pSVar2->fields).super.super.method_code,instigator,
                        (pSVar2->fields).super.super.method);
    if (cVar13 != '\0') goto code_r0x0001820c7428;
  }
  if ((canBeAvoided) &&
     (this->OnTryAvoidHit !=
      (MoreMountains_TopDownEngine_Health_OnTryAvoidHitDelegate_o *)0x0)) {
    pMVar3 = this->OnTryAvoidHit;
    cVar13 = (*(code *)(pMVar3->fields).super.super.invoke_impl)
                       ((pMVar3->fields).super.super.method_code,requestedDamage,instigator,
                        typedDamages,damageMode,(pMVar3->fields).super.super.method);
    if (cVar13 == '\0') {
      if ((this->_CanPlayVisualFeedbacks_k__BackingField != false) &&
         (pMVar26 = this->DodgeMMFeedbacks,
         pMVar26 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c7e33;
        pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16);
        auStack_148._0_8_ = *(undefined8 *)&pUVar17->fields;
        auStack_148._8_4_ = (pUVar17->fields).z;
        (*(pMVar26->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar26,auStack_148,0x3f800000,0,
                   (pMVar26->klass->vtable)._17_PlayFeedbacks.method);
      }
      pMVar4 = this->OnSuccessfulDodge;
      if (pMVar4 != (MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_o *)0x0) {
        (*(code *)(pMVar4->fields).super.super.invoke_impl)
                  ((pMVar4->fields).super.super.method_code,requestedDamage,instigator,typedDamages,
                   (pMVar4->fields).super.super.method);
      }
      goto code_r0x0001820c7428;
    }
  }
  __this_00 = this->OnPreHit;
  if (__this_00 == (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0)
  goto code_r0x0001820c7e33;
  uVar25 = 0;
  fVar30 = TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Trigger
                     (__this_00,requestedDamage,instigator);
  fVar31 = (float)(*(__this->klass->vtable)._27_ComputeDamageOutput.methodPtr)
                            (__this,fVar30,typedDamages,CONCAT71((int7)((ulonglong)uVar25 >> 8),1),
                             (__this->klass->vtable)._27_ComputeDamageOutput.method);
  if (fVar31 < 0.0) {
    fVar31 = 0.0;
  }
  if (((this->_recalculateDamageFromBossesHack != false) && (fVar31 <= 0.0)) &&
     (0.0 < fVar30)) {
    bVar14 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
    if (bVar14) {
      if (instigator == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c7e33;
      pIVar18 = UnityEngine_GameObject__GetComponentInParent<object>
                          (instigator,
                           _Method_UnityEngine_GameObject_GetComponentInParent<ITdeToEicEnemyEntityBridge>__
                          );
      if (pIVar18 != (Il2CppObject *)0x0) {
        pIVar5 = pIVar18->klass;
        uVar1._0_1_ = (pIVar5->_2).rank;
        uVar1._1_1_ = (pIVar5->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar6 = (pIVar5->_1).interfaceOffsets;
          uVar23 = 0;
          do {
            if (pIVar6[uVar23].interfaceType ==
                (Il2CppClass *)MoreMountains_TopDownEngine_ITdeToEicEnemyEntityBridge_TypeInfo) {
              pVVar19 = pIVar5->vtable + (pIVar6[uVar23].offset + 1);
              goto code_r0x0001820c75a5;
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 < uVar1);
        }
        pVVar19 = (VirtualInvokeData *)
                  FUN_18044cf50(pIVar18,
                                MoreMountains_TopDownEngine_ITdeToEicEnemyEntityBridge_TypeInfo);
code_r0x0001820c75a5:
        cVar13 = (*pVVar19->methodPtr)(pIVar18);
        if (cVar13 != '\0') {
          fVar31 = fVar30 * this->_recalculatedDamageFromBossesAmount;
        }
      }
    }
  }
  bVar14 = damageMode == 1;
  if ((damageMode != 1) && (typedDamages != (System_Collections_Generic_List_TypedDamage__o *)0x0))
  {
    for (index = 0; index < (typedDamages->fields)._size; index = index + 1) {
      pIVar18 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)typedDamages,index,
                           _Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
      if (pIVar18 == (Il2CppObject *)0x0) goto code_r0x0001820c7e33;
      if (*(char *)&pIVar18[2].klass != '\0') {
        bVar14 = true;
        break;
      }
    }
  }
  if (((this->_changeSub1DamageToChancedDamage == false) || (1.0 <= fVar31)) ||
     (fVar31 <= 0.0)) {
    fVar31 = RoundingHelpers__RoundWithChance(fVar31);
  }
  else {
    fVar32 = UnityEngine_Random__Range(0.0,1.0);
    if ((!canBeAvoided) || (fVar32 < fVar31)) {
      fVar31 = 1.0;
    }
    else {
      fVar31 = 0.0;
    }
  }
  this->_LastDamage_k__BackingField = fVar31;
  this->_LastDamageInstigator_k__BackingField = instigator;
  func_0x00018044ee10(&this->_LastDamageInstigator_k__BackingField);
  this->_LastDamageContextualTip_k__BackingField = contextualTip;
  if ((!avoidPlayingZeroDamageFeedback) || (0.0 < fVar31)) {
    bVar15 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)damageType,(UnityEngine_Object_o *)0x0);
    if (bVar15) {
      pMVar26 = this->DamageMMFeedbacks_BAD;
      bVar15 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar26,(UnityEngine_Object_o *)0x0);
      if (!bVar15) goto code_r0x0001820c7705;
      pMVar26 = this->DamageMMFeedbacks_BAD;
    }
    else {
code_r0x0001820c7705:
      pMVar26 = this->DamageMMFeedbacks;
    }
    if (this->FeedbackIsProportionalToDamage == false) {
      if ((this->_CanPlayVisualFeedbacks_k__BackingField != false) &&
         (pMVar26 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c7e33;
        pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16);
        fVar32 = 1.0;
code_r0x0001820c7834:
        auStack_148._0_8_ = *(undefined8 *)&pUVar17->fields;
        auStack_148._8_4_ = (pUVar17->fields).z;
        (*(pMVar26->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar26,auStack_148,fVar32,0,(pMVar26->klass->vtable)._17_PlayFeedbacks.method);
      }
    }
    else {
      if (*(int *)&(MoreMountains_TopDownEngine_Health_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_TopDownEngine_Health_TypeInfo);
      }
      __this_01 = MoreMountains_TopDownEngine_Health_TypeInfo->static_fields->
                  _damageTextIntensityModifierCurve;
      fVar32 = (float)(*(__this->klass->vtable)._5_get_LastDamage.methodPtr)
                                (__this,(__this->klass->vtable)._5_get_LastDamage.method);
      if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x0001820c7e33;
      fVar32 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar32);
      pAVar7 = this->_damageIntensityRtpc;
      if (pAVar7 == (AK_Wwise_RTPC_o *)0x0) goto code_r0x0001820c7e33;
      cVar13 = (*(pAVar7->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar13 != '\0') {
        pMVar20 = this->_character;
        if (pMVar20 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c7e33;
        pAVar7 = this->_damageIntensityRtpc;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pMVar20);
        if (pAVar7 == (AK_Wwise_RTPC_o *)0x0) goto code_r0x0001820c7e33;
        AK_Wwise_RTPC__SetValue(pAVar7,gameObject,fVar32);
      }
      if ((this->_CanPlayVisualFeedbacks_k__BackingField != false) &&
         (pMVar26 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c7e33;
        pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16);
        goto code_r0x0001820c7834;
      }
    }
  }
  if ((this->_avoidUpdatingHpWhen0Damage != false) && (fVar31 <= 0.0)) {
    pMVar21 = __this->klass;
    this->_LastDamageActuallyTaken_k__BackingField = 0.0;
    fVar32 = (float)(*(pMVar21->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                              (__this,(pMVar21->vtable)._6_get_LastDamageActuallyTaken.method);
    _Stack_108 = (_union_14)instigator;
    func_0x00018044ee10(&_Stack_108,instigator);
    uVar25 = uStack_f0;
    pMVar8 = this->OnTookHit;
    uStack_f0._6_2_ = SUB82(uVar25,6);
    uStack_f0._0_6_ = CONCAT15(bVar14,CONCAT14(1,damageMode));
    uStack_100._0_4_ = requestedDamage;
    uStack_100._4_4_ = fVar30;
    uStack_f8._0_4_ = fVar31;
    uStack_f8._4_4_ = fVar32;
    if (pMVar8 != (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      _Stack_c8.genericMethod = _Stack_108.genericMethod;
      uStack_c0 = (Il2CppType *)CONCAT44(fVar30,requestedDamage);
      uStack_b8 = (Il2CppType **)CONCAT44(fVar32,fVar31);
      _Stack_b0._4_4_ = uStack_f0._4_4_;
      _Stack_b0._0_4_ = damageMode;
      (*(code *)(pMVar8->fields).super.super.invoke_impl)
                ((pMVar8->fields).super.super.method_code,&_Stack_c8,
                 (pMVar8->fields).super.super.method);
    }
    uStack_e8._0_4_ = _Stack_108._0_4_;
    uStack_e8._4_4_ = _Stack_108._4_4_;
    uStack_e0._0_4_ = (float)uStack_100;
    uStack_e0._4_4_ = uStack_100._4_4_;
    uStack_d8._0_4_ = (float)uStack_f8;
    uStack_d8._4_4_ = uStack_f8._4_4_;
    uStack_d0._0_4_ = (int32_t)uStack_f0;
    uStack_d0._4_4_ = uStack_f0._4_4_;
    goto code_r0x0001820c7430;
  }
  fVar32 = 0.0;
  fVar33 = fVar31;
  if ((bVar14 == false) && (fVar34 = this->CurrentPlating, 0.0 < fVar34)) {
    fVar32 = fVar34;
    if (fVar31 < fVar34) {
      fVar32 = fVar31;
    }
    pMVar20 = this->_character;
    fVar33 = fVar31 - fVar32;
    this->CurrentPlating = this->CurrentPlating - fVar32;
    bVar15 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar20,(UnityEngine_Object_o *)0x0);
    if (bVar15) {
      pMVar20 = this->_character;
      if (pMVar20 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c7e33;
      bVar15 = UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
                         (pMVar20);
      if (!bVar15) {
        bVar15 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
        if (bVar15) {
          if (instigator == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c7e33;
          pMVar20 = (MoreMountains_TopDownEngine_Character_o *)
                    UnityEngine_GameObject__GetComponentInParent<object>
                              (instigator,
                               _Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
        }
        else {
          pMVar20 = (MoreMountains_TopDownEngine_Character_o *)0x0;
        }
        bVar15 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pMVar20,(UnityEngine_Object_o *)0x0);
        if (bVar15) {
          if (pMVar20 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c7e33;
          bVar15 = UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
                             (pMVar20);
          if ((bVar15) &&
             (pMVar26 = this->PlatingHitTakenMMFeedbacks,
             pMVar26 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c7e33;
            pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16);
            auStack_148._0_8_ = *(undefined8 *)&pUVar17->fields;
            auStack_148._8_4_ = (pUVar17->fields).z;
            (*(pMVar26->klass->vtable)._17_PlayFeedbacks.methodPtr)
                      (pMVar26,auStack_148,0x3f800000,0,
                       (pMVar26->klass->vtable)._17_PlayFeedbacks.method);
          }
        }
      }
    }
  }
  fVar34 = this->CurrentHealth;
  pMVar9 = this->MasterHealth;
  bVar15 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar9,(UnityEngine_Object_o *)0x0);
  if (bVar15) {
    pMVar9 = this->MasterHealth;
    if (pMVar9 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820c7e33;
    fVar34 = (pMVar9->fields).CurrentHealth;
    (*(pMVar9->klass->vtable)._35_SetHealth.methodPtr)
              (pMVar9,(pMVar9->fields).CurrentHealth - fVar33);
    pMVar9 = this->MasterHealth;
    if (pMVar9 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820c7e33;
    fVar33 = (pMVar9->fields).CurrentHealth;
  }
  else {
    (*(__this->klass->vtable)._35_SetHealth.methodPtr)
              (__this,this->CurrentHealth - fVar33);
    fVar33 = this->CurrentHealth;
  }
  this->_LastDamageActuallyTaken_k__BackingField = (fVar34 - fVar33) + fVar32;
  fVar33 = (damageDirection->fields).y;
  fVar32 = (damageDirection->fields).z;
  this->_LastDamageDirection_k__BackingField.fields.x = (damageDirection->fields).x;
  this->_LastDamageDirection_k__BackingField.fields.y = fVar33;
  this->_LastDamageDirection_k__BackingField.fields.z = fVar32;
  pMVar10 = this->OnHit;
  if (pMVar10 != (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0) {
    (*(code *)(pMVar10->fields).super.super.invoke_impl)
              ((pMVar10->fields).super.super.method_code,(pMVar10->fields).super.super.method);
  }
  uVar27 = (*(__this->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                     (__this,(__this->klass->vtable)._6_get_LastDamageActuallyTaken.method);
  uStack_128 = (Il2CppClass *)instigator;
  func_0x00018044ee10(&uStack_128);
  _Var12 = uStack_110;
  pMVar8 = this->OnTookHit;
  uStack_120 = (Il2CppType *)CONCAT44(fVar30,requestedDamage);
  uStack_118 = (Il2CppType **)CONCAT44(uVar27,fVar31);
  uStack_110._4_1_ = 0;
  uStack_110._0_4_ = damageMode;
  uStack_110._6_2_ = _Var12._6_2_;
  uStack_110._5_1_ = bVar14;
  if (pMVar8 != (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
    _Stack_c8.genericMethod = uStack_128;
    uStack_c0 = (Il2CppType *)CONCAT44(fVar30,requestedDamage);
    uStack_b8 = (Il2CppType **)CONCAT44(uVar27,fVar31);
    _Stack_b0._4_4_ = uStack_110._4_4_;
    _Stack_b0._0_4_ = damageMode;
    (*(code *)(pMVar8->fields).super.super.invoke_impl)((pMVar8->fields).super.super.method_code);
  }
  if (0.0 < invincibilityDuration) {
    (*(__this->klass->vtable)._40_DamageDisabled.methodPtr)
              (__this,(__this->klass->vtable)._40_DamageDisabled.method);
    routine = (System_Collections_IEnumerator_o *)
              (*(__this->klass->vtable)._42_DamageEnabled.methodPtr)(__this,invincibilityDuration);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
  }
  uStack_b8 = uStack_118;
  _Stack_b0 = uStack_110;
  _Stack_c8.genericMethod = uStack_128;
  uStack_c0 = uStack_120;
  MoreMountains_TopDownEngine_MMDamageTakenEvent__Trigger
            (__this,this->CurrentHealth,fVar34,
             (MoreMountains_TopDownEngine_HitResponseInfo_o *)&_Stack_c8);
  x = (UnityEngine_Object_o *)this->TargetAnimator;
  bVar14 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar14) {
    __this_02 = this->TargetAnimator;
    if (__this_02 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820c7e33;
    UnityEngine_Animator__SetTrigger(__this_02,_Str_Damage);
  }
  pMVar24 = (__this->klass->vtable)._6_get_LastDamageActuallyTaken.method;
  fVar30 = (float)(*(__this->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)(__this);
  if ((0.0 < fVar30) && (this->_CanPlayVisualFeedbacks_k__BackingField != false)) {
    if (damageMode == 1) {
      pMVar26 = this->NonZeroPoisonDamageTakenMMFeedbacks;
    }
    else if ((typedDamages == (System_Collections_Generic_List_TypedDamage__o *)0x0) ||
            ((typedDamages->fields)._size < 1)) {
      pMVar26 = this->NonZeroDamageTakenMMFeedbacks;
    }
    else {
      pMVar26 = this->NonZeroPassiveDamageTakenMMFeedbacks;
    }
    if (pMVar26 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c7e33;
      pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16);
      pMVar24 = (MethodInfo *)auStack_148;
      auStack_148._0_8_ = *(undefined8 *)&pUVar17->fields;
      auStack_148._8_4_ = (pUVar17->fields).z;
      (*(pMVar26->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar26,pMVar24,0x3f800000,0,(pMVar26->klass->vtable)._17_PlayFeedbacks.method);
    }
  }
  uVar25 = CONCAT71((int7)((ulonglong)pMVar24 >> 8),1);
  (*(__this->klass->vtable)._38_UpdateHealthBar.methodPtr)
            (__this,uVar25,(__this->klass->vtable)._38_UpdateHealthBar.method);
  (*(__this->klass->vtable)._39_UpdatePlatingBar.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)uVar25 >> 8),1),
             (__this->klass->vtable)._39_UpdatePlatingBar.method);
  (*(__this->klass->vtable)._28_ComputeCharacterConditionStateChanges.methodPtr)
            (__this,typedDamages,
             (__this->klass->vtable)._28_ComputeCharacterConditionStateChanges.method);
  (*(__this->klass->vtable)._29_ComputeCharacterMovementMultipliers.methodPtr)(__this);
  pMVar9 = this->MasterHealth;
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar9,(UnityEngine_Object_o *)0x0);
  if (bVar14) {
    pMVar9 = this->MasterHealth;
    if (pMVar9 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x0001820c7e33:
      FUN_18044fdc0();
      pcVar11 = (code *)swi(3);
      pMVar22 = (MoreMountains_TopDownEngine_HitResponseInfo_o *)(*pcVar11)();
      return pMVar22;
    }
    if ((pMVar9->fields).CurrentHealth <= 0.0) {
      (pMVar9->fields).CurrentHealth = 0.0;
      __this = this->MasterHealth;
      if (__this == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820c7e33;
      pMVar21 = __this->klass;
      goto code_r0x0001820c7e17;
    }
  }
  else if (this->CurrentHealth <= 0.0) {
    pMVar21 = __this->klass;
    this->CurrentHealth = 0.0;
code_r0x0001820c7e17:
    (*(pMVar21->vtable)._32_Kill.methodPtr)(__this,(pMVar21->vtable)._32_Kill.method);
  }
  uStack_e8._0_4_ = (undefined4)uStack_128;
  uStack_e8._4_4_ = uStack_128._4_4_;
  uStack_e0._0_4_ = (float)uStack_120;
  uStack_e0._4_4_ = uStack_120._4_4_;
  uStack_d8._0_4_ = (float)uStack_118;
  uStack_d8._4_4_ = uStack_118._4_4_;
  uStack_d0._0_4_ = (undefined4)uStack_110;
  uStack_d0._4_4_ = uStack_110._4_4_;
code_r0x0001820c7430:
  *(undefined4 *)&(__return_storage_ptr__->fields).Instigator = (undefined4)uStack_e8;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).Instigator + 4) = uStack_e8._4_4_;
  (__return_storage_ptr__->fields).RequestedDamage = (float)uStack_e0;
  (__return_storage_ptr__->fields).DamageBeforeDamageMitigation = uStack_e0._4_4_;
  (__return_storage_ptr__->fields).FinalCalculatedDamageToDeal = (float)uStack_d8;
  (__return_storage_ptr__->fields).ActualDamageTaken = uStack_d8._4_4_;
  (__return_storage_ptr__->fields).DamageMode = (undefined4)uStack_d0;
  (__return_storage_ptr__->fields).DidAvoidDamage = (bool)(char)uStack_d0._4_4_;
  (__return_storage_ptr__->fields).DidPierce = (bool)(char)((uint)uStack_d0._4_4_ >> 8);
  *(short *)&(__return_storage_ptr__->fields).field_0x1e = (short)((uint)uStack_d0._4_4_ >> 0x10);
  return __return_storage_ptr__;
}


// RVA 0x20c9110


void MoreMountains_TopDownEngine_Health__InterruptAllDamageOverTime
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *pSVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be72bc == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
                 );
    cRam0000000184be72bc = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_interruptiblesDamageOverTimeCoroutines;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_MoveNext__
                        );
      pIVar4 = pIStack_18;
      if (!bVar5) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x0001820c927f;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,
                 (UnityEngine_Coroutine_o *)pIStack_18[1].klass);
      *(undefined1 *)&pIVar4[2].klass = 0;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_Dispose__
               ,method_00);
    pSVar2 = this->_interruptiblesDamageOverTimeCoroutines;
    if (pSVar2 != (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *
                  )0x0) {
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      length = (pSVar2->fields)._size;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
  FUN_18044fdc0();
code_r0x0001820c927f:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20ca640


void MoreMountains_TopDownEngine_Health__StopAllDamageOverTime
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  bool bVar6;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be72bd == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
                 );
    cRam0000000184be72bd = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_damageOverTimeCoroutines;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_MoveNext__
                        );
      pIVar5 = pIStack_18;
      if (!bVar6) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x0001820ca7dc;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,
                 (UnityEngine_Coroutine_o *)pIStack_18[1].klass);
      *(undefined1 *)&pIVar5[2].klass = 0;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_Dispose__
               ,method_00);
    pSVar3 = this->_interruptiblesDamageOverTimeCoroutines;
    if (pSVar3 != (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *
                  )0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar2 = (pSVar3->fields)._size;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
      }
      pSVar3 = this->_damageOverTimeCoroutines;
      if (pSVar3 != (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o
                     *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar2 = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
        }
        return;
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001820ca7dc:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x20c8f50


void MoreMountains_TopDownEngine_Health__InterruptAllDamageOverTimeOfType
               (MoreMountains_TopDownEngine_Health_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *damageType,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  MethodInfo *method_00;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  Il2CppObject *pIStack_28;
  
  if (cRam0000000184be72be == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72be = '\x01';
  }
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_28 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_interruptiblesDamageOverTimeCoroutines;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    method_00 = 
    _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_GetEnumerator__
              );
    auStack_38 = (undefined1  [8])auStack_50._0_8_;
    pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50._8_8_;
    pIStack_28 = pIStack_40;
    auStack_50._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                         _Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_MoveNext__
                        );
      pIVar3 = pIStack_28;
      if (!bVar4) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                   _Method_System_Collections_Generic_List_Enumerator<Health_InterruptiblesDamageOverTimeCoroutine>_Dispose__
                   ,method_00);
        pMVar1 = this->TargetDamageResistanceProcessor;
        if (pMVar1 != (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
          (*(pMVar1->klass->vtable)._9_InterruptDamageOverTime.methodPtr)
                    (pMVar1,damageType,(pMVar1->klass->vtable)._9_InterruptDamageOverTime.method);
        }
        return;
      }
      if (pIStack_28 == (Il2CppObject *)0x0) break;
      x = (UnityEngine_Object_o *)pIStack_28[1].monitor;
      method_00 = (MethodInfo *)0x0;
      bVar4 = UnityEngine_Object__op_Equality
                        (x,(UnityEngine_Object_o *)damageType);
      if (bVar4) {
        method_00 = (MethodInfo *)0x0;
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,(UnityEngine_Coroutine_o *)pIVar3[1].klass);
        *(undefined1 *)&pIVar3[2].klass = 0;
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20c8390


bool MoreMountains_TopDownEngine_Health__HasDamageOverTimeOfType
               (MoreMountains_TopDownEngine_Health_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *damageType,MethodInfo *method)

{
  System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *pSVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  int index;
  
  if (cRam0000000184be72bf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_get_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184be72bf = '\x01';
  }
  index = 0;
  pSVar1 = this->_damageOverTimeCoroutines;
  while (pSVar1 != (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = this->_damageOverTimeCoroutines;
    if ((pSVar1 == (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o
                    *)0x0) ||
       (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_get_Item__
                           ), pIVar5 == (Il2CppObject *)0x0)) break;
    x = (UnityEngine_Object_o *)pIVar5[1].monitor;
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)damageType);
    if ((bVar3) && (*(char *)&pIVar5[2].klass != '\0')) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_damageOverTimeCoroutines;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20c6f50


void MoreMountains_TopDownEngine_Health__DamageOverTime
               (MoreMountains_TopDownEngine_Health_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,float flickerDuration,
               float invincibilityDuration,UnityEngine_Vector3_o *damageDirection,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,int32_t amountOfRepeats,
               float durationBetweenRepeats,bool interruptible,
               MoreMountains_TopDownEngine_DamageType_o *damageType,int32_t contextualTip,
               MethodInfo *method)

{
  System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o *pSVar1;
  code *pcVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_Collections_IEnumerator_o *routine;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar3;
  MethodInfo *method_00;
  float fVar4;
  MethodInfo *pMVar5;
  undefined4 uVar6;
  undefined8 uStack_38;
  float fStack_30;
  
  if (cRam0000000184be72c0 == '\0') {
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_InterruptiblesDamageOverTimeCoroutine_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_Add__
                 );
    cRam0000000184be72c0 = '\x01';
  }
  if (0.0 < this->CurrentHealth) {
    pMVar5 = (__this->klass->vtable)._27_ComputeDamageOutput.method;
    method_00 = (MethodInfo *)typedDamages;
    fVar4 = (float)(*(__this->klass->vtable)._27_ComputeDamageOutput.methodPtr)
                             (__this,damage,typedDamages,0,pMVar5);
    uVar6 = (undefined4)((ulonglong)pMVar5 >> 0x20);
    if (fVar4 != 0.0) {
      __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                  func_0x00018044fd60(
                                     MoreMountains_TopDownEngine_Health_InterruptiblesDamageOverTimeCoroutine_TypeInfo
                                     );
      *(undefined1 *)&__this_00[2].klass = 1;
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                (__this_00,(System_Type_o *)0x0,method_00);
      __this_00[1].monitor = damageType;
      func_0x00018044ee10(&__this_00[1].monitor,damageType);
      uStack_38._0_4_ = (damageDirection->fields).x;
      uStack_38._4_4_ = (damageDirection->fields).y;
      fStack_30 = (damageDirection->fields).z;
      routine = (System_Collections_IEnumerator_o *)
                (*(__this->klass->vtable)._26_DamageOverTimeCo.methodPtr)
                          (__this,__this_00,damage,instigator,CONCAT44(uVar6,invincibilityDuration),
                           &uStack_38,typedDamages,amountOfRepeats,durationBetweenRepeats,
                           interruptible,damageType,contextualTip,
                           (__this->klass->vtable)._26_DamageOverTimeCo.method);
      pSVar3 = (System_Configuration_ConfigurationCollectionAttribute_c *)
               UnityEngine_MonoBehaviour__StartCoroutine
                         ((UnityEngine_MonoBehaviour_o *)__this,routine);
      __this_00[1].klass = pSVar3;
      func_0x00018044ee10(__this_00 + 1,pSVar3);
      pSVar1 = this->_damageOverTimeCoroutines;
      if (pSVar1 == (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o
                     *)0x0) {
DAT_1820c7146:
        /*NullRef*/ THROW();
        return;
      }
      FUN_1800036f0(pSVar1,__this_00,
                    _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_Add__
                   );
      if (interruptible) {
        pSVar1 = this->_interruptiblesDamageOverTimeCoroutines;
        if (pSVar1 == (System_Collections_Generic_List_Health_InterruptiblesDamageOverTimeCoroutine__o
                       *)0x0) goto DAT_1820c7146;
        FUN_1800036f0(pSVar1,__this_00,
                      _Method_System_Collections_Generic_List<Health_InterruptiblesDamageOverTimeCoroutine>_Add__
                     );
      }
    }
  }
  return;
}


// RVA 0x20c6e40


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Health__DamageOverTimeCo
          (MoreMountains_TopDownEngine_Health_o *__this,
          MoreMountains_TopDownEngine_Health_InterruptiblesDamageOverTimeCoroutine_o
          *damageOverTimeInfo,float damage,UnityEngine_GameObject_o *instigator,
          float invincibilityDuration,UnityEngine_Vector3_o *damageDirection,
          System_Collections_Generic_List_TypedDamage__o *typedDamages,int32_t amountOfRepeats,
          float durationBetweenRepeats,bool interruptible,
          MoreMountains_TopDownEngine_DamageType_o *damageType,int32_t contextualTip,
          MethodInfo *method)

{
  float fVar1;
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_Health_<DamageOverTimeCo>d__143_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[3].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 3,__this);
  __this_00[7].klass = (System_Collections_IEnumerator_c *)damageOverTimeInfo;
  func_0x00018044ee10(__this_00 + 7,damageOverTimeInfo);
  *(float *)&__this_00[3].monitor = damage;
  __this_00[4].klass = (System_Collections_IEnumerator_c *)instigator;
  func_0x00018044ee10(__this_00 + 4,instigator);
  *(float *)&__this_00[4].monitor = invincibilityDuration;
  fVar1 = (damageDirection->fields).z;
  __this_00[2].klass = *(System_Collections_IEnumerator_c **)&damageDirection->fields;
  *(float *)&__this_00[2].monitor = fVar1;
  __this_00[5].klass = (System_Collections_IEnumerator_c *)typedDamages;
  func_0x00018044ee10(__this_00 + 5);
  *(float *)((longlong)&__this_00[6].klass + 4) = durationBetweenRepeats;
  __this_00[5].monitor = damageType;
  *(int32_t *)&__this_00[6].monitor = amountOfRepeats;
  func_0x00018044ee10(&__this_00[5].monitor);
  *(int32_t *)&__this_00[6].klass = contextualTip;
  return __this_00;
}


// RVA 0x20c6af0


float MoreMountains_TopDownEngine_Health__ComputeDamageOutput
                (MoreMountains_TopDownEngine_Health_o *__this,float damage,
                System_Collections_Generic_List_TypedDamage__o *typedDamages,bool damageApplied,
                MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined7 in_register_00000089;
  float fVar4;
  undefined4 in_XMM1_Db;
  float fVar5;
  undefined1 auStack_70 [16];
  Il2CppObject *pIStack_60;
  undefined1 auStack_58 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_50;
  Il2CppObject *pIStack_48;
  
  if (cRam0000000184be72c2 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,
                  CONCAT44(in_XMM1_Db,damage),typedDamages,
                  CONCAT71(in_register_00000089,damageApplied));
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72c2 = '\x01';
  }
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  fVar5 = 0.0;
  if ((this->Invulnerable == false) && (this->ImmuneToDamage == false)) {
    pMVar1 = this->TargetDamageResistanceProcessor;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->TargetDamageResistanceProcessor;
      if (pMVar1 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
code_r0x0001820c6cd8:
        FUN_18044fdc0();
code_r0x0001820c6cde:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar2 = (code *)swi(3);
        fVar5 = (float)(*pcVar2)();
        return fVar5;
      }
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pMVar1);
      if (bVar3) {
        pMVar1 = this->TargetDamageResistanceProcessor;
        if (pMVar1 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0)
        goto code_r0x0001820c6cd8;
        fVar5 = (float)(*(pMVar1->klass->vtable)._7_ProcessDamage.methodPtr)
                                 (pMVar1,CONCAT44(in_XMM1_Db,damage),typedDamages,
                                  (ulonglong)damageApplied,
                                  (pMVar1->klass->vtable)._7_ProcessDamage.method);
      }
      else {
        fVar5 = 0.0;
      }
    }
    else {
      fVar5 = damage;
      if (typedDamages != (System_Collections_Generic_List_TypedDamage__o *)0x0) {
        method_00 = _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                   (System_Collections_Generic_List_TextSection_Relocation__o *)typedDamages,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
        auStack_58 = (undefined1  [8])auStack_70._0_8_;
        pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70._8_8_;
        pIStack_48 = pIStack_60;
        auStack_70._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_70._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58;
        while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                                  _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__
                                 ), bVar3) {
          if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001820c6cde;
          fVar4 = (float)(*pIStack_48->klass->vtable[4].methodPtr)
                                   (pIStack_48,pIStack_48->klass->vtable[4].method);
          fVar5 = fVar5 + fVar4;
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
                   _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,
                   method_00);
      }
    }
  }
  return fVar5;
}


// RVA 0x20c66e0


void MoreMountains_TopDownEngine_Health__ComputeCharacterConditionStateChanges
               (MoreMountains_TopDownEngine_Health_o *__this,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  char cVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  if (typedDamages == (System_Collections_Generic_List_TypedDamage__o *)0x0) {
    return;
  }
  pMVar1 = this->_character;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
             (System_Collections_Generic_List_TextSection_Relocation__o *)typedDamages,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pIStack_38 = pIStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
code_r0x0001820c67c1:
  do {
    bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__);
    pIVar4 = pIStack_38;
    if (!bVar5) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,method_00
                );
      return;
    }
    if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x0001820c68dc;
  } while (*(char *)((longlong)&pIStack_38[2].klass + 2) == '\0');
  pMVar2 = this->TargetDamageResistanceProcessor;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar2 = this->TargetDamageResistanceProcessor;
    if (pMVar2 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
code_r0x0001820c68d2:
      FUN_18044fdc0();
      goto code_r0x0001820c68d7;
    }
    bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pMVar2);
    if (!bVar5) goto code_r0x0001820c6862;
    pMVar2 = this->TargetDamageResistanceProcessor;
    if (pMVar2 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001820c68d2;
    }
    method_00 = (pMVar2->klass->vtable)._10_CheckPreventCharacterConditionChange.method;
    cVar6 = (*(pMVar2->klass->vtable)._10_CheckPreventCharacterConditionChange.methodPtr)
                      (pMVar2,pIVar4[1].klass);
    if (cVar6 != '\0') goto code_r0x0001820c67c1;
  }
code_r0x0001820c6862:
  pMVar1 = this->_character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    method_00 = (MethodInfo *)(ulonglong)*(uint *)((longlong)&pIVar4[2].klass + 4);
    FUN_18033f3c0(0x2a,pMVar1,method_00,*(undefined4 *)((longlong)&pIVar4[2].monitor + 4),
                  *(undefined1 *)((longlong)&pIVar4[2].monitor + 1),
                  *(undefined1 *)&pIVar4[2].monitor);
    goto code_r0x0001820c67c1;
  }
code_r0x0001820c68d7:
  FUN_18044fdc0();
code_r0x0001820c68dc:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20c68f0


void MoreMountains_TopDownEngine_Health__ComputeCharacterMovementMultipliers
               (MoreMountains_TopDownEngine_Health_o *__this,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *x;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  char cVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  if (typedDamages != (System_Collections_Generic_List_TypedDamage__o *)0x0) {
    x = this->_character;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      method_00 = _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                 (System_Collections_Generic_List_TextSection_Relocation__o *)typedDamages,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
      auStack_48 = (undefined1  [8])auStack_60._0_8_;
      pvStack_40 = (void *)auStack_60._8_8_;
      pIStack_38 = pIStack_50;
      auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
code_r0x0001820c69d1:
      do {
        bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                           _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__
                          );
        pIVar4 = pIStack_38;
        if (!bVar5) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                     _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,
                     method_00);
          return;
        }
        if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x0001820c6ae2;
      } while (*(char *)&pIStack_38[3].klass == '\0');
      pMVar1 = this->TargetDamageResistanceProcessor;
      method_00 = (MethodInfo *)0x0;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pMVar1 = this->TargetDamageResistanceProcessor;
        if (pMVar1 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
code_r0x0001820c6add:
          FUN_18044fdc0();
code_r0x0001820c6ae2:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pMVar1);
        if (bVar5) {
          pMVar1 = this->TargetDamageResistanceProcessor;
          if (pMVar1 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
            FUN_18044fdc0();
            goto code_r0x0001820c6add;
          }
          method_00 = (pMVar1->klass->vtable)._11_CheckPreventMovementModifier.method;
          cVar6 = (*(pMVar1->klass->vtable)._11_CheckPreventMovementModifier.methodPtr)
                            (pMVar1,pIVar4[1].klass);
          if (cVar6 != '\0') goto code_r0x0001820c69d1;
        }
      }
      pMVar2 = this->_characterMovement;
      if (pMVar2 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
        (*(pMVar2->klass->vtable)._49_ApplyMovementMultiplier.methodPtr)
                  (pMVar2,(ulonglong)*(uint *)((longlong)&pIVar4[3].klass + 4),
                   *(undefined4 *)&pIVar4[3].monitor,
                   (pMVar2->klass->vtable)._49_ApplyMovementMultiplier.method);
      }
      goto code_r0x0001820c69d1;
    }
  }
  return;
}


// RVA 0x20c6cf0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_Health__ComputeKnockbackForce
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_Health_o *__this,UnityEngine_Vector3_o *knockbackForce,
          System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  undefined8 uVar1;
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  undefined8 *puVar7;
  UnityEngine_Vector3_o *pUVar8;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_38 [16];
  
  pMVar2 = this->TargetDamageResistanceProcessor;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    fVar4 = (knockbackForce->fields).y;
    fVar6 = (knockbackForce->fields).z;
    (__return_storage_ptr__->fields).x = (knockbackForce->fields).x;
    (__return_storage_ptr__->fields).y = fVar4;
  }
  else {
    pMVar2 = this->TargetDamageResistanceProcessor;
    if (pMVar2 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pUVar8 = (UnityEngine_Vector3_o *)(*pcVar3)();
      return pUVar8;
    }
    fStack_40 = (knockbackForce->fields).z;
    uStack_48._0_4_ = (knockbackForce->fields).x;
    uStack_48._4_4_ = (knockbackForce->fields).y;
    puVar7 = (undefined8 *)
             (*(pMVar2->klass->vtable)._13_ProcessKnockbackForce.methodPtr)
                       (auStack_38,pMVar2,&uStack_48,typedDamages,
                        (pMVar2->klass->vtable)._13_ProcessKnockbackForce.method);
    uVar1 = *puVar7;
    fVar6 = *(float *)(puVar7 + 1);
    (__return_storage_ptr__->fields).x = (float)(int)uVar1;
    (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
  }
  (__return_storage_ptr__->fields).z = fVar6;
  return __return_storage_ptr__;
}


// RVA 0x20c65c0


bool MoreMountains_TopDownEngine_Health__CanGetKnockback
               (MoreMountains_TopDownEngine_Health_o *__this,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageResistanceProcessor_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  
  if (this->ImmuneToKnockback != false) {
    return false;
  }
  pMVar1 = this->TargetDamageResistanceProcessor;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->TargetDamageResistanceProcessor;
    if (pMVar1 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0) {
code_r0x0001820c6680:
      /*NullRef*/ THROW();
      return (bool)uVar5;
    }
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pMVar1);
    if (bVar3) {
      pMVar1 = this->TargetDamageResistanceProcessor;
      if (pMVar1 == (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *)0x0)
      goto code_r0x0001820c6680;
      cVar4 = (*(pMVar1->klass->vtable)._12_CheckPreventKnockback.methodPtr)
                        (pMVar1,typedDamages,
                         (pMVar1->klass->vtable)._12_CheckPreventKnockback.method);
      if (cVar4 != '\0') {
        return false;
      }
    }
  }
  return true;
}


// RVA 0x20c9290


void MoreMountains_TopDownEngine_Health__Kill
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  float time;
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_Animator_o *__this_00;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_Collider_o *pUVar6;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar7;
  MoreMountains_Tools_MMLayer_o *pMVar8;
  code *pcVar9;
  bool bVar10;
  int32_t iVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_GameObject_o *pUVar14;
  System_Object_array *pSVar15;
  uint uVar16;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->ImmuneToDamage == false) {
    pMVar1 = this->_character;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pMVar1 = this->_character;
      if ((pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (pMVar2 = (pMVar1->fields).ConditionState,
         pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
         ) goto code_r0x0001820c986b;
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)(pMVar2,4);
      pMVar1 = this->_character;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c986b;
      (*(pMVar1->klass->vtable)._48_Reset.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._48_Reset.method);
      pMVar1 = this->_character;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820c986b;
      if ((pMVar1->fields).CharacterType == 0) {
        MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger(6,pMVar1);
      }
    }
    (*(__this->klass->vtable)._35_SetHealth.methodPtr)(__this,0);
    (*(__this->klass->vtable)._23_StopAllDamageOverTime.methodPtr)
              (__this,(__this->klass->vtable)._23_StopAllDamageOverTime.method);
    (*(__this->klass->vtable)._40_DamageDisabled.methodPtr)();
    if ((this->_CanPlayVisualFeedbacks_k__BackingField != false) &&
       (pMVar3 = this->DeathMMFeedbacks,
       pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c986b;
      pUVar13 = UnityEngine_Transform__get_position(aUStack_28,pUVar12);
      uStack_38._0_4_ = (pUVar13->fields).x;
      uStack_38._4_4_ = (pUVar13->fields).y;
      fStack_30 = (pUVar13->fields).z;
      (*(pMVar3->klass->vtable)._17_PlayFeedbacks.methodPtr)
                (pMVar3,&uStack_38,0x3f800000,0,(pMVar3->klass->vtable)._17_PlayFeedbacks.method);
    }
    if (this->PointsWhenDestroyed != 0) {
      MoreMountains_TopDownEngine_TopDownEnginePointEvent__Trigger
                (0,this->PointsWhenDestroyed);
    }
    pUVar4 = (UnityEngine_Object_o *)this->TargetAnimator;
    bVar10 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar10) {
      __this_00 = this->TargetAnimator;
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820c986b;
      UnityEngine_Animator__SetTrigger(__this_00,_Str_Death);
    }
    pMVar5 = this->OnDeath;
    if (pMVar5 != (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (*(code *)(pMVar5->fields).super.super.invoke_impl)((pMVar5->fields).super.super.method_code);
    }
    if (this->DisableCollisionsOnDeath != false) {
      pUVar4 = (UnityEngine_Object_o *)this->_collider2D;
      bVar10 = UnityEngine_Object__op_Inequality
                         (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        __this_01 = (UnityEngine_Behaviour_o *)this->_collider2D;
        if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820c986b;
        UnityEngine_Behaviour__set_enabled(__this_01,false);
      }
      pUVar4 = (UnityEngine_Object_o *)this->_collider3D;
      bVar10 = UnityEngine_Object__op_Inequality
                         (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        pUVar6 = this->_collider3D;
        if (pUVar6 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820c986b;
        UnityEngine_Collider__set_enabled(pUVar6,false);
      }
      pMVar7 = this->_controller;
      bVar10 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        pMVar7 = this->_controller;
        if (pMVar7 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
        goto code_r0x0001820c986b;
        (*(pMVar7->klass->vtable)._44_CollisionsOff.methodPtr)();
      }
      if (this->DisableChildCollisionsOnDeath != false) {
        pUVar14 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        if ((pUVar14 == (UnityEngine_GameObject_o *)0x0) ||
           (pSVar15 = UnityEngine_GameObject__GetComponentsInChildren<object>
                                (pUVar14,
                                 _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider2D>__
                                ), pSVar15 == (System_Object_array *)0x0))
        goto code_r0x0001820c986b;
        for (uVar16 = 0; (int)uVar16 < (int)pSVar15->max_length; uVar16 = uVar16 + 1) {
          if ((uint)pSVar15->max_length <= uVar16) goto DAT_1820c9865;
          if ((UnityEngine_Behaviour_o *)pSVar15->m_Items[(int)uVar16] ==
              (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820c986b;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pSVar15->m_Items[(int)uVar16],false);
        }
        pUVar14 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        if ((pUVar14 == (UnityEngine_GameObject_o *)0x0) ||
           (pSVar15 = UnityEngine_GameObject__GetComponentsInChildren<object>
                                (pUVar14,
                                 _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider>__)
           , pSVar15 == (System_Object_array *)0x0)) goto code_r0x0001820c986b;
        for (uVar16 = 0; (int)uVar16 < (int)pSVar15->max_length; uVar16 = uVar16 + 1) {
          if ((uint)pSVar15->max_length <= uVar16) {
DAT_1820c9865:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if ((UnityEngine_Collider_o *)pSVar15->m_Items[(int)uVar16] ==
              (UnityEngine_Collider_o *)0x0) goto code_r0x0001820c986b;
          UnityEngine_Collider__set_enabled
                    ((UnityEngine_Collider_o *)pSVar15->m_Items[(int)uVar16],false,(MethodInfo *)0x0
                    );
        }
      }
    }
    if (this->ChangeLayerOnDeath != false) {
      pUVar14 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      pMVar8 = this->LayerOnDeath;
      if ((pMVar8 == (MoreMountains_Tools_MMLayer_o *)0x0) ||
         (iVar11 = (*(pMVar8->klass->vtable)._4_get_LayerIndex.methodPtr)
                             (pMVar8,(pMVar8->klass->vtable)._4_get_LayerIndex.method),
         pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820c986b;
      UnityEngine_GameObject__set_layer(pUVar14,iVar11);
      if (this->ChangeLayersRecursivelyOnDeath != false) {
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        pMVar8 = this->LayerOnDeath;
        if (pMVar8 == (MoreMountains_Tools_MMLayer_o *)0x0) goto code_r0x0001820c986b;
        iVar11 = (*(pMVar8->klass->vtable)._4_get_LayerIndex.methodPtr)
                           (pMVar8,(pMVar8->klass->vtable)._4_get_LayerIndex.method);
        MoreMountains_Tools_TransformExtensions__ChangeLayersRecursively
                  (pUVar12,iVar11);
      }
    }
    MoreMountains_TopDownEngine_MMLifeCycleEvent__Trigger(__this,0);
    if (this->DisableControllerOnDeath != false) {
      pMVar7 = this->_controller;
      bVar10 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        pMVar7 = this->_controller;
        if (pMVar7 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
        goto code_r0x0001820c986b;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pMVar7,false);
      }
      if (this->DisableControllerOnDeath != false) {
        pUVar4 = (UnityEngine_Object_o *)this->_characterController;
        bVar10 = UnityEngine_Object__op_Inequality
                           (pUVar4,(UnityEngine_Object_o *)0x0);
        if (bVar10) {
          pUVar6 = (UnityEngine_Collider_o *)this->_characterController;
          if (pUVar6 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820c986b;
          UnityEngine_Collider__set_enabled(pUVar6,false);
        }
      }
    }
    if (this->DisableModelOnDeath != false) {
      pUVar4 = (UnityEngine_Object_o *)this->Model;
      bVar10 = UnityEngine_Object__op_Inequality
                         (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar10) {
        pUVar14 = this->Model;
        if (pUVar14 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820c986b:
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_GameObject__SetActive(pUVar14,false);
      }
    }
    time = this->DelayBeforeDestruction;
    if (0.0 < time) {
      UnityEngine_MonoBehaviour__Invoke
                ((UnityEngine_MonoBehaviour_o *)__this,_Str_DestroyObject,time);
    }
    else {
      (*(__this->klass->vtable)._34_DestroyObject.methodPtr)
                (__this,(__this->klass->vtable)._34_DestroyObject.method);
    }
  }
  return;
}


// RVA 0x20c9c50


void MoreMountains_TopDownEngine_Health__Revive
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Collider_o *pUVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar5;
  UnityEngine_Renderer_o *pUVar6;
  UnityEngine_MaterialPropertyBlock_o *__this_01;
  MoreMountains_Tools_MMHealthBar_o *pMVar7;
  MoreMountains_Tools_EICPlatingBar_o *pMVar8;
  MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *pMVar9;
  code *pcVar10;
  bool bVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_Object_array *pSVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Material_o *__this_02;
  uint uVar15;
  UnityEngine_Color_Fields UStack_18;
  
  if (this->_initialized != false) {
    pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
    bVar11 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar11) {
      __this_00 = (UnityEngine_Behaviour_o *)this->_collider2D;
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto DAT_1820ca20b;
      UnityEngine_Behaviour__set_enabled(__this_00,true);
    }
    pUVar1 = (UnityEngine_Object_o *)this->_collider3D;
    bVar11 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar11) {
      pUVar2 = this->_collider3D;
      if (pUVar2 == (UnityEngine_Collider_o *)0x0) goto DAT_1820ca20b;
      UnityEngine_Collider__set_enabled(pUVar2,true);
    }
    if (this->DisableChildCollisionsOnDeath != false) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820ca20b;
      pSVar13 = UnityEngine_GameObject__GetComponentsInChildren<object>
                          (pUVar12,
                           _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider2D>__);
      if (pSVar13 == (System_Object_array *)0x0) goto DAT_1820ca20b;
      for (uVar15 = 0; (int)uVar15 < (int)pSVar13->max_length; uVar15 = uVar15 + 1) {
        if ((uint)pSVar13->max_length <= uVar15) goto code_r0x0001820ca211;
        if ((UnityEngine_Behaviour_o *)pSVar13->m_Items[(int)uVar15] ==
            (UnityEngine_Behaviour_o *)0x0) goto DAT_1820ca20b;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pSVar13->m_Items[(int)uVar15],true);
      }
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820ca20b;
      pSVar13 = UnityEngine_GameObject__GetComponentsInChildren<object>
                          (pUVar12,
                           _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider>__);
      if (pSVar13 == (System_Object_array *)0x0) goto DAT_1820ca20b;
      for (uVar15 = 0; (int)uVar15 < (int)pSVar13->max_length; uVar15 = uVar15 + 1) {
        if ((uint)pSVar13->max_length <= uVar15) {
code_r0x0001820ca211:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if ((UnityEngine_Collider_o *)pSVar13->m_Items[(int)uVar15] == (UnityEngine_Collider_o *)0x0
           ) goto DAT_1820ca20b;
        UnityEngine_Collider__set_enabled
                  ((UnityEngine_Collider_o *)pSVar13->m_Items[(int)uVar15],true);
      }
    }
    if (this->ChangeLayerOnDeath != false) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820ca20b;
      UnityEngine_GameObject__set_layer(pUVar12,this->_initialLayer);
      if (this->ChangeLayersRecursivelyOnDeath != false) {
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        MoreMountains_Tools_TransformExtensions__ChangeLayersRecursively
                  (pUVar14,this->_initialLayer);
      }
    }
    pUVar1 = (UnityEngine_Object_o *)this->_characterController;
    bVar11 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar11) {
      pUVar2 = (UnityEngine_Collider_o *)this->_characterController;
      if (pUVar2 == (UnityEngine_Collider_o *)0x0) goto DAT_1820ca20b;
      UnityEngine_Collider__set_enabled(pUVar2,true);
    }
    pMVar3 = this->_controller;
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar11) {
      pMVar3 = this->_controller;
      if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820ca20b;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pMVar3,true);
      pMVar3 = this->_controller;
      if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820ca20b;
      (*(pMVar3->klass->vtable)._43_CollisionsOn.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._43_CollisionsOn.method);
      pMVar3 = this->_controller;
      if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820ca20b;
      (*(pMVar3->klass->vtable)._47_Reset.methodPtr)();
    }
    pMVar4 = this->_character;
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar11) {
      pMVar4 = this->_character;
      if ((pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (pMVar5 = (pMVar4->fields).ConditionState,
         pMVar5 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
         ) goto DAT_1820ca20b;
      (*(pMVar5->klass->vtable)._12_ChangeState.methodPtr)();
    }
    if (this->ResetColorOnRevive != false) {
      pUVar1 = (UnityEngine_Object_o *)this->_renderer;
      bVar11 = UnityEngine_Object__op_Inequality
                         (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        pUVar6 = this->_renderer;
        if (pUVar6 == (UnityEngine_Renderer_o *)0x0) goto DAT_1820ca20b;
        if (this->UseMaterialPropertyBlocks == false) {
          __this_02 = UnityEngine_Renderer__GetMaterial(pUVar6);
          if (__this_02 == (UnityEngine_Material_o *)0x0) goto DAT_1820ca20b;
          UStack_18.r = this->_initialColor.fields.r;
          UStack_18.g = this->_initialColor.fields.g;
          UStack_18.b = this->_initialColor.fields.b;
          UStack_18.a = this->_initialColor.fields.a;
          UnityEngine_Material__SetColor
                    (__this_02,this->ColorMaterialPropertyName,
                     (UnityEngine_Color_o *)&UStack_18);
        }
        else {
          UnityEngine_Renderer__Internal_GetPropertyBlock
                    (pUVar6,this->_propertyBlock);
          __this_01 = this->_propertyBlock;
          if (__this_01 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto DAT_1820ca20b;
          UStack_18.r = this->_initialColor.fields.r;
          UStack_18.g = this->_initialColor.fields.g;
          UStack_18.b = this->_initialColor.fields.b;
          UStack_18.a = this->_initialColor.fields.a;
          UnityEngine_MaterialPropertyBlock__SetColor
                    (__this_01,this->ColorMaterialPropertyName,
                     (UnityEngine_Color_o *)&UStack_18);
          pUVar6 = this->_renderer;
          if (pUVar6 == (UnityEngine_Renderer_o *)0x0) goto DAT_1820ca20b;
          UnityEngine_Renderer__Internal_SetPropertyBlock
                    (pUVar6,this->_propertyBlock);
        }
      }
    }
    if (this->RespawnAtInitialLocation != false) {
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto DAT_1820ca20b;
      UStack_18.r = this->_initialPosition.fields.x;
      UStack_18.g = this->_initialPosition.fields.y;
      UStack_18.b = this->_initialPosition.fields.z;
      UnityEngine_Transform__set_position
                (pUVar14,(UnityEngine_Vector3_o *)&UStack_18);
    }
    pMVar7 = this->_healthBar;
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar11) {
      pMVar7 = this->_healthBar;
      if (pMVar7 == (MoreMountains_Tools_MMHealthBar_o *)0x0) {
DAT_1820ca20b:
        /*NullRef*/ THROW();
        return;
      }
      (*(pMVar7->klass->vtable)._8_Initialization.methodPtr)();
      pMVar7 = this->_healthBar;
      bVar11 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pMVar7);
      if (bVar11) {
        pMVar7 = this->_healthBar;
        if (pMVar7 == (MoreMountains_Tools_MMHealthBar_o *)0x0) goto DAT_1820ca20b;
        (*(pMVar7->klass->vtable)._6_ShowBar.methodPtr)();
      }
      pMVar8 = this->_platingBar;
      bVar11 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pMVar8);
      if (bVar11) {
        pMVar8 = this->_platingBar;
        if (pMVar8 == (MoreMountains_Tools_EICPlatingBar_o *)0x0) goto DAT_1820ca20b;
        (*(pMVar8->klass->vtable)._6_ShowBar.methodPtr)(pMVar8,0);
      }
    }
    (*(__this->klass->vtable)._12_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._12_Initialization.method);
    (*(__this->klass->vtable)._16_InitializeCurrentHealth.methodPtr)
              (__this,(__this->klass->vtable)._16_InitializeCurrentHealth.method);
    pMVar9 = this->OnRevive;
    if (pMVar9 != (MoreMountains_TopDownEngine_Health_OnReviveDelegate_o *)0x0) {
      (*(code *)(pMVar9->fields).super.super.invoke_impl)
                ((pMVar9->fields).super.super.method_code,(pMVar9->fields).super.super.method);
    }
    MoreMountains_TopDownEngine_MMLifeCycleEvent__Trigger(__this,1);
  }
  return;
}


// RVA 0x20c8140


void MoreMountains_TopDownEngine_Health__DestroyObject
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_AutoRespawn_o *pMVar1;
  MoreMountains_TopDownEngine_Character_o *x;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *obj;
  
  pMVar1 = this->_autoRespawn;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (this->DestroyOnDeath != false) {
      x = this->_character;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (((!bVar4) ||
          (__this = (MoreMountains_TopDownEngine_Health_o *)this->_character,
          __this != (MoreMountains_TopDownEngine_Health_o *)0x0)) &&
         (obj = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this),
         obj != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,0,0);
          DAT_184bf30c0 = '\x01';
        }
        if (obj == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,0);
        return;
      }
      goto code_r0x0001820c822b;
    }
  }
  else {
    pMVar1 = this->_autoRespawn;
    if (pMVar1 == (MoreMountains_TopDownEngine_AutoRespawn_o *)0x0) {
code_r0x0001820c822b:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._8_Kill.methodPtr)(pMVar1,(pMVar1->klass->vtable)._8_Kill.method);
  }
  return;
}


// RVA 0x20ca3e0


void MoreMountains_TopDownEngine_Health__SetHealth
               (MoreMountains_TopDownEngine_Health_o *__this,float newValue,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_c *pMVar1;
  MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *pMVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Health_o *pMStack_28;
  System_String_o *pSStack_20;
  
  fVar3 = 0.0;
  if ((0.0 <= newValue) && (fVar3 = this->MaximumHealth, newValue <= fVar3)) {
    fVar3 = newValue;
  }
  pMVar1 = __this->klass;
  this->CurrentHealth = fVar3;
  (*(pMVar1->vtable)._38_UpdateHealthBar.methodPtr)
            (fVar3,0,(pMVar1->vtable)._38_UpdateHealthBar.method);
  (MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.AffectedHealth =
       __this;
  func_0x00018044ee10(MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields,__this);
  (MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.NewHealth =
       newValue;
  pMStack_28 = (MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.
               AffectedHealth;
  pSStack_20 = *(System_String_o **)
                &(MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.
                 NewHealth;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<HealthChangeEvent>__);
  pMVar2 = this->OnHealthChanged;
  if (pMVar2 != (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,__this,(pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x20c9aa0


void MoreMountains_TopDownEngine_Health__ReceiveHealth
               (MoreMountains_TopDownEngine_Health_o *__this,float health,
               UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_Health_c *pMVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  MoreMountains_TopDownEngine_Health_o *pMVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  fVar8 = RoundingHelpers__RoundWithChance(health);
  pMVar7 = this->MasterHealth;
  this->_LastHealed_k__BackingField = fVar8;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
  fVar1 = this->MaximumHealth;
  if (bVar4) {
    pMVar7 = this->MasterHealth;
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001820c9be5;
    pMVar5 = pMVar7->klass;
  }
  else {
    pMVar5 = __this->klass;
    pMVar7 = __this;
  }
  fVar9 = this->CurrentHealth + fVar8;
  if (fVar1 <= fVar9) {
    fVar9 = fVar1;
  }
  (*(pMVar5->vtable)._35_SetHealth.methodPtr)(pMVar7,fVar9,(pMVar5->vtable)._35_SetHealth.method);
  (*(__this->klass->vtable)._38_UpdateHealthBar.methodPtr)(__this);
  if (((0.0 < fVar8) && (this->_CanPlayVisualFeedbacks_k__BackingField != false)) &&
     (pMVar2 = this->HealMMFeedbacks,
     pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820c9be5:
      /*NullRef*/ THROW();
      return;
    }
    pUVar6 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
    uStack_38._0_4_ = (pUVar6->fields).x;
    uStack_38._4_4_ = (pUVar6->fields).y;
    fStack_30 = (pUVar6->fields).z;
    (*(pMVar2->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar2,&uStack_38,0x3f800000,0,(pMVar2->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20c9bf0


void MoreMountains_TopDownEngine_Health__ResetHealthToMaxHealth
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._35_SetHealth.methodPtr)
            (__this,this->MaximumHealth,(__this->klass->vtable)._35_SetHealth.method);
  return;
}


// RVA 0x20ca840


void MoreMountains_TopDownEngine_Health__UpdateHealthBar
               (MoreMountains_TopDownEngine_Health_o *__this,bool show,MethodInfo *method)

{
  MoreMountains_Tools_MMHealthBar_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *x;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  undefined4 in_stack_ffffffffffffffc8;
  undefined8 in_stack_ffffffffffffffd0;
  MethodInfo *pMVar7;
  undefined4 uVar9;
  undefined8 uVar8;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  pMVar1 = this->_healthBar;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (show) {
      cVar5 = this->_CanPlayVisualFeedbacks_k__BackingField;
    }
    else {
      cVar5 = '\0';
    }
    pMVar1 = this->_healthBar;
    if (pMVar1 == (MoreMountains_Tools_MMHealthBar_o *)0x0) goto code_r0x0001820caa39;
    pMVar7 = (pMVar1->klass->vtable)._13_UpdateBar.method;
    (*(pMVar1->klass->vtable)._13_UpdateBar.methodPtr)
              (pMVar1,this->CurrentHealth,0,this->MaximumHealth,
               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),cVar5 != '\0'),pMVar7);
    uVar9 = (undefined4)((ulonglong)pMVar7 >> 0x20);
  }
  x = this->MasterHealth;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((bVar4) &&
     (bVar4 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance(), bVar4)) {
    pMVar2 = this->_character;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar2 = this->_character;
      if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        if ((pMVar2->fields).CharacterType != 0) {
          return;
        }
        lVar6 = FUN_180683f80(0);
        pMVar2 = this->_character;
        if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) && (lVar6 != 0)) {
          uVar8 = CONCAT44(uVar9,this->MaximumHealth);
          FUN_180006d10(0xc,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,lVar6,
                        this->CurrentHealth,0,uVar8,(pMVar2->fields).PlayerID);
          uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
          lVar6 = FUN_180683f80(0);
          pMVar2 = this->_character;
          if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) && (lVar6 != 0)) {
            FUN_180006d10(0xd,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,lVar6,
                          this->CurrentPlating,0,
                          CONCAT44(uVar9,this->MaximumPlating),(pMVar2->fields).PlayerID)
            ;
            return;
          }
        }
      }
code_r0x0001820caa39:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20caa40


void MoreMountains_TopDownEngine_Health__UpdatePlatingBar
               (MoreMountains_TopDownEngine_Health_o *__this,bool show,MethodInfo *method)

{
  MoreMountains_Tools_EICPlatingBar_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_platingBar;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if ((bVar3) && (0.0 < this->MaximumPlating)) {
    pMVar1 = this->_platingBar;
    if ((show) && (this->_CanPlayVisualFeedbacks_k__BackingField != false)) {
      bVar3 = 0.0 < this->CurrentPlating;
    }
    else {
      bVar3 = false;
    }
    if (pMVar1 == (MoreMountains_Tools_EICPlatingBar_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._13_UpdateBar.methodPtr)
              (pMVar1,this->CurrentPlating,pMVar1,this->MaximumPlating,bVar3,
               (pMVar1->klass->vtable)._13_UpdateBar.method);
  }
  return;
}


// RVA 0x20ca220


void MoreMountains_TopDownEngine_Health__SetCurrentPlating
               (MoreMountains_TopDownEngine_Health_o *__this,float plating,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_IGuiManager_c *in_RDX;
  float fVar5;
  
  if (plating < 0.0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = this->MaximumPlating;
    if (plating <= fVar5) {
      fVar5 = plating;
    }
  }
  this->CurrentPlating = fVar5;
  bVar4 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (bVar4) {
    pMVar1 = this->_character;
    in_RDX = (MoreMountains_TopDownEngine_IGuiManager_c *)0x0;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->_character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        if ((pMVar1->fields).CharacterType != 0) goto code_r0x0001820ca345;
        pMVar1 = this->_character;
        if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pMVar2 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                   _Instance_k__BackingField;
          if (pMVar2 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
            in_RDX = MoreMountains_TopDownEngine_IGuiManager_TypeInfo;
            FUN_180006d10(0xd,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar2,
                          this->CurrentPlating,0,this->MaximumPlating,
                          (pMVar1->fields).PlayerID);
            goto code_r0x0001820ca345;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001820ca345:
                                          (*(__this->klass->vtable)._39_UpdatePlatingBar.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)in_RDX >> 8),1),
             (__this->klass->vtable)._39_UpdatePlatingBar.method);
  return;
}


// RVA 0x20c84a0


void MoreMountains_TopDownEngine_Health__HideHealthAndPlatingBars
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMHealthBar_o *pMVar1;
  MoreMountains_Tools_EICPlatingBar_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pMVar1 = this->_healthBar;
  bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pMVar1);
  if (bVar4) {
    pMVar1 = this->_healthBar;
    if (pMVar1 == (MoreMountains_Tools_MMHealthBar_o *)0x0) goto code_r0x0001820c8564;
    (*(pMVar1->klass->vtable)._6_ShowBar.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._6_ShowBar.method);
  }
  pMVar2 = this->_platingBar;
  bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pMVar2);
  if (bVar4) {
    pMVar2 = this->_platingBar;
    if (pMVar2 == (MoreMountains_Tools_EICPlatingBar_o *)0x0) {
code_r0x0001820c8564:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar2->klass->vtable)._6_ShowBar.methodPtr)
              (pMVar2,0,(pMVar2->klass->vtable)._6_ShowBar.method);
  }
  return;
}


// RVA 0x20ca4f0


void MoreMountains_TopDownEngine_Health__SetMaximumPlating
               (MoreMountains_TopDownEngine_Health_o *__this,float plating,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_IGuiManager_c *in_RDX;
  float fVar5;
  
  if (plating < 0.0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = this->MaximumHealth;
    if (plating <= fVar5) {
      fVar5 = plating;
    }
  }
  this->MaximumPlating = fVar5;
  bVar4 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (bVar4) {
    pMVar1 = this->_character;
    in_RDX = (MoreMountains_TopDownEngine_IGuiManager_c *)0x0;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->_character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        if ((pMVar1->fields).CharacterType != 0) goto code_r0x0001820ca615;
        pMVar1 = this->_character;
        if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pMVar2 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                   _Instance_k__BackingField;
          if (pMVar2 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
            in_RDX = MoreMountains_TopDownEngine_IGuiManager_TypeInfo;
            FUN_180006d10(0xd,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar2,
                          this->CurrentPlating,0,this->MaximumPlating,
                          (pMVar1->fields).PlayerID);
            goto code_r0x0001820ca615;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001820ca615:
                                          (*(__this->klass->vtable)._39_UpdatePlatingBar.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)in_RDX >> 8),1),
             (__this->klass->vtable)._39_UpdatePlatingBar.method);
  return;
}


// RVA 0x20c9c10


void MoreMountains_TopDownEngine_Health__ResetPlatingToMaxPlating
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  this->CurrentPlating = this->MaximumPlating;
  (*(__this->klass->vtable)._38_UpdateHealthBar.methodPtr)
            (__this,0,(__this->klass->vtable)._38_UpdateHealthBar.method);
                                          (*(__this->klass->vtable)._39_UpdatePlatingBar.methodPtr)
            (__this,0,(__this->klass->vtable)._39_UpdatePlatingBar.method);
  return;
}


// RVA 0x20c6dc0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Health__DamageEnabled
          (MoreMountains_TopDownEngine_Health_o *__this,float delay,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_<DamageEnabled>d__163_TypeInfo)
  ;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  *(float *)&__this_00[2].klass = delay;
  return __this_00;
}


// RVA 0x20cab80


void MoreMountains_TopDownEngine_Health___ctor
               (MoreMountains_TopDownEngine_Health_o *__this,MethodInfo *method)

{
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_recalculatedDamageFromBossesAmount = 0.25;
  this->InitialHealth = 10.0;
  this->MaximumHealth = 10.0;
  this->ResetHealthOnEnable = true;
  this->KnockbackForceMultiplier = 1.0;
  this->ResetColorOnRevive = true;
  this->ColorMaterialPropertyName = _Str__Color;
  func_0x00018044ee10(&this->ColorMaterialPropertyName);
  this->DisableAnimatorLogs = true;
  __this_00 = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)
              func_0x00018044fd60(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_TypeInfo);
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper___ctor(__this_00);
  this->OnPreHit = __this_00;
  func_0x00018044ee10(&this->OnPreHit,__this_00);
  return;
}


// RVA 0x20cab10


void MoreMountains_TopDownEngine_Health___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Health_StaticFields *pMVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = UnityEngine_AnimationCurve__Linear(0.0,0.0,1.0,1.0);
  MoreMountains_TopDownEngine_Health_TypeInfo->static_fields->_damageTextIntensityModifierCurve =
       pUVar4;
  pMVar3 = MoreMountains_TopDownEngine_Health_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


