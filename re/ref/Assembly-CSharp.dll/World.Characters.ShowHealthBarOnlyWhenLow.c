// RVA 0x717510


void World_Characters_ShowHealthBarOnlyWhenLow__Awake
               (World_Characters_ShowHealthBarOnlyWhenLow_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  MoreMountains_TopDownEngine_Health_o *pMVar7;
  ulonglong uVar8;
  bool bVar9;
  
  pIVar6 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pMVar7 = (MoreMountains_TopDownEngine_Health_o *)
             FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pIVar6);
    ppMVar1 = &this->_health;
    this->_health = pMVar7;
    if (_DAT_184bfa5b8 != 0) {
      uVar8 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
        LOCK();
        bVar9 = uVar3 == *puVar2;
        if (bVar9) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar9);
    }
    return;
  }
  if (__this == (World_Characters_ShowHealthBarOnlyWhenLow_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar4 = this->super.super.super.super.m_CachedPtr;
  if (lVar4 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              ((Il2CppObject *)__this);
  }
  if (_DAT_184bf3048 == (code *)0x0) {
    _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
  }
                                          (*_DAT_184bf3048)(lVar4,0);
  return;
}


// RVA 0x717680


void World_Characters_ShowHealthBarOnlyWhenLow__OnDestroy
               (World_Characters_ShowHealthBarOnlyWhenLow_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *pMVar5;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_health;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnHealthChanged;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo)
    ;
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0) {
      (pMVar1->fields).OnHealthChanged =
           (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnHealthChanged = pMVar5;
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnHealthChangedDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnHealthChanged);
  }
  return;
}


// RVA 0x717910


void World_Characters_ShowHealthBarOnlyWhenLow__Update
               (World_Characters_ShowHealthBarOnlyWhenLow_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  float fVar6;
  
  pMVar1 = this->_healthBar;
  if (pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pMVar1);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
      if (bVar4) {
        fVar6 = UnityEngine_Time__get_time();
        if (this->_timeToStopShowing <= fVar6) {
          pMVar1 = this->_healthBar;
          if (pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pMVar1);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_184bf30c0 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                              ,0,0);
                DAT_184bf30c0 = '\x01';
              }
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                lVar2 = (pUVar5->fields).super.m_CachedPtr;
                if (lVar2 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)pUVar5);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar2,0);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
          goto code_r0x000180717976;
        }
      }
      return;
    }
  }
code_r0x000180717976:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7177c0


void World_Characters_ShowHealthBarOnlyWhenLow__OnHealthChanged
               (World_Characters_ShowHealthBarOnlyWhenLow_o *__this,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *__this_00;
  MoreMountains_Tools_MMProgressBar_o *pMVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  bool value;
  float fVar3;
  float fVar4;
  
  __this_00 = this->_health;
  if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    fVar4 = (__this_00->fields).CurrentHealth;
    if (fVar4 <= 0.0) {
      pMVar1 = this->_healthBar;
      if ((pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) &&
         (__this_01 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pMVar1),
         __this_01 != (UnityEngine_GameObject_o *)0x0)) {
        value = false;
code_r0x000180717871:
        UnityEngine_GameObject__SetActive(__this_01,value);
        return;
      }
    }
    else {
      fVar3 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                        (__this_00);
      pMVar1 = this->_healthBar;
      if (pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
        (*(pMVar1->klass->vtable)._9_SetBar01.methodPtr)(pMVar1,fVar3);
        if (((fVar4 <= 0.0) || (this->_minAbsoluteHealthToShow < fVar4)) &&
           (this->_minNormalizedHealthToShow < fVar3)) {
          return;
        }
        fVar4 = UnityEngine_Time__get_time();
        pMVar1 = this->_healthBar;
        this->_timeToStopShowing = fVar4 + this->_durationToShow;
        if ((pMVar1 != (MoreMountains_Tools_MMProgressBar_o *)0x0) &&
           (__this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pMVar1),
           __this_01 != (UnityEngine_GameObject_o *)0x0)) {
          value = true;
          goto code_r0x000180717871;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7178c0


void World_Characters_ShowHealthBarOnlyWhenLow__TriggerShow
               (World_Characters_ShowHealthBarOnlyWhenLow_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMProgressBar_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  float fVar3;
  
  fVar3 = UnityEngine_Time__get_time();
  __this_00 = this->_healthBar;
  this->_timeToStopShowing = fVar3 + this->_durationToShow;
  if (__this_00 != (MoreMountains_Tools_MMProgressBar_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x717980


void World_Characters_ShowHealthBarOnlyWhenLow___ctor
               (World_Characters_ShowHealthBarOnlyWhenLow_o *__this,MethodInfo *method)

{
  this->_minNormalizedHealthToShow = 0.2;
  this->_minAbsoluteHealthToShow = 20.0;
  this->_durationToShow = 1.0;
  return;
}


