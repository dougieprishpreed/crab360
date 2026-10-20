// RVA 0x20b1590


System_String_o *
MoreMountains_TopDownEngine_CharacterSurfaceSounds__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  return _Str_This_component_allows_a_character_and_it_ll_let_you_define_a;
}


// RVA 0x20b17a0


void MoreMountains_TopDownEngine_CharacterSurfaceSounds__SetCurrentSurfaceIndex
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,int32_t index,
               MethodInfo *method)

{
  this->CurrentSurfaceIndex = index;
  return;
}


// RVA 0x20b15c0


void MoreMountains_TopDownEngine_CharacterSurfaceSounds__Initialization
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  UnityEngine_LayerMask_o UVar4;
  UnityEngine_LayerMask_o UVar5;
  MoreMountains_TopDownEngine_CharacterRun_o *pMVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  if (cRam0000000184be724a == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterRun>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
                 );
    cRam0000000184be724a = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->super._character;
  if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar6 = (MoreMountains_TopDownEngine_CharacterRun_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterRun>__);
    this->_characterRun = pMVar6;
    func_0x00018044ee10(&this->_characterRun,pMVar6);
    this->_surfaceIndexLastFrame = -1;
    __this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->Surfaces;
    if (__this_01 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
      ;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_01,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
                );
      auStack_48 = (undefined1  [8])auStack_60._0_8_;
      pvStack_40 = (void *)auStack_60._8_8_;
      pIStack_38 = pIStack_50;
      auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
      auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
      while( true ) {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                           _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_MoveNext__
                          );
        pIVar2 = pIStack_38;
        if (!bVar3) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                     _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
                     ,method_00);
          return;
        }
        UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                          (this->_raycastLayerMask.fields.m_Mask);
        if (pIVar2 == (Il2CppObject *)0x0) break;
        UVar5 = UnityEngine_UIElements_EasingFunction__op_Implicit
                          (*(int32_t *)&pIVar2[1].monitor);
        UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                          ((uint)UVar5.fields.m_Mask | (uint)UVar4.fields.m_Mask);
        this->_raycastLayerMask.fields.m_Mask = (int32_t)UVar4.fields.m_Mask;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b1760


void MoreMountains_TopDownEngine_CharacterSurfaceSounds__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  (*(__this->klass->vtable)._44_DetectSurface.methodPtr)
            (__this,(__this->klass->vtable)._44_DetectSurface.method);
                                          (*(__this->klass->vtable)._40_HandleSurfaceChange.methodPtr)
            (__this,(__this->klass->vtable)._40_HandleSurfaceChange.method);
  return;
}


// RVA 0x20b13d0


void MoreMountains_TopDownEngine_CharacterSurfaceSounds__HandleSurfaceChange
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o *pSVar1;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar2;
  MoreMountains_TopDownEngine_CharacterRun_o *pMVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be724b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Item__
                 );
    cRam0000000184be724b = '\x01';
  }
  if (this->_surfaceIndexLastFrame != this->CurrentSurfaceIndex) {
    if (-1 < this->_surfaceIndexLastFrame) {
      pSVar1 = this->Surfaces;
      if (pSVar1 == (System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o
                     *)0x0) goto code_r0x0001820b1588;
      if (this->_surfaceIndexLastFrame < (pSVar1->fields)._size) {
        pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)this->Surfaces,
                            this->_surfaceIndexLastFrame,
                            _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Item__
                           );
        if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x0001820b1588;
        if (pIVar5[4].klass != (Il2CppClass *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke
                    ((UnityEngine_Events_UnityEvent_o *)pIVar5[4].klass);
        }
      }
    }
    pSVar1 = this->Surfaces;
    if (pSVar1 != (System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o
                   *)0x0) {
      pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,
                          this->CurrentSurfaceIndex,
                          _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Item__
                         );
      if (pIVar5 != (Il2CppObject *)0x0) {
        if ((UnityEngine_Events_UnityEvent_o *)pIVar5[3].monitor !=
            (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke
                    ((UnityEngine_Events_UnityEvent_o *)pIVar5[3].monitor);
        }
        pSVar1 = this->Surfaces;
        if (pSVar1 != (System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o
                       *)0x0) {
          pMVar2 = this->super._characterMovement;
          pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar1,
                              this->CurrentSurfaceIndex,
                              _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Item__
                             );
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (pMVar2 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)) {
            (pMVar2->fields).super.AbilityInProgressSfx =
                 (UnityEngine_AudioClip_o *)pIVar5[2].monitor;
            func_0x00018044ee10(&(pMVar2->fields).super.AbilityInProgressSfx);
            pMVar2 = this->super._characterMovement;
            if (pMVar2 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
              (*(pMVar2->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._28_StopAbilityUsedSfx.method);
              pSVar1 = this->Surfaces;
              if (pSVar1 != (System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o
                             *)0x0) {
                pMVar3 = this->_characterRun;
                pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar1,
                                    this->CurrentSurfaceIndex,
                                    _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Item__
                                   );
                if ((pIVar5 != (Il2CppObject *)0x0) &&
                   (pMVar3 != (MoreMountains_TopDownEngine_CharacterRun_o *)0x0)) {
                  (pMVar3->fields).super.AbilityInProgressSfx =
                       (UnityEngine_AudioClip_o *)pIVar5[3].klass;
                  func_0x00018044ee10(&(pMVar3->fields).super.AbilityInProgressSfx);
                  pMVar3 = this->_characterRun;
                  if (pMVar3 != (MoreMountains_TopDownEngine_CharacterRun_o *)0x0) {
                    (*(pMVar3->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
                              (pMVar3,(pMVar3->klass->vtable)._28_StopAbilityUsedSfx.method);
                    goto code_r0x0001820b1571;
                  }
                }
              }
            }
          }
        }
      }
    }
code_r0x0001820b1588:
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820b1571:
  this->_surfaceIndexLastFrame = this->CurrentSurfaceIndex;
  return;
}


// RVA 0x20b1090


void MoreMountains_TopDownEngine_CharacterSurfaceSounds__DetectSurfaces3D
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  float maxDistance;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar1;
  undefined8 uVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Il2CppClass *pIVar6;
  System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o *__this_01;
  code *pcVar7;
  Il2CppObject *item;
  bool bVar8;
  char cVar9;
  UnityEngine_LayerMask_o UVar10;
  int32_t iVar11;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *pUVar13;
  UnityEngine_GameObject_o *pUVar14;
  System_String_o *pSVar15;
  MethodInfo *pMVar16;
  UnityEngine_Vector3_Fields UStack_a8;
  undefined1 auStack_98 [16];
  Il2CppObject *pIStack_88;
  undefined1 auStack_78 [8];
  void *pvStack_70;
  Il2CppObject *pIStack_68;
  
  if (cRam0000000184be724c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_IndexOf__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Physics_TypeInfo);
    cRam0000000184be724c = '\x01';
  }
  auStack_78 = (undefined1  [8])0x0;
  pvStack_70 = (void *)0x0;
  pIStack_68 = (Il2CppObject *)0x0;
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820b13c5:
    /*NullRef*/ THROW();
    return;
  }
  pUVar12 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)auStack_98,__this_02);
  pSVar1 = *(System_Configuration_ConfigurationCollectionAttribute_c **)&pUVar12->fields;
  fVar4 = (pUVar12->fields).z;
  uVar2._0_4_ = this->RaycastDirection.fields.x;
  uVar2._4_4_ = this->RaycastDirection.fields.y;
  fVar5 = this->RaycastDirection.fields.z;
  maxDistance = this->RaycastLength;
  UVar10 = UnityEngine_UIElements_EasingFunction__op_Implicit
                     (this->_raycastLayerMask.fields.m_Mask);
  auStack_98._8_4_ = fVar4;
  UStack_a8._0_8_ = uVar2;
  UStack_a8.z = fVar5;
  auStack_98._0_8_ = pSVar1;
  UnityEngine_Physics__Raycast
            ((UnityEngine_Vector3_o *)auStack_98,(UnityEngine_Vector3_o *)&UStack_a8,
             &this->_raycastDownHit,maxDistance,(int32_t)UVar10.fields.m_Mask);
  x = (UnityEngine_Object_o *)
      UnityEngine_RaycastHit__get_collider(&this->_raycastDownHit);
  bVar8 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar8) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->Surfaces;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
    goto code_r0x0001820b13c5;
    pMVar16 = 
    _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
              );
    auStack_78 = (undefined1  [8])auStack_98._0_8_;
    pvStack_70 = (void *)auStack_98._8_8_;
    pIStack_68 = pIStack_88;
    auStack_98._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_98._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78;
    do {
      do {
        bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,
                           _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_MoveNext__
                          );
        item = pIStack_68;
        if (!bVar8) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
                     _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
                     ,pMVar16);
          return;
        }
        if (pIStack_68 == (Il2CppObject *)0x0) goto code_r0x0001820b13b9;
        UVar10.fields.m_Mask = *(UnityEngine_LayerMask_Fields *)&pIStack_68[1].monitor;
        pUVar13 = (UnityEngine_Component_o *)
                  UnityEngine_RaycastHit__get_collider
                            (&this->_raycastDownHit);
        if (pUVar13 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b13b4;
        pUVar14 = UnityEngine_Component__get_gameObject(pUVar13);
        if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b13af;
        iVar11 = UnityEngine_GameObject__get_layer(pUVar14);
        pMVar16 = (MethodInfo *)0x0;
        bVar8 = MoreMountains_Tools_LayermaskExtensions__MMContains(UVar10,iVar11)
        ;
      } while (!bVar8);
      bVar3 = *(byte *)((longlong)&item[1].monitor + 4);
      pIVar6 = item[2].klass;
      pUVar13 = (UnityEngine_Component_o *)
                UnityEngine_RaycastHit__get_collider
                          (&this->_raycastDownHit);
      if (pUVar13 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b13aa;
      pUVar14 = UnityEngine_Component__get_gameObject(pUVar13);
      if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b13a5;
      pSVar15 = UnityEngine_GameObject__get_tag(pUVar14);
      pMVar16 = (MethodInfo *)(ulonglong)bVar3;
      cVar9 = FUN_18033efb0(0x2b,__this,pMVar16,pIVar6,pSVar15);
    } while (cVar9 == '\0');
    __this_01 = this->Surfaces;
    if (__this_01 ==
        (System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o *)0x0
       ) {
      FUN_18044fdc0();
code_r0x0001820b13a5:
      FUN_18044fdc0();
code_r0x0001820b13aa:
      FUN_18044fdc0();
code_r0x0001820b13af:
      FUN_18044fdc0();
code_r0x0001820b13b4:
      FUN_18044fdc0();
code_r0x0001820b13b9:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    pMVar16 = 
    _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_IndexOf__
    ;
    iVar11 = System_Collections_Generic_List<object>__IndexOf
                       ((System_Collections_Generic_List_object__o *)__this_01,item,
                        (MethodInfo_EA2DA0 *)
                        _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_IndexOf__
                       );
    this->CurrentSurfaceIndex = iVar11;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
               _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
               ,pMVar16);
  }
  return;
}


// RVA 0x20b0d50


void MoreMountains_TopDownEngine_CharacterSurfaceSounds__DetectSurfaces2D
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  byte bVar1;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar2;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Component_o *pUVar3;
  Il2CppClass *pIVar4;
  System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_o point;
  Il2CppObject *item;
  bool bVar6;
  char cVar7;
  UnityEngine_LayerMask_o UVar8;
  int32_t iVar9;
  UnityEngine_Bounds_o *pUVar10;
  UnityEngine_Collider2D_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_String_o *pSVar13;
  MethodInfo *pMVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_80 [16];
  Il2CppObject *pIStack_70;
  undefined1 auStack_68 [8];
  void *pvStack_60;
  Il2CppObject *pIStack_58;
  
  if (cRam0000000184be724d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_IndexOf__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Physics2D_TypeInfo);
    cRam0000000184be724d = '\x01';
  }
  auStack_68 = (undefined1  [8])0x0;
  pvStack_60 = (void *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  pMVar2 = this->super._controller2D;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) goto code_r0x0001820b1088;
  if ((pMVar2->fields)._boxColliderNull == false) {
    pUVar11 = (UnityEngine_Collider2D_o *)(pMVar2->fields)._boxCollider;
code_r0x0001820b0e32:
    if (pUVar11 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820b1088;
    pUVar10 = UnityEngine_Collider2D__get_bounds
                        ((UnityEngine_Bounds_o *)auStack_80,pUVar11);
    fVar15 = (pUVar10->fields).m_Center.fields.x;
    fVar16 = (pUVar10->fields).m_Center.fields.y;
    pIStack_70 = *(Il2CppObject **)&(pUVar10->fields).m_Extents.fields.y;
  }
  else {
    if ((pMVar2->fields)._capsuleColliderNull == false) {
      pUVar11 = (UnityEngine_Collider2D_o *)(pMVar2->fields)._capsuleCollider;
      goto code_r0x0001820b0e32;
    }
    if ((pMVar2->fields)._circleColliderNull == false) {
      pUVar11 = (UnityEngine_Collider2D_o *)(pMVar2->fields)._circleCollider;
      goto code_r0x0001820b0e32;
    }
    fVar15 = 0.0;
    fVar16 = 0.0;
    pIStack_70 = (Il2CppObject *)0x0;
  }
  UVar8 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (this->_raycastLayerMask.fields.m_Mask);
  point.fields.y = fVar16;
  point.fields.x = fVar15;
  pUVar11 = UnityEngine_Physics2D__OverlapPoint
                      (point,(int32_t)UVar8.fields.m_Mask);
  this->_testSurface2D = pUVar11;
  func_0x00018044ee10(&this->_testSurface2D);
  x = (UnityEngine_Object_o *)this->_testSurface2D;
  bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->Surfaces;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x0001820b1088:
      /*NullRef*/ THROW();
      return;
    }
    pMVar14 = 
    _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_GetEnumerator__
              );
    auStack_68 = (undefined1  [8])auStack_80._0_8_;
    pvStack_60 = (void *)auStack_80._8_8_;
    pIStack_58 = pIStack_70;
    auStack_80._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_80._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68;
    do {
      do {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,
                           _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_MoveNext__
                          );
        item = pIStack_58;
        if (!bVar6) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68,
                     _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
                     ,pMVar14);
          return;
        }
        if (pIStack_58 == (Il2CppObject *)0x0) goto code_r0x0001820b107c;
        pUVar3 = (UnityEngine_Component_o *)this->_testSurface2D;
        if (pUVar3 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b1077;
        UVar8.fields.m_Mask = *(UnityEngine_LayerMask_Fields *)&pIStack_58[1].monitor;
        pUVar12 = UnityEngine_Component__get_gameObject(pUVar3);
        if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b1072;
        iVar9 = UnityEngine_GameObject__get_layer(pUVar12);
        pMVar14 = (MethodInfo *)0x0;
        bVar6 = MoreMountains_Tools_LayermaskExtensions__MMContains(UVar8,iVar9);
      } while (!bVar6);
      pUVar3 = (UnityEngine_Component_o *)this->_testSurface2D;
      if (pUVar3 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820b106d;
      bVar1 = *(byte *)((longlong)&item[1].monitor + 4);
      pIVar4 = item[2].klass;
      pUVar12 = UnityEngine_Component__get_gameObject(pUVar3);
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820b1068;
      pSVar13 = UnityEngine_GameObject__get_tag(pUVar12);
      pMVar14 = (MethodInfo *)(ulonglong)bVar1;
      cVar7 = FUN_18033efb0(0x2b,__this,pMVar14,pIVar4,pSVar13);
    } while (cVar7 == '\0');
    __this_01 = this->Surfaces;
    if (__this_01 ==
        (System_Collections_Generic_List_CharacterSurfaceSounds_CharacterSurfaceSoundsItems__o *)0x0
       ) {
      FUN_18044fdc0();
code_r0x0001820b1068:
      FUN_18044fdc0();
code_r0x0001820b106d:
      FUN_18044fdc0();
code_r0x0001820b1072:
      FUN_18044fdc0();
code_r0x0001820b1077:
      FUN_18044fdc0();
code_r0x0001820b107c:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pMVar14 = 
    _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_IndexOf__
    ;
    iVar9 = System_Collections_Generic_List<object>__IndexOf
                      ((System_Collections_Generic_List_object__o *)__this_01,item,
                       (MethodInfo_EA2DA0 *)
                       _Method_System_Collections_Generic_List<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_IndexOf__
                      );
    this->CurrentSurfaceIndex = iVar9;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68,
               _Method_System_Collections_Generic_List_Enumerator<CharacterSurfaceSounds_CharacterSurfaceSoundsItems>_Dispose__
               ,pMVar14);
  }
  return;
}


// RVA 0x20b17b0


bool MoreMountains_TopDownEngine_CharacterSurfaceSounds__TagsMatch
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,bool useTag,
               System_String_o *contactTag,System_String_o *surfaceTag,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  Unity_Collections_NativeText_ReadOnly_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *pUVar3;
  Unity_Collections_NativeText_ReadOnly_o *pUVar4;
  Unity_Collections_NativeText_ReadOnly_o *pUVar5;
  uint16_t *puVar6;
  uint16_t *puVar7;
  
  if (!useTag) {
    return true;
  }
  if (contactTag != surfaceTag) {
    if (((contactTag != (System_String_o *)0x0) && (surfaceTag != (System_String_o *)0x0)) &&
       ((contactTag->fields)._stringLength == (surfaceTag->fields)._stringLength)) {
      iVar1 = (contactTag->fields)._stringLength;
      puVar7 = &(surfaceTag->fields)._firstChar;
      puVar6 = &(contactTag->fields)._firstChar;
      if (puVar6 != puVar7) {
        thing = (Unity_Collections_NativeText_ReadOnly_o *)
                System_Convert__ToInt64(0);
        pUVar3 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           ((Unity_Collections_NativeText_ReadOnly_o *)((longlong)iVar1 * 2),
                            (MethodInfo_5F6C50 *)0x0);
        pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar3,(MethodInfo_5F6C50 *)0x0);
        if ((Unity_Collections_NativeText_ReadOnly_o *)0x7 < pUVar4) {
          pUVar3 = (Unity_Collections_NativeText_ReadOnly_o *)
                   System_IntPtr__op_Subtraction((intptr_t)pUVar3,8);
          pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (pUVar3,(MethodInfo_5F6C50 *)0x0);
          pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                             (thing,(MethodInfo_5F6C50 *)0x0);
          if (pUVar5 < pUVar4) {
            do {
              bVar2 = System_TimeSpan__op_Inequality
                                (*(System_Xml_Linq_XNamespace_o **)
                                  ((longlong)&(thing->fields).m_Data + (longlong)puVar6),
                                 *(System_Xml_Linq_XNamespace_o **)
                                  ((longlong)&(thing->fields).m_Data + (longlong)puVar7));
              if (bVar2) {
                return false;
              }
              thing = (Unity_Collections_NativeText_ReadOnly_o *)
                      System_IntPtr__Add(thing,8,(MethodInfo_C5C7E0 *)0x0);
              pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                 (pUVar3,(MethodInfo_5F6C50 *)0x0);
              pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                                 (thing,(MethodInfo_5F6C50 *)0x0);
            } while (pUVar5 < pUVar4);
          }
          return *(longlong *)((longlong)&(pUVar3->fields).m_Data + (longlong)puVar6) ==
                 *(longlong *)((longlong)&(pUVar3->fields).m_Data + (longlong)puVar7);
        }
        pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar3,(MethodInfo_5F6C50 *)0x0);
        pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter(thing,(MethodInfo_5F6C50 *)0x0)
        ;
        if (pUVar5 < pUVar4) {
          do {
            if (*(char *)((longlong)&(thing->fields).m_Data + (longlong)puVar6) !=
                *(char *)((longlong)&(thing->fields).m_Data + (longlong)puVar7)) {
              return false;
            }
            thing = (Unity_Collections_NativeText_ReadOnly_o *)
                    System_IntPtr__Add(thing,1,(MethodInfo_C5C7E0 *)0x0);
            pUVar4 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (pUVar3,(MethodInfo_5F6C50 *)0x0);
            pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                               (thing,(MethodInfo_5F6C50 *)0x0);
          } while (pUVar5 < pUVar4);
        }
      }
      return true;
    }
    return false;
  }
  return true;
}


// RVA 0x20b0cd0


void MoreMountains_TopDownEngine_CharacterSurfaceSounds__DetectSurface
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterSurfaceSounds_c *pMVar1;
  float fVar2;
  
  if (this->SurfaceDetectionMode != 1) {
    fVar2 = UnityEngine_Time__get_time();
    if (this->RaycastFrequency <= fVar2 - this->_timeSinceLastCheck) {
      fVar2 = UnityEngine_Time__get_time();
      pMVar1 = __this->klass;
      this->_timeSinceLastCheck = fVar2;
      if (this->DimensionMode != 1) {
                                                (*(pMVar1->vtable)._42_DetectSurfaces2D.methodPtr)
                  (__this,(pMVar1->vtable)._42_DetectSurfaces2D.method);
        return;
      }
                                              (*(pMVar1->vtable)._41_DetectSurfaces3D.methodPtr)
                (__this,(pMVar1->vtable)._41_DetectSurfaces3D.method);
      return;
    }
  }
  return;
}


// RVA 0x20b17d0


void MoreMountains_TopDownEngine_CharacterSurfaceSounds___ctor
               (MoreMountains_TopDownEngine_CharacterSurfaceSounds_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->DimensionMode = 1;
  this->RaycastLength = 2.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->downVector).fields.y;
  fVar1 = (pUVar2->downVector).fields.z;
  this->RaycastDirection.fields.x = (pUVar2->downVector).fields.x;
  this->RaycastDirection.fields.y = fVar3;
  this->RaycastDirection.fields.z = fVar1;
  this->RaycastFrequency = 1.0;
  this->CurrentSurfaceIndex = -1;
  this->_timeSinceLastCheck = -INFINITY;
  this->super.AbilityPermitted = true;
  return;
}


