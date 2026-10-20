// RVA 0x73d080


void World_AI_Custom_BT_Support_CreateBurrow__OnAwake
               (World_AI_Custom_BT_Support_CreateBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  World_Burrows_BurrowHunter_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = this->super.super.owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_Burrows_BurrowHunter_o *)
           UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponentInChildren<BurrowHunter>__);
  ppWVar1 = &this->_burrowHunter;
  this->_burrowHunter = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x73d0e0


void World_AI_Custom_BT_Support_CreateBurrow__OnBehaviorRestart
               (World_AI_Custom_BT_Support_CreateBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  World_Burrows_BurrowHunter_o *pWVar5;
  ulonglong uVar6;
  MethodInfo *in_R8;
  bool bVar7;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super.owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_Burrows_BurrowHunter_o *)
           UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponentInChildren<BurrowHunter>__);
  ppWVar1 = &this->_burrowHunter;
  this->_burrowHunter = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x73d140


void World_AI_Custom_BT_Support_CreateBurrow__OnStart
               (World_AI_Custom_BT_Support_CreateBurrow_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  World_Burrows_BurrowHunter_o *pWVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  System_Type_o *arg0;
  UnityEngine_GameObject_o *gameObject;
  undefined8 uVar6;
  System_String_o *pSVar7;
  Il2CppObject *arg1;
  System_String_o *format;
  System_Exception_o *__this_00;
  float fVar8;
  
  pWVar2 = this->_burrowHunter;
  if (pWVar2 != (World_Burrows_BurrowHunter_o *)0x0) {
    bVar5 = World_Burrows_BurrowHunter__CanCreateBurrow(pWVar2);
    this->_canCreateBurrow = bVar5;
    if (!bVar5) {
      return;
    }
    fVar8 = UnityEngine_Time__get_time();
    pWVar2 = this->_burrowHunter;
    this->_timeToWaitTill = fVar8 + this->WaitDurationToPlayAnimation;
    if (pWVar2 != (World_Burrows_BurrowHunter_o *)0x0) {
      if ((pWVar2->fields)._canCreateBurrow == false) {
        arg0 = System_Object__GetType((Il2CppObject *)pWVar2);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pWVar2);
        uVar6 = func_0x00018044faf0(&GameObjectExtensions_TypeInfo);
        func_0x0001800021b0(uVar6);
        pSVar7 = GameObjectExtensions__GetSceneFullPath(gameObject);
        arg1 = (Il2CppObject *)func_0x00018044faf0(&Str__canCreateBurrow);
        format = (System_String_o *)func_0x00018044faf0(&Str___0____1__not_enabled_on__2_);
        pSVar7 = System_String__Format
                           (format,(Il2CppObject *)arg0,arg1,(Il2CppObject *)pSVar7);
        uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar6);
        System_Exception___ctor(__this_00,pSVar7);
        uVar6 = func_0x00018044faf0(&
                                    Method_World_Burrows_BurrowHunter_TriggerCreateBurrowAnimation__
                                   );
        FUN_18044fd80(__this_00,uVar6);
      }
      else {
        obj = (pWVar2->fields)._animator;
        if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
        }
        if (obj != (UnityEngine_Animator_o *)0x0) {
          iVar1 = World_Burrows_BurrowHunter_TypeInfo->static_fields->IS_CREATING_BURROW_ANIM_HASH;
          if (cRam0000000184bf093a == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__
                          ,iVar1,0);
            cRam0000000184bf093a = '\x01';
          }
          if (obj != (UnityEngine_Animator_o *)0x0) {
            lVar3 = (obj->fields).super.super.super.m_CachedPtr;
            if (lVar3 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (pcRam0000000184bf0b08 == (code *)0x0) {
              pcRam0000000184bf0b08 = (code *)FUN_18044fe30(&UNK_183ab8f80);
            }
                                                    (*pcRam0000000184bf0b08)(lVar3,iVar1);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x73d1a0


int32_t World_AI_Custom_BT_Support_CreateBurrow__OnUpdate
                  (World_AI_Custom_BT_Support_CreateBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  float fVar4;
  
  if (this->_canCreateBurrow != false) {
    fVar4 = UnityEngine_Time__get_time();
    if (fVar4 < this->_timeToWaitTill) {
      return 3;
    }
    __this_00 = this->_burrowHunter;
    if (__this_00 == (World_Burrows_BurrowHunter_o *)0x0) {
      /*NullRef*/ THROW();
      return iVar3;
    }
    bVar2 = World_Burrows_BurrowHunter__TryCreateBurrow(__this_00);
    if (bVar2) {
      return 2;
    }
  }
  return 1;
}


// RVA 0x73d200


void World_AI_Custom_BT_Support_CreateBurrow___ctor
               (World_AI_Custom_BT_Support_CreateBurrow_o *__this,MethodInfo *method)

{
  this->WaitDurationToPlayAnimation = 1.0;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


