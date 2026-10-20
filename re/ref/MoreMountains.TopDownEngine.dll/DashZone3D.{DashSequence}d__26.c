// RVA 0x20dae90


bool MoreMountains_TopDownEngine_DashZone3D_<DashSequence>d__26__MoveNext
               (MoreMountains_TopDownEngine_DashZone3D__DashSequence_d__26_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  MoreMountains_TopDownEngine_DashZone3D_o *__this_00;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar8;
  MoreMountains_TopDownEngine_Character_o *pMVar9;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar10;
  UnityEngine_Collider_o *pUVar11;
  MoreMountains_TopDownEngine_CharacterDash3D_o *pMVar12;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar13;
  MoreMountains_TopDownEngine_Weapon_o *pMVar14;
  code *pcVar15;
  bool bVar16;
  undefined1 uVar17;
  longlong lVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim3D_o *pMVar21;
  MethodInfo_198E8A0 *pMVar22;
  MethodInfo *pMVar23;
  UnityEngine_Vector3_Fields UStack_98;
  undefined1 auStack_88 [16];
  Il2CppObject *pIStack_78;
  undefined1 auStack_70 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_68;
  Il2CppObject *pIStack_60;
  
  if (cRam0000000184be73ab == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DashZone3D>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DashZone3D>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DashZone3D>_get_Current__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim3D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DashZone3D>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73ab = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pSStack_68 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  __this_00 = this->__4__this;
  iVar6 = this->__1__state;
  if (iVar6 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_DashZone3D_o *)0x0) {
      (__this_00->fields)._dashInProgress = true;
      pMVar12 = (__this_00->fields)._characterDash3D;
      if (pMVar12 != (MoreMountains_TopDownEngine_CharacterDash3D_o *)0x0) {
        (pMVar12->fields).DashDistance = (__this_00->fields).DashDistance;
        pMVar12 = (__this_00->fields)._characterDash3D;
        if (pMVar12 != (MoreMountains_TopDownEngine_CharacterDash3D_o *)0x0) {
          (pMVar12->fields).DashCurve = (__this_00->fields).DashCurve;
          func_0x00018044ee10(&(pMVar12->fields).DashCurve);
          pMVar12 = (__this_00->fields)._characterDash3D;
          if (pMVar12 != (MoreMountains_TopDownEngine_CharacterDash3D_o *)0x0) {
            (pMVar12->fields).DashDuration = (__this_00->fields).DashDuration;
            pMVar12 = (__this_00->fields)._characterDash3D;
            pUVar19 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00);
            if ((pUVar19 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar20 = UnityEngine_Transform__get_forward
                                    ((UnityEngine_Vector3_o *)&UStack_98,pUVar19),
               pMVar12 != (MoreMountains_TopDownEngine_CharacterDash3D_o *)0x0)) {
              fVar7 = (pUVar20->fields).z;
              fVar1 = (pUVar20->fields).y;
              (pMVar12->fields).DashDirection.fields.x = (pUVar20->fields).x;
              (pMVar12->fields).DashDirection.fields.y = fVar1;
              (pMVar12->fields).DashDirection.fields.z = fVar7;
              pMVar9 = (__this_00->fields)._character;
              if ((pMVar9 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
                 (lVar18 = (*(pMVar9->klass->vtable)._6_get_LinkedInputManager.methodPtr)(),
                 lVar18 != 0)) {
                *(undefined1 *)(lVar18 + 0x20) = 0;
                pMVar10 = (__this_00->fields)._characterOrientation3D;
                bVar16 = UnityEngine_Object__op_Inequality
                                   ((UnityEngine_Object_o *)pMVar10,(UnityEngine_Object_o *)0x0);
                if (bVar16) {
                  pMVar10 = (__this_00->fields)._characterOrientation3D;
                  if (pMVar10 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
                    (__this_00->fields)._rotationMode = (pMVar10->fields).RotationMode;
                    pMVar10 = (__this_00->fields)._characterOrientation3D;
                    if (pMVar10 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
                      (pMVar10->fields).RotationMode = 1;
                      pMVar10 = (__this_00->fields)._characterOrientation3D;
                      if (pMVar10 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
                        (pMVar10->fields).ForcedRotation = true;
                        pMVar10 = (__this_00->fields)._characterOrientation3D;
                        pUVar19 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this_00)
                        ;
                        if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                          pUVar20 = UnityEngine_Transform__get_position
                                              ((UnityEngine_Vector3_o *)&UStack_98,pUVar19);
                          fVar7 = (pUVar20->fields).x;
                          fVar1 = (pUVar20->fields).y;
                          fVar2 = (pUVar20->fields).z;
                          pUVar19 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)__this_00);
                          if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                            pUVar20 = UnityEngine_Transform__get_forward
                                                ((UnityEngine_Vector3_o *)&UStack_98,pUVar19);
                            fVar3 = (pUVar20->fields).z;
                            fVar4 = (pUVar20->fields).y;
                            fVar5 = (pUVar20->fields).x;
                            pUVar19 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this_00);
                            if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                              pUVar20 = UnityEngine_Transform__get_position
                                                  ((UnityEngine_Vector3_o *)auStack_88,pUVar19);
                              UStack_98.y = (fVar4 * 10.0 + fVar1) - (pUVar20->fields).y;
                              UStack_98.x = (fVar5 * 10.0 + fVar7) - (pUVar20->fields).x;
                              UStack_98.z = (fVar3 * 10.0 + fVar2) - (pUVar20->fields).z;
                              pUVar20 = UnityEngine_Vector3__Normalize
                                                  ((UnityEngine_Vector3_o *)auStack_88,
                                                   (UnityEngine_Vector3_o *)&UStack_98);
                              if (pMVar10 !=
                                  (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
                                fVar7 = (pUVar20->fields).z;
                                fVar1 = (pUVar20->fields).y;
                                (pMVar10->fields).ForcedRotationDirection.fields.x =
                                     (pUVar20->fields).x;
                                (pMVar10->fields).ForcedRotationDirection.fields.y = fVar1;
                                (pMVar10->fields).ForcedRotationDirection.fields.z = fVar7;
                                goto code_r0x0001820db3d3;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
code_r0x0001820db3d3:
                  pMVar13 = (__this_00->fields)._characterHandleWeapon;
                  bVar16 = UnityEngine_Object__op_Inequality
                                     ((UnityEngine_Object_o *)pMVar13,(UnityEngine_Object_o *)0x0);
                  if (bVar16) {
                    pMVar13 = (__this_00->fields)._characterHandleWeapon;
                    if (pMVar13 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
                      pMVar14 = (pMVar13->fields).CurrentWeapon;
                      bVar16 = UnityEngine_Object__op_Inequality
                                         ((UnityEngine_Object_o *)pMVar14,
                                          (UnityEngine_Object_o *)0x0);
                      if (!bVar16) goto code_r0x0001820db601;
                      pMVar13 = (__this_00->fields)._characterHandleWeapon;
                      if ((pMVar13 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
                         (pMVar14 = (pMVar13->fields).CurrentWeapon,
                         pMVar14 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
                        this = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pMVar14);
                        if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).
                                     field_0x1c == 0) {
                          func_0x00018044fe60();
                        }
                        pMVar21 = (MoreMountains_TopDownEngine_WeaponAim3D_o *)
                                  MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                            (this,
                                             _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim3D>__
                                            );
                        (__this_00->fields)._weaponAim3D = pMVar21;
                        func_0x00018044ee10(&(__this_00->fields)._weaponAim3D);
                        pMVar21 = (__this_00->fields)._weaponAim3D;
                        bVar16 = UnityEngine_Object__op_Inequality
                                           ((UnityEngine_Object_o *)pMVar21,
                                            (UnityEngine_Object_o *)0x0);
                        if (!bVar16) goto code_r0x0001820db601;
                        pMVar21 = (__this_00->fields)._weaponAim3D;
                        if (pMVar21 != (MoreMountains_TopDownEngine_WeaponAim3D_o *)0x0) {
                          (__this_00->fields)._weaponAimControl = (pMVar21->fields).super.AimControl
                          ;
                          pMVar21 = (__this_00->fields)._weaponAim3D;
                          if (pMVar21 != (MoreMountains_TopDownEngine_WeaponAim3D_o *)0x0) {
                            (pMVar21->fields).super.AimControl = 4;
                            pMVar21 = (__this_00->fields)._weaponAim3D;
                            pUVar19 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this_00);
                            if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                              pUVar20 = UnityEngine_Transform__get_position
                                                  ((UnityEngine_Vector3_o *)auStack_88,pUVar19);
                              fVar7 = (pUVar20->fields).x;
                              fVar1 = (pUVar20->fields).y;
                              fVar2 = (pUVar20->fields).z;
                              pUVar19 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)__this_00);
                              if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                                pUVar20 = UnityEngine_Transform__get_forward
                                                    ((UnityEngine_Vector3_o *)auStack_88,pUVar19);
                                fVar3 = (pUVar20->fields).z;
                                fVar4 = (pUVar20->fields).y;
                                fVar5 = (pUVar20->fields).x;
                                pUVar19 = UnityEngine_Component__get_transform
                                                    ((UnityEngine_Component_o *)__this_00);
                                if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
                                  pUVar20 = UnityEngine_Transform__get_position
                                                      ((UnityEngine_Vector3_o *)auStack_88,pUVar19);
                                  UStack_98.y = (fVar4 * 10.0 + fVar1) - (pUVar20->fields).y;
                                  UStack_98.x = (fVar5 * 10.0 + fVar7) - (pUVar20->fields).x;
                                  UStack_98.z = (fVar3 * 10.0 + fVar2) - (pUVar20->fields).z;
                                  pUVar20 = UnityEngine_Vector3__Normalize
                                                      ((UnityEngine_Vector3_o *)auStack_88,
                                                       (UnityEngine_Vector3_o *)&UStack_98);
                                  if (pMVar21 != (MoreMountains_TopDownEngine_WeaponAim3D_o *)0x0) {
                                    UStack_98.x = (pUVar20->fields).x;
                                    UStack_98.y = (pUVar20->fields).y;
                                    UStack_98.z = (pUVar20->fields).z;
                                    (*(pMVar21->klass->vtable)._17_SetCurrentAim.methodPtr)
                                              (pMVar21,&UStack_98,0,
                                               (pMVar21->klass->vtable)._17_SetCurrentAim.method);
                                    goto code_r0x0001820db601;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
code_r0x0001820db601:
                    pUVar11 = (__this_00->fields).CoverObstacleCollider;
                    if (pUVar11 != (UnityEngine_Collider_o *)0x0) {
                      UnityEngine_Collider__set_enabled(pUVar11,false);
                      (*(__this_00->klass->vtable)._10_SetColliderTrigger.methodPtr)
                                (__this_00,0,
                                 (__this_00->klass->vtable)._10_SetColliderTrigger.method);
                      pSVar8 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                               (__this_00->fields).ExitDashZones;
                      if (pSVar8 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0
                         ) {
                        pMVar23 = 
                        _Method_System_Collections_Generic_List<DashZone3D>_GetEnumerator__;
                        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,
                                   pSVar8,(MethodInfo_DD9F30 *)
                                          _Method_System_Collections_Generic_List<DashZone3D>_GetEnumerator__
                                  );
                        auStack_70 = (undefined1  [8])auStack_88._0_8_;
                        pSStack_68 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                                     auStack_88._8_8_;
                        pIStack_60 = pIStack_78;
                        auStack_88._0_8_ =
                             (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
                        auStack_88._8_8_ =
                             (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70;
                        while (bVar16 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                                  ((System_Collections_Generic_List_Enumerator_T__o
                                                    *)auStack_70,
                                                                                                      
                                                  _Method_System_Collections_Generic_List_Enumerator<DashZone3D>_MoveNext__
                                                  ), bVar16) {
                          if (pIStack_60 == (Il2CppObject *)0x0) goto code_r0x0001820db732;
                          pMVar23 = pIStack_60->klass->vtable[10].method;
                          (*pIStack_60->klass->vtable[10].methodPtr)(pIStack_60,0);
                        }
                        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                  ((System_Configuration_ConfigurationCollectionAttribute_o *)
                                   auStack_70,
                                   _Method_System_Collections_Generic_List_Enumerator<DashZone3D>_Dispose__
                                   ,pMVar23);
                        pMVar12 = (__this_00->fields)._characterDash3D;
                        if (pMVar12 != (MoreMountains_TopDownEngine_CharacterDash3D_o *)0x0) {
                          (*(pMVar12->klass->vtable)._39_DashStart.methodPtr)
                                    (pMVar12,(pMVar12->klass->vtable)._39_DashStart.method);
                          this->__2__current =
                               (Il2CppObject *)(__this_00->fields)._dashWaitForSeconds;
                          func_0x00018044ee10(&this->__2__current);
                          this->__1__state = 1;
                          return true;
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
  else if (iVar6 == 1) {
    this->__1__state = -1;
    if (((__this_00 != (MoreMountains_TopDownEngine_DashZone3D_o *)0x0) &&
        (pMVar9 = (__this_00->fields)._character,
        pMVar9 != (MoreMountains_TopDownEngine_Character_o *)0x0)) &&
       (lVar18 = (*(pMVar9->klass->vtable)._6_get_LinkedInputManager.methodPtr)(), lVar18 != 0)) {
      *(undefined1 *)(lVar18 + 0x20) = 1;
      pMVar10 = (__this_00->fields)._characterOrientation3D;
      bVar16 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar10,(UnityEngine_Object_o *)0x0);
      if (bVar16) {
        pMVar10 = (__this_00->fields)._characterOrientation3D;
        if (pMVar10 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
          (pMVar10->fields).ForcedRotation = false;
          pMVar10 = (__this_00->fields)._characterOrientation3D;
          if (pMVar10 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
            (pMVar10->fields).RotationMode = (__this_00->fields)._rotationMode;
            goto code_r0x0001820db0de;
          }
        }
      }
      else {
code_r0x0001820db0de:
        pMVar21 = (__this_00->fields)._weaponAim3D;
        bVar16 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pMVar21,(UnityEngine_Object_o *)0x0);
        if (bVar16) {
          pMVar21 = (__this_00->fields)._weaponAim3D;
          if (pMVar21 == (MoreMountains_TopDownEngine_WeaponAim3D_o *)0x0)
          goto code_r0x0001820db720;
          (pMVar21->fields).super.AimControl = (__this_00->fields)._weaponAimControl;
        }
        pUVar11 = (__this_00->fields).CoverObstacleCollider;
        if (pUVar11 != (UnityEngine_Collider_o *)0x0) {
          UnityEngine_Collider__set_enabled(pUVar11,true);
          this->__2__current =
               (Il2CppObject *)(__this_00->fields)._triggerResetForSeconds;
          func_0x00018044ee10(&this->__2__current);
          this->__1__state = 2;
          return true;
        }
      }
    }
  }
  else {
    if (iVar6 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_DashZone3D_o *)0x0) {
      (*(__this_00->klass->vtable)._10_SetColliderTrigger.methodPtr)
                (__this_00,1,(__this_00->klass->vtable)._10_SetColliderTrigger.method);
      pSVar8 = (System_Collections_Generic_List_TextSection_Relocation__o *)
               (__this_00->fields).ExitDashZones;
      if (pSVar8 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
        pMVar23 = _Method_System_Collections_Generic_List<DashZone3D>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,pSVar8,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<DashZone3D>_GetEnumerator__);
        auStack_70 = (undefined1  [8])auStack_88._0_8_;
        pSStack_68 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_88._8_8_;
        pIStack_60 = pIStack_78;
        auStack_88._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_88._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70;
        while( true ) {
          pMVar22 = _Method_System_Collections_Generic_List_Enumerator<DashZone3D>_MoveNext__;
          bVar16 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                              _Method_System_Collections_Generic_List_Enumerator<DashZone3D>_MoveNext__
                             );
          if (!bVar16) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                       _Method_System_Collections_Generic_List_Enumerator<DashZone3D>_Dispose__,
                       pMVar23);
            (__this_00->fields)._dashInProgress = false;
            return false;
          }
          if (pIStack_60 == (Il2CppObject *)0x0) break;
          pMVar23 = pIStack_60->klass->vtable[10].method;
          (*pIStack_60->klass->vtable[10].methodPtr)
                    (pIStack_60,CONCAT71((int7)((ulonglong)pMVar22 >> 8),1));
        }
        goto code_r0x0001820db726;
      }
    }
  }
code_r0x0001820db720:
  FUN_18044fdc0();
code_r0x0001820db726:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820db732:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar15 = (code *)swi(3);
  uVar17 = (*pcVar15)();
  return (bool)uVar17;
}


// RVA 0x20db740


void MoreMountains_TopDownEngine_DashZone3D_<DashSequence>d__26__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_DashZone3D__DashSequence_d__26_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_DashZone3D_<DashSequence>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


