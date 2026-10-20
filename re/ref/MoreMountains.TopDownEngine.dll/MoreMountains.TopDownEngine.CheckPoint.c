// RVA 0x2101a00


void MoreMountains_TopDownEngine_CheckPoint__Awake
               (MoreMountains_TopDownEngine_CheckPoint_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Respawnable__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Respawnable__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (System_Collections_Generic_List_Respawnable__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Respawnable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Respawnable>__ctor__);
  ppSVar1 = &this->_listeners;
  this->_listeners = __this_00;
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


// RVA 0x2101ab0


void MoreMountains_TopDownEngine_CheckPoint__SpawnPlayer
               (MoreMountains_TopDownEngine_CheckPoint_o *__this,
               MoreMountains_TopDownEngine_Character_o *player,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  bool bVar6;
  UnityEngine_Transform_o *pUVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  MoreMountains_TopDownEngine_Character_o *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (player != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    (*(player->klass->vtable)._39_RespawnAt.methodPtr)
              (player,pUVar7,(ulonglong)(uint)this->FacingDirection,
               (player->klass->vtable)._39_RespawnAt.method);
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->_listeners;
    if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_List<Respawnable>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<Respawnable>_GetEnumerator__);
      auStack_48 = (undefined1  [8])auStack_60._0_8_;
      pvStack_40 = (void *)auStack_60._8_8_;
      pIStack_38 = pIStack_50;
      auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
      do {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                           _Method_System_Collections_Generic_List_Enumerator<Respawnable>_MoveNext__
                          );
        pIVar5 = pIStack_38;
        if (!bVar6) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                     _Method_System_Collections_Generic_List_Enumerator<Respawnable>_Dispose__,
                     (MethodInfo *)method_00);
          return;
        }
        if (pIStack_38 == (Il2CppObject *)0x0) {
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pIVar2 = pIStack_38->klass;
        uVar1._0_1_ = (pIVar2->_2).rank;
        uVar1._1_1_ = (pIVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          uVar9 = 0;
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar9].interfaceType ==
                (Il2CppClass *)MoreMountains_TopDownEngine_Respawnable_TypeInfo) {
              pVVar8 = pIVar2->vtable + pIVar3[uVar9].offset;
              goto code_r0x000182101c02;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar1);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pIStack_38,MoreMountains_TopDownEngine_Respawnable_TypeInfo,0);
code_r0x000182101c02:
        method_00 = player;
        (*pVVar8->methodPtr)(pIVar5,__this,player,pVVar8->method);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2101950


void MoreMountains_TopDownEngine_CheckPoint__AssignObjectToCheckPoint
               (MoreMountains_TopDownEngine_CheckPoint_o *__this,
               MoreMountains_TopDownEngine_Respawnable_o *listener,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Respawnable__o *pSVar5;
  MoreMountains_TopDownEngine_Respawnable_array *pMVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  MoreMountains_TopDownEngine_Respawnable_o **ppMVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  lVar13 = _Method_System_Collections_Generic_List<Respawnable>_Add__;
  pSVar5 = this->_listeners;
  if (pSVar5 == (System_Collections_Generic_List_Respawnable__o *)0x0) {
code_r0x0001821019ef:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pMVar6 = (pSVar5->fields)._items;
  if (pMVar6 == (MoreMountains_TopDownEngine_Respawnable_array *)0x0) goto code_r0x0001821019ef;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pMVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pMVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pMVar6->m_Items[(int)uVar3] = listener;
    ppMVar10 = pMVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pMVar6 = (pSVar5->fields)._items;
  if (pMVar6 == (MoreMountains_TopDownEngine_Respawnable_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pMVar6->max_length < (int)uVar11) {
    if (pMVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pMVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pMVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pMVar6 == (MoreMountains_TopDownEngine_Respawnable_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pMVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pMVar6->m_Items[(int)uVar3] = listener;
  ppMVar10 = pMVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)ppMVar10 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppMVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x2101a70


void MoreMountains_TopDownEngine_CheckPoint__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_CheckPoint_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._9_TriggerEnter.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._9_TriggerEnter.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2101c80


void MoreMountains_TopDownEngine_CheckPoint__TriggerEnter
               (MoreMountains_TopDownEngine_CheckPoint_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMSoundManagerEvent_o newEvent;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar4;
  
  if (collider != (UnityEngine_GameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_GameObject__GetComponent<object>
                  (collider,_Method_UnityEngine_GameObject_GetComponent<Character>__);
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000182101ded;
      if (*(int *)((longlong)&x[1].fields.m_CachedPtr + 4) == 0) {
        bVar3 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                          (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_HasInstance__);
        if (bVar3) {
          pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                             (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
          if (pIVar4 == (Il2CppObject *)0x0) goto code_r0x000182101ded;
          (*pIVar4->klass->vtable[0x20].methodPtr)(pIVar4,__this,pIVar4->klass->vtable[0x20].method)
          ;
          iVar1 = this->CheckPointOrder;
          if (cRam0000000184be74a9 == '\0') {
            il2cpp_init_metadata(&MoreMountains_TopDownEngine_CheckPointEvent_TypeInfo);
            il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<CheckPointEvent>__
                         );
            il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
            cRam0000000184be74a9 = '\x01';
          }
          (MoreMountains_TopDownEngine_CheckPointEvent_TypeInfo->static_fields->e).fields.Order =
               iVar1;
          newEvent.fields.EventType =
               (MoreMountains_Tools_MMSoundManagerEvent_Fields)
               (MoreMountains_TopDownEngine_CheckPointEvent_TypeInfo->static_fields->e).fields.Order
          ;
          MoreMountains_Tools_MMEventManager__TriggerEvent<CheckPointEvent>
                    (newEvent,
                     _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<CheckPointEvent>__);
        }
      }
    }
    return;
  }
code_r0x000182101ded:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2101e00


void MoreMountains_TopDownEngine_CheckPoint___ctor
               (MoreMountains_TopDownEngine_CheckPoint_o *__this,MethodInfo *method)

{
  this->FacingDirection = 1;
  return;
}


