// RVA 0x2100b70


void MoreMountains_TopDownEngine_AutoRespawn__Start
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar6;
  UnityEngine_Collider2D_o *pUVar7;
  UnityEngine_Renderer_o *pUVar8;
  MoreMountains_TopDownEngine_Character_o *pMVar9;
  MoreMountains_Tools_AIBrain_o *pMVar10;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector3_o UStack_18;
  
  this->AutoRespawnRemainingAmount = this->AutoRespawnAmount;
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pUVar6 = UnityEngine_GameObject__GetComponents<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponents<MonoBehaviour>__);
    this->_otherComponents = (UnityEngine_MonoBehaviour_array *)pUVar6;
    func_0x00018044ee10(&this->_otherComponents);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      pUVar7 = (UnityEngine_Collider2D_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
      this->_collider2D = pUVar7;
      func_0x00018044ee10(&this->_collider2D);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        pUVar8 = (UnityEngine_Renderer_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Renderer>__);
        this->_renderer = pUVar8;
        func_0x00018044ee10(&this->_renderer);
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          pMVar9 = (MoreMountains_TopDownEngine_Character_o *)
                   UnityEngine_GameObject__GetComponent<object>
                             (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Character>__);
          this->_character = pMVar9;
          func_0x00018044ee10(&this->_character,pMVar9);
          pMVar9 = this->_character;
          if (pMVar9 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            this->_health = (pMVar9->fields).CharacterHealth;
            func_0x00018044ee10(&this->_health);
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              pMVar10 = (MoreMountains_Tools_AIBrain_o *)
                        UnityEngine_GameObject__GetComponent<object>
                                  (pUVar5,_Method_UnityEngine_GameObject_GetComponent<AIBrain>__);
              this->_aiBrain = pMVar10;
              func_0x00018044ee10(&this->_aiBrain);
              pMVar10 = this->_aiBrain;
              bVar4 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)pMVar10,(UnityEngine_Object_o *)0x0);
              if (bVar4) {
                pMVar9 = this->_character;
                bVar4 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pMVar9,(UnityEngine_Object_o *)0x0);
                if (bVar4) {
                  pMVar9 = this->_character;
                  if (pMVar9 == (MoreMountains_TopDownEngine_Character_o *)0x0)
                  goto code_r0x000182100db6;
                  this->_aiBrain = (pMVar9->fields).CharacterBrain;
                  func_0x00018044ee10(&this->_aiBrain);
                }
              }
              __this_00 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
              if (__this_00 != (UnityEngine_Transform_o *)0x0) {
                pUVar11 = UnityEngine_Transform__get_position
                                    (&UStack_18,__this_00);
                fVar3 = (pUVar11->fields).y;
                fVar1 = (pUVar11->fields).z;
                this->_initialPosition.fields.x = (pUVar11->fields).x;
                this->_initialPosition.fields.y = fVar3;
                this->_initialPosition.fields.z = fVar1;
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x000182100db6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21006d0


void MoreMountains_TopDownEngine_AutoRespawn__OnPlayerRespawn
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,
               MoreMountains_TopDownEngine_CheckPoint_o *checkpoint,
               MoreMountains_TopDownEngine_Character_o *player,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->RepositionToInitOnPlayerRespawn != false) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001821007ae;
    UStack_18.z = this->_initialPosition.fields.z;
    UStack_18.x = this->_initialPosition.fields.x;
    UStack_18.y = this->_initialPosition.fields.y;
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
  }
  if (this->RespawnOnPlayerRespawn != false) {
    pMVar1 = this->_health;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->_health;
      if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x0001821007ae:
        /*NullRef*/ THROW();
        return;
      }
      (*(pMVar1->klass->vtable)._33_Revive.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._33_Revive.method);
    }
    (*(__this->klass->vtable)._9_Revive.methodPtr)(__this,(__this->klass->vtable)._9_Revive.method);
  }
  this->AutoRespawnRemainingAmount = this->AutoRespawnAmount;
  return;
}


// RVA 0x2100dc0


void MoreMountains_TopDownEngine_AutoRespawn__Update
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  
  if (((this->_reviving != false) &&
      (fVar2 = this->AutoRespawnDuration, fVar3 = this->_timeOfDeath,
      fVar5 = UnityEngine_Time__get_time(), fVar2 + fVar3 < fVar5)) &&
     (iVar4 = this->AutoRespawnAmount, iVar4 != 0)) {
    if (0 < iVar4) {
      if (this->AutoRespawnRemainingAmount < 1) {
        return;
      }
      piVar1 = &this->AutoRespawnRemainingAmount;
      *piVar1 = *piVar1 + -1;
    }
    (*(__this->klass->vtable)._9_Revive.methodPtr)(__this,(__this->klass->vtable)._9_Revive.method);
    this->_reviving = false;
  }
  return;
}


// RVA 0x2100540


void MoreMountains_TopDownEngine_AutoRespawn__Kill
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_array *pUVar1;
  UnityEngine_MonoBehaviour_o *x;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Renderer_o *__this_01;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_02;
  uint uVar5;
  float fVar6;
  
  if (this->AutoRespawnDuration <= 0.0) {
    if (this->DisableGameObjectOnKill != false) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001821006be;
      UnityEngine_GameObject__SetActive(__this_02,false);
    }
  }
  else {
    if (this->DisableAllComponentsOnKill != false) {
      pUVar1 = this->_otherComponents;
      if (pUVar1 == (UnityEngine_MonoBehaviour_array *)0x0) goto code_r0x0001821006be;
      for (uVar5 = 0; (int)uVar5 < (int)pUVar1->max_length; uVar5 = uVar5 + 1) {
        if ((uint)pUVar1->max_length <= uVar5) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        x = pUVar1->m_Items[(int)uVar5];
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this);
        if (bVar4) {
          if (x == (UnityEngine_MonoBehaviour_o *)0x0) goto code_r0x0001821006be;
          UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)x,false);
        }
      }
    }
    pUVar2 = (UnityEngine_Object_o *)this->_collider2D;
    bVar4 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      __this_00 = (UnityEngine_Behaviour_o *)this->_collider2D;
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001821006be;
      UnityEngine_Behaviour__set_enabled(__this_00,false);
    }
    pUVar2 = (UnityEngine_Object_o *)this->_renderer;
    bVar4 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      __this_01 = this->_renderer;
      if (__this_01 == (UnityEngine_Renderer_o *)0x0) {
code_r0x0001821006be:
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_Renderer__set_enabled(__this_01,false);
    }
    this->_reviving = true;
    fVar6 = UnityEngine_Time__get_time();
    this->_timeOfDeath = fVar6;
  }
  return;
}


// RVA 0x2100950


void MoreMountains_TopDownEngine_AutoRespawn__Revive
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_array *pUVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Renderer_o *__this_01;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  MoreMountains_Tools_AIBrain_o *pMVar4;
  MoreMountains_TopDownEngine_AutoRespawn_OnReviveDelegate_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *__this_02;
  uint uVar8;
  
  if (this->AutoRespawnDuration <= 0.0) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182100b56;
    UnityEngine_GameObject__SetActive(__this_02,true);
  }
  else {
    if (this->DisableAllComponentsOnKill != false) {
      pUVar1 = this->_otherComponents;
      if (pUVar1 == (UnityEngine_MonoBehaviour_array *)0x0) goto code_r0x000182100b56;
      for (uVar8 = 0; (int)uVar8 < (int)pUVar1->max_length; uVar8 = uVar8 + 1) {
        if ((uint)pUVar1->max_length <= uVar8) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (pUVar1->m_Items[(int)uVar8] == (UnityEngine_MonoBehaviour_o *)0x0)
        goto code_r0x000182100b56;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1->m_Items[(int)uVar8],true);
      }
    }
    pUVar2 = (UnityEngine_Object_o *)this->_collider2D;
    bVar7 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      __this_00 = (UnityEngine_Behaviour_o *)this->_collider2D;
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x000182100b56;
      UnityEngine_Behaviour__set_enabled(__this_00,true);
    }
    pUVar2 = (UnityEngine_Object_o *)this->_renderer;
    bVar7 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      __this_01 = this->_renderer;
      if (__this_01 == (UnityEngine_Renderer_o *)0x0) goto code_r0x000182100b56;
      UnityEngine_Renderer__set_enabled(__this_01,true);
    }
    (*(__this->klass->vtable)._10_InstantiateRespawnEffect.methodPtr)
              (__this,(__this->klass->vtable)._10_InstantiateRespawnEffect.method);
    (*(__this->klass->vtable)._11_PlayRespawnSound.methodPtr)(__this);
  }
  pMVar3 = this->_health;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar3 = this->_health;
    if (pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000182100b56;
    (*(pMVar3->klass->vtable)._33_Revive.methodPtr)();
  }
  pMVar4 = this->_aiBrain;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar4 = this->_aiBrain;
    if (pMVar4 == (MoreMountains_Tools_AIBrain_o *)0x0) {
code_r0x000182100b56:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar4->klass->vtable)._17_ResetBrain.methodPtr)
              (pMVar4,(pMVar4->klass->vtable)._17_ResetBrain.method);
  }
  pMVar5 = this->OnRevive;
  if (pMVar5 != (MoreMountains_TopDownEngine_AutoRespawn_OnReviveDelegate_o *)0x0) {
    (*(code *)(pMVar5->fields).super.super.invoke_impl)
              ((pMVar5->fields).super.super.method_code,(pMVar5->fields).super.super.method);
  }
  return;
}


// RVA 0x21003c0


void MoreMountains_TopDownEngine_AutoRespawn__InstantiateRespawnEffect
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,MethodInfo *method)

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
  
  x = (UnityEngine_Object_o *)this->RespawnEffect;
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar8 = this->RespawnEffect;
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


// RVA 0x21007c0


void MoreMountains_TopDownEngine_AutoRespawn__PlayRespawnSound
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->RespawnSfx;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->RespawnSfx;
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


// RVA 0x2100e30


void MoreMountains_TopDownEngine_AutoRespawn___ctor
               (MoreMountains_TopDownEngine_AutoRespawn_o *__this,MethodInfo *method)

{
  this->RespawnOnPlayerRespawn = true;
  this->DisableGameObjectOnKill = true;
  this->IgnoreCheckpointsAlwaysRespawn = true;
  this->AutoRespawnAmount = 3;
  this->AutoRespawnRemainingAmount = 3;
  this->_firstRespawn = true;
  return;
}


