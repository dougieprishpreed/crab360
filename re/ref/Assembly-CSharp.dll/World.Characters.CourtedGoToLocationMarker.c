// RVA 0x700a90


void World_Characters_CourtedGoToLocationMarker__SetPosition
               (World_Characters_CourtedGoToLocationMarker_o *__this,UnityEngine_Vector2_o position,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_o *obj;
  float fStackX_24;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    fStackX_24 = position.fields.y;
    aUStack_28[0].fields.y = fStackX_24;
    aUStack_28[0].fields.x = position.fields.x;
    aUStack_28[0].fields.z = 0.0;
    UnityEngine_Transform__set_position(__this_00,aUStack_28);
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
    ;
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


// RVA 0x7008f0


void World_Characters_CourtedGoToLocationMarker__OnTriggerEnter2D
               (World_Characters_CourtedGoToLocationMarker_o *__this,UnityEngine_Collider2D_o *other
               ,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Characters_PlayerCharmController_o *pWVar2;
  World_AI_AIDetectionController_o *pWVar3;
  TriggerWhenReadyEvent_o *pTVar4;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Object_o *y;
  longlong lVar8;
  World_Characters_CourtedGoToLocationMarker_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    pIVar7 = UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)other,
                        _Method_UnityEngine_Component_GetComponentInParent<IEnemyCharacter>__);
    bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
    if ((!bVar6) || (pIVar7 == (Il2CppObject *)0x0)) {
      return;
    }
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pWVar2 = (pWVar1->fields)._playerCharmController,
       pWVar2 != (World_Characters_PlayerCharmController_o *)0x0)) {
      pWVar3 = (pWVar2->fields).__courtedAlly;
      y = (UnityEngine_Object_o *)FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo)
      ;
      bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pWVar3,y);
      if (!bVar6) {
        return;
      }
      lVar8 = FUN_1805a2f60(0);
      if ((lVar8 != 0) &&
         (pWVar2 = *(World_Characters_PlayerCharmController_o **)(lVar8 + 0x298),
         pWVar2 != (World_Characters_PlayerCharmController_o *)0x0)) {
        __this_02 = World_Characters_PlayerCharmController__get_CourtedGoToLocationMarkerInstance
                              (pWVar2);
        if ((__this_02 != (World_Characters_CourtedGoToLocationMarker_o *)0x0) &&
           (__this_03 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_02),
           __this_03 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_03,false);
          bVar6 = World_Characters_PlayerCharmController__get_HasCourtedAlly
                            (pWVar2);
          if (!bVar6) {
            return;
          }
          pWVar3 = (pWVar2->fields).__courtedAlly;
          if (pWVar3 != (World_AI_AIDetectionController_o *)0x0) {
            pTVar4 = (pWVar3->fields).TriggerWhenBehaviourTreeReady;
            if (pTVar4 != (TriggerWhenReadyEvent_o *)0x0) {
              if ((pTVar4->fields).super._IsReady_k__BackingField == false) {
                return;
              }
              __this_00 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                          (pWVar3->fields)._forceCharmedToMoveBTVar;
              if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
                BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                          (__this_00,false,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
                __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                            (pWVar3->fields)._forceCharmedToMoveToCertainLocationBTVar;
                if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
                  UStack_18.m_X = 0;
                  UStack_18.m_Y = 0;
                  UStack_18.m_Z = 0;
                  BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                            (__this_01,(UnityEngine_Vector3Int_o *)&UStack_18,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
                  return;
                }
              }
            }
            /*NullRef*/ THROW();
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


