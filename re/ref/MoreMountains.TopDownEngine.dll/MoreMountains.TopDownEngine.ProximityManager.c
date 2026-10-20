// RVA 0x20fb930


void MoreMountains_TopDownEngine_ProximityManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_ProximityManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<ProximityManager>_TypeInfo->static_fields->_instance =
       (MoreMountains_TopDownEngine_ProximityManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<ProximityManager>_TypeInfo->static_fields;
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


// RVA 0x20fb7d0


void MoreMountains_TopDownEngine_ProximityManager__GrabControlledObjects
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_ProximityManaged_o *item;
  System_Collections_Generic_List_ProximityManaged__o *__this_00;
  MoreMountains_TopDownEngine_ProximityManaged_array *pMVar3;
  code *pcVar4;
  longlong lVar5;
  System_Object_array *pSVar6;
  uint uVar7;
  
  if (this->AutomaticallyGrabControlledObjects != false) {
    pSVar6 = UnityEngine_Object__FindObjectsOfType<object>
                       (_Method_UnityEngine_Object_FindObjectsOfType<ProximityManaged>__);
    if (pSVar6 == (System_Object_array *)0x0) {
code_r0x0001820fb91d:
      /*NullRef*/ THROW();
      return;
    }
    uVar7 = 0;
    while ((int)uVar7 < (int)pSVar6->max_length) {
      if ((uint)pSVar6->max_length <= uVar7) {
DAT_1820fb917:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      item = (MoreMountains_TopDownEngine_ProximityManaged_o *)pSVar6->m_Items[(int)uVar7];
      if (item == (MoreMountains_TopDownEngine_ProximityManaged_o *)0x0) goto code_r0x0001820fb91d;
      (*((Il2CppClass *)item->klass)->vtable[5].methodPtr)
                (item,__this,((Il2CppClass *)item->klass)->vtable[5].method);
      lVar5 = _Method_System_Collections_Generic_List<ProximityManaged>_Add__;
      __this_00 = this->ControlledObjects;
      if (__this_00 == (System_Collections_Generic_List_ProximityManaged__o *)0x0)
      goto code_r0x0001820fb91d;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pMVar3 = (__this_00->fields)._items;
      if (pMVar3 == (MoreMountains_TopDownEngine_ProximityManaged_array *)0x0)
      goto code_r0x0001820fb91d;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pMVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pMVar3->max_length <= uVar2) goto DAT_1820fb917;
        pMVar3->m_Items[(int)uVar2] = item;
        func_0x00018044ee10(pMVar3->m_Items + (int)uVar2,item);
        uVar7 = uVar7 + 1;
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
        uVar7 = uVar7 + 1;
      }
    }
  }
  return;
}


// RVA 0x20fb2a0


void MoreMountains_TopDownEngine_ProximityManager__AddControlledObject
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,
               MoreMountains_TopDownEngine_ProximityManaged_o *newObject,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ProximityManaged__o *pSVar5;
  MoreMountains_TopDownEngine_ProximityManaged_array *pMVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  MoreMountains_TopDownEngine_ProximityManaged_o **ppMVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  lVar13 = _Method_System_Collections_Generic_List<ProximityManaged>_Add__;
  pSVar5 = this->ControlledObjects;
  if (pSVar5 == (System_Collections_Generic_List_ProximityManaged__o *)0x0) {
code_r0x0001820fb33f:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pMVar6 = (pSVar5->fields)._items;
  if (pMVar6 == (MoreMountains_TopDownEngine_ProximityManaged_array *)0x0)
  goto code_r0x0001820fb33f;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pMVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pMVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pMVar6->m_Items[(int)uVar3] = newObject;
    ppMVar10 = pMVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pMVar6 = (pSVar5->fields)._items;
  if (pMVar6 == (MoreMountains_TopDownEngine_ProximityManaged_array *)0x0) goto LAB_180e9f789;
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
  if (pMVar6 == (MoreMountains_TopDownEngine_ProximityManaged_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pMVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pMVar6->m_Items[(int)uVar3] = newObject;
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


// RVA 0x20fba20


void MoreMountains_TopDownEngine_ProximityManager__SetPlayerAsTarget
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *pUVar3;
  
  if (this->AutomaticallySetPlayerAsTarget == false) {
    return;
  }
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if (((pIVar2 != (Il2CppObject *)0x0) &&
      (__this_00 = (System_Collections_Generic_List_object__o *)
                   (*pIVar2->klass->vtable[0xe].methodPtr)(pIVar2),
      __this_00 != (System_Collections_Generic_List_object__o *)0x0)) &&
     (__this_01 = (UnityEngine_Component_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            (__this_00,0,
                             _Method_System_Collections_Generic_List<Character>_get_Item__),
     __this_01 != (UnityEngine_Component_o *)0x0)) {
    pUVar3 = UnityEngine_Component__get_transform(__this_01);
    this->ProximityTarget = pUVar3;
    func_0x00018044ee10(&this->ProximityTarget,pUVar3);
    this->_lastEvaluationAt = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fb350


void MoreMountains_TopDownEngine_ProximityManager__EvaluateDistance
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar5;
  code *pcVar6;
  UnityEngine_Component_o *pUVar7;
  bool bVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  MethodInfo *pMVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  undefined1 auStack_98 [16];
  UnityEngine_Component_o *pUStack_88;
  undefined1 auStack_80 [8];
  void *pvStack_78;
  UnityEngine_Component_o *pUStack_70;
  
  if (cRam0000000184be747f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ProximityManaged>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ProximityManaged>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<ProximityManaged>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ProximityManaged>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be747f = '\x01';
  }
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pUStack_70 = (UnityEngine_Component_o *)0x0;
  pUVar9 = this->ProximityTarget;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    if (this->RequireProximityTarget != false) {
      pSVar5 = (System_Collections_Generic_List_TextSection_Relocation__o *)
               this->ControlledObjects;
      if (pSVar5 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
      goto code_r0x0001820fb7be;
      pMVar12 = _Method_System_Collections_Generic_List<ProximityManaged>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,pSVar5,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<ProximityManaged>_GetEnumerator__);
      auStack_80 = (undefined1  [8])auStack_98._0_8_;
      pvStack_78 = (void *)auStack_98._8_8_;
      pUStack_70 = pUStack_88;
      auStack_98._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_98._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80;
      while( true ) {
        bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,
                           _Method_System_Collections_Generic_List_Enumerator<ProximityManaged>_MoveNext__
                          );
        pUVar7 = pUStack_70;
        if (!bVar8) break;
        if (pUStack_70 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820fb7b2;
        pUVar11 = UnityEngine_Component__get_gameObject(pUStack_70);
        if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820fb7ad;
        bVar8 = UnityEngine_GameObject__get_activeInHierarchy(pUVar11);
        if (bVar8) {
          pUVar11 = UnityEngine_Component__get_gameObject(pUVar7);
          if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820fb7a8;
          pMVar12 = (MethodInfo *)0x0;
          UnityEngine_GameObject__SetActive(pUVar11,false);
          *(undefined1 *)&pUVar7[2].klass = 1;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_List_Enumerator<ProximityManaged>_Dispose__,
                 pMVar12);
    }
  }
  else {
    fVar13 = UnityEngine_Time__get_time();
    fVar13 = fVar13 - this->_lastEvaluationAt;
    pfVar1 = &this->EvaluationFrequency;
    if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
      fVar13 = UnityEngine_Time__get_time();
      this->_lastEvaluationAt = fVar13;
      pSVar5 = (System_Collections_Generic_List_TextSection_Relocation__o *)
               this->ControlledObjects;
      if (pSVar5 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x0001820fb7be:
        /*NullRef*/ THROW();
        return;
      }
      pMVar12 = _Method_System_Collections_Generic_List<ProximityManaged>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,pSVar5,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<ProximityManaged>_GetEnumerator__);
      auStack_80 = (undefined1  [8])auStack_98._0_8_;
      pvStack_78 = (void *)auStack_98._8_8_;
      pUStack_70 = pUStack_88;
      auStack_98._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_98._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80;
code_r0x0001820fb473:
      bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,
                         _Method_System_Collections_Generic_List_Enumerator<ProximityManaged>_MoveNext__
                        );
      pUVar7 = pUStack_70;
      if (bVar8) {
        if (pUStack_70 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820fb79c;
        pUVar9 = UnityEngine_Component__get_transform(pUStack_70);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position(&UStack_b8,pUVar9);
          pUVar9 = this->ProximityTarget;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            fVar13 = (pUVar10->fields).x;
            fVar15 = (pUVar10->fields).y;
            fVar16 = (pUVar10->fields).z;
            pMVar12 = (MethodInfo *)0x0;
            pUVar10 = UnityEngine_Transform__get_position(&UStack_a8,pUVar9);
            fVar2 = (pUVar10->fields).x;
            fVar3 = (pUVar10->fields).y;
            fVar4 = (pUVar10->fields).z;
            fVar13 = fVar13 - fVar2;
            fVar15 = fVar15 - fVar3;
            fVar16 = fVar16 - fVar4;
            dVar14 = (double)(fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13);
            if (dVar14 < 0.0) {
              dVar14 = (double)FUN_1804e2a60(SUB84(dVar14,0));
            }
            else {
              dVar14 = SQRT(dVar14);
            }
            pUVar11 = UnityEngine_Component__get_gameObject(pUVar7);
            if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
              bVar8 = UnityEngine_GameObject__get_activeInHierarchy(pUVar11);
              if ((bVar8) &&
                 (pfVar1 = (float *)((longlong)&pUVar7[1].fields.super.m_CachedPtr + 4),
                 *pfVar1 <= (float)dVar14 && (float)dVar14 != *pfVar1)) {
                pUVar11 = UnityEngine_Component__get_gameObject(pUVar7);
                if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
                  pMVar12 = (MethodInfo *)0x0;
                  UnityEngine_GameObject__SetActive(pUVar11,false);
                  *(undefined1 *)&pUVar7[2].klass = 1;
                  goto code_r0x0001820fb5bf;
                }
                FUN_18044fdc0();
                goto code_r0x0001820fb783;
              }
code_r0x0001820fb5bf:
              pUVar11 = UnityEngine_Component__get_gameObject(pUVar7);
              if (pUVar11 != (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820fb5d2;
              goto code_r0x0001820fb788;
            }
            goto code_r0x0001820fb78d;
          }
          goto code_r0x0001820fb792;
        }
        goto code_r0x0001820fb797;
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_List_Enumerator<ProximityManaged>_Dispose__,
                 pMVar12);
    }
  }
  return;
code_r0x0001820fb5d2:
  bVar8 = UnityEngine_GameObject__get_activeInHierarchy(pUVar11);
  if (((!bVar8) && ((bool)*(char *)&pUVar7[2].klass != bVar8)) &&
     ((float)dVar14 < *(float *)&pUVar7[1].fields.super.m_CachedPtr)) {
    pUVar11 = UnityEngine_Component__get_gameObject(pUVar7);
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820fb783:
      FUN_18044fdc0();
code_r0x0001820fb788:
      FUN_18044fdc0();
code_r0x0001820fb78d:
      FUN_18044fdc0();
code_r0x0001820fb792:
      FUN_18044fdc0();
code_r0x0001820fb797:
      FUN_18044fdc0();
code_r0x0001820fb79c:
      FUN_18044fdc0();
      FUN_18044bb50();
code_r0x0001820fb7a8:
      FUN_18044fdc0();
code_r0x0001820fb7ad:
      FUN_18044fdc0();
code_r0x0001820fb7b2:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pMVar12 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(pUVar11,true);
    *(undefined1 *)&pUVar7[2].klass = 0;
  }
  goto code_r0x0001820fb473;
}


// RVA 0x20fba00


void MoreMountains_TopDownEngine_ProximityManager__OnMMEvent
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  if (((engineEvent->fields).EventType != 7) && ((engineEvent->fields).EventType != 0xc)) {
    return;
  }
                                          (*(__this->klass->vtable)._11_SetPlayerAsTarget.methodPtr)
            (__this,(__this->klass->vtable)._11_SetPlayerAsTarget.method);
  return;
}


// RVA 0x20fb9c0


void MoreMountains_TopDownEngine_ProximityManager__OnEnable
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be7480 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7480 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fb980


void MoreMountains_TopDownEngine_ProximityManager__OnDisable
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_ProximityManager_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be7481 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7481 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_ProximityManager_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x20fbad0


void MoreMountains_TopDownEngine_ProximityManager___ctor
               (MoreMountains_TopDownEngine_ProximityManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AutomaticallySetPlayerAsTarget = true;
  this->RequireProximityTarget = true;
  this->AutomaticallyGrabControlledObjects = true;
  this->EvaluationFrequency = 0.5;
  return;
}


