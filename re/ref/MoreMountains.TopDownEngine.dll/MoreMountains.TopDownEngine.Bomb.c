// RVA 0x20c0f30


void MoreMountains_TopDownEngine_Bomb__Initialization
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  UnityEngine_MaterialPropertyBlock_o *__this_01;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Renderer_o *pUVar9;
  UnityEngine_Material_o *pUVar10;
  UnityEngine_Color_o *pUVar11;
  MoreMountains_Tools_MMPoolableObject_o *pMVar12;
  System_String_o *pSVar13;
  System_String_o *apSStack_18 [2];
  
  if (cRam0000000184be72e9 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMPoolableObject>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Renderer>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str_There_s_no_damage_area_associated_to_this_bomb___);
    il2cpp_init_metadata(&Str___You_should_set_one_via_its_inspector_);
    cRam0000000184be72e9 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)this->DamageAreaCollider;
  bVar7 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pSVar13 = (System_String_o *)func_0x00018347d990(__this,0);
    pSVar13 = System_String__Concat
                        (_Str_There_s_no_damage_area_associated_to_this_bomb___,pSVar13,
                         _Str___You_should_set_one_via_its_inspector_);
    pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
      apSStack_18[0] = pSVar13;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = this->DamageAreaCollider;
  if (__this_00 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820c11e1;
  UnityEngine_Collider2D__set_isTrigger(__this_00,true);
  (*(__this->klass->vtable)._11_DisableDamageArea.methodPtr)(__this);
  __this_01 = (UnityEngine_MaterialPropertyBlock_o *)
              func_0x00018044fd60(UnityEngine_MaterialPropertyBlock_TypeInfo);
  UnityEngine_MaterialPropertyBlock___ctor(__this_01);
  this->_propertyBlock = __this_01;
  func_0x00018044ee10(&this->_propertyBlock);
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  pUVar9 = (UnityEngine_Renderer_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (pUVar8,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Renderer>__
                     );
  this->_renderer = pUVar9;
  func_0x00018044ee10(&this->_renderer);
  pUVar1 = (UnityEngine_Object_o *)this->_renderer;
  bVar7 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pUVar9 = this->_renderer;
    if (pUVar9 == (UnityEngine_Renderer_o *)0x0) goto code_r0x0001820c11e1;
    pUVar10 = UnityEngine_Renderer__GetSharedMaterial(pUVar9);
    if (pUVar10 == (UnityEngine_Material_o *)0x0) goto code_r0x0001820c11e1;
    bVar7 = UnityEngine_Material__HasProperty
                      (pUVar10,this->MaterialPropertyName);
    if (bVar7) {
      pUVar9 = this->_renderer;
      if (pUVar9 == (UnityEngine_Renderer_o *)0x0) goto code_r0x0001820c11e1;
      pUVar10 = UnityEngine_Renderer__GetSharedMaterial(pUVar9);
      if (pUVar10 == (UnityEngine_Material_o *)0x0) goto code_r0x0001820c11e1;
      pUVar11 = UnityEngine_Material__GetColor
                          ((UnityEngine_Color_o *)apSStack_18,pUVar10,
                           this->MaterialPropertyName);
      fVar4 = (pUVar11->fields).g;
      fVar5 = (pUVar11->fields).b;
      fVar6 = (pUVar11->fields).a;
      this->_initialColor.fields.r = (pUVar11->fields).r;
      this->_initialColor.fields.g = fVar4;
      this->_initialColor.fields.b = fVar5;
      this->_initialColor.fields.a = fVar6;
    }
  }
  pUVar8 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  pMVar12 = (MoreMountains_Tools_MMPoolableObject_o *)
            MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                      (pUVar8,
                       _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMPoolableObject>__
                      );
  this->_poolableObject = pMVar12;
  func_0x00018044ee10(&this->_poolableObject);
  pMVar12 = this->_poolableObject;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar12,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar12 = this->_poolableObject;
    if (pMVar12 == (MoreMountains_Tools_MMPoolableObject_o *)0x0) {
code_r0x0001820c11e1:
      /*NullRef*/ THROW();
      return;
    }
    (pMVar12->fields).LifeTime = 0.0;
  }
  this->_timeSinceStart = 0.0;
  this->_flickering = false;
  this->_damageAreaActive = false;
  return;
}


// RVA 0x20c1500


void MoreMountains_TopDownEngine_Bomb__Update
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Collections_IEnumerator_o *routine;
  float fVar4;
  UnityEngine_Color_Fields UStack_38;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  fVar1 = this->_timeSinceStart;
  fVar4 = UnityEngine_Time__get_deltaTime();
  fVar4 = fVar4 + fVar1;
  this->_timeSinceStart = fVar4;
  if (((this->TimeBeforeFlicker <= fVar4) && (this->_flickering == false)) &&
     (this->FlickerSprite != false)) {
    x = (UnityEngine_Object_o *)this->_renderer;
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      UStack_38.r = this->_flickerColor.fields.r;
      UStack_38.g = this->_flickerColor.fields.g;
      UStack_38.b = this->_flickerColor.fields.b;
      UStack_38.a = this->_flickerColor.fields.a;
      aUStack_28[0].r = this->_initialColor.fields.r;
      aUStack_28[0].g = this->_initialColor.fields.g;
      aUStack_28[0].b = this->_initialColor.fields.b;
      aUStack_28[0].a = this->_initialColor.fields.a;
      routine = MoreMountains_Tools_MMImage__Flicker
                          (this->_renderer,(UnityEngine_Color_o *)aUStack_28,
                           (UnityEngine_Color_o *)&UStack_38,0.05,
                           this->TimeBeforeExplosion - this->TimeBeforeFlicker
                           );
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,routine);
    }
  }
  if ((this->TimeBeforeExplosion <= this->_timeSinceStart) &&
     (this->_damageAreaActive == false)) {
    (*(__this->klass->vtable)._10_EnableDamageArea.methodPtr)(__this);
    __this_00 = this->_renderer;
    if (__this_00 == (UnityEngine_Renderer_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Renderer__set_enabled(__this_00,false);
    (*(__this->klass->vtable)._8_InstantiateExplosionEffect.methodPtr)
              (__this,(__this->klass->vtable)._8_InstantiateExplosionEffect.method);
    (*(__this->klass->vtable)._9_PlayExplosionSound.methodPtr)
              (__this,(__this->klass->vtable)._9_PlayExplosionSound.method);
    this->_damageAreaActive = true;
  }
  if (this->DamageAreaActiveDuration + this->TimeBeforeExplosion <=
      this->_timeSinceStart) {
                                            (*(__this->klass->vtable)._7_DestroyBomb.methodPtr)
              (__this,(__this->klass->vtable)._7_DestroyBomb.method);
    return;
  }
  return;
}


// RVA 0x20c0da0


void MoreMountains_TopDownEngine_Bomb__DestroyBomb
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  MoreMountains_Tools_MMPoolableObject_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Color_Fields UStack_18;
  
  pUVar1 = this->_renderer;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled(pUVar1,true);
    pUVar1 = this->_renderer;
    if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__Internal_GetPropertyBlock
                (pUVar1,this->_propertyBlock);
      __this_00 = this->_propertyBlock;
      if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
        UStack_18.r = this->_initialColor.fields.r;
        UStack_18.g = this->_initialColor.fields.g;
        UStack_18.b = this->_initialColor.fields.b;
        UStack_18.a = this->_initialColor.fields.a;
        UnityEngine_MaterialPropertyBlock__SetColor
                  (__this_00,this->MaterialPropertyName,(UnityEngine_Color_o *)&UStack_18
                   );
        pUVar1 = this->_renderer;
        if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
          UnityEngine_Renderer__Internal_SetPropertyBlock
                    (pUVar1,this->_propertyBlock);
          pMVar2 = this->_poolableObject;
          bVar4 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
          if (!bVar4) {
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (*(longlong *)
                 (_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38) == 0) {
              FUN_18044d6b0();
            }
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              pUVar5 = (UnityEngine_GameObject_o *)(pUVar5->fields).super.m_CachedPtr;
            }
            if (_DAT_184bf3368 == (code *)0x0) {
              _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
            }
                                                    (*_DAT_184bf3368)(pUVar5,0);
            return;
          }
          pMVar2 = this->_poolableObject;
          if (pMVar2 != (MoreMountains_Tools_MMPoolableObject_o *)0x0) {
                                                    (*(pMVar2->klass->vtable)._9_Destroy.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._9_Destroy.method);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c11f0


void MoreMountains_TopDownEngine_Bomb__InstantiateExplosionEffect
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Object_o *x;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Quaternion_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  x = (UnityEngine_Object_o *)this->ExplosionEffect;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar8 = this->ExplosionEffect;
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_48,pUVar5);
    uVar1._0_4_ = (pUVar6->fields).x;
    uVar1._4_4_ = (pUVar6->fields).y;
    fVar2 = (pUVar6->fields).z;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_rotation
                         ((UnityEngine_Quaternion_o *)aUStack_38,pUVar5);
      aUStack_38[0].x = (pUVar7->fields).x;
      aUStack_38[0].y = (pUVar7->fields).y;
      aUStack_38[0].z = (pUVar7->fields).z;
      aUStack_38[0].w = (pUVar7->fields).w;
      UStack_48._0_8_ = uVar1;
      UStack_48.z = fVar2;
      pUVar8 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pUVar8,(UnityEngine_Vector3_o *)&UStack_48,
                          (UnityEngine_Quaternion_o *)aUStack_38,
                          _Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
        pUVar5 = UnityEngine_GameObject__get_transform(pUVar8);
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if ((__this_00 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar6 = UnityEngine_Transform__get_localScale
                               ((UnityEngine_Vector3_o *)aUStack_38,__this_00),
           pUVar5 != (UnityEngine_Transform_o *)0x0)) {
          UStack_48.x = (pUVar6->fields).x;
          UStack_48.y = (pUVar6->fields).y;
          UStack_48.z = (pUVar6->fields).z;
          UnityEngine_Transform__set_localScale
                    (pUVar5,(UnityEngine_Vector3_o *)&UStack_48);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c1370


void MoreMountains_TopDownEngine_Bomb__PlayExplosionSound
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->ExplosionSfx;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->ExplosionSfx;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    UStack_28.x = (pUVar4->fields).x;
    UStack_28.y = (pUVar4->fields).y;
    UStack_28.z = (pUVar4->fields).z;
    MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
              (pUVar1,0,(UnityEngine_Vector3_o *)&UStack_28,false,1.0,0,false,0.0,1.0,
               (MoreMountains_Tools_MMTweenType_o *)0x0,false,(UnityEngine_AudioSource_o *)0x0,
               (UnityEngine_Audio_AudioMixerGroup_o *)0x0,1.0,0.0,0.0,false,false,false,false,false,
               false,0x80,1.0,1.0,0,0,1.0,500.0);
  }
  return;
}


// RVA 0x20c0f00


void MoreMountains_TopDownEngine_Bomb__EnableDamageArea
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->DamageAreaCollider;
  if (obj == (UnityEngine_Collider2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_Collider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c0ed0


void MoreMountains_TopDownEngine_Bomb__DisableDamageArea
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  UnityEngine_Collider2D_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->DamageAreaCollider;
  if (obj == (UnityEngine_Collider2D_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_Collider2D_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c1690


void MoreMountains_TopDownEngine_Bomb___ctor
               (MoreMountains_TopDownEngine_Bomb_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->TimeBeforeExplosion = 2.0;
  this->FlickerSprite = true;
  this->TimeBeforeFlicker = 1.0;
  this->MaterialPropertyName = _Str__Color;
  func_0x00018044ee10(&this->MaterialPropertyName,_Str__Color);
  this->DamageAreaActiveDuration = 1.0;
  this->_flickerColor.fields.r = 1.0;
  this->_flickerColor.fields.g = 0.078431375;
  this->_flickerColor.fields.b = 0.078431375;
  this->_flickerColor.fields.a = 1.0;
  return;
}


