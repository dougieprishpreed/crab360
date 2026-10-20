// RVA 0x6ac060


bool World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22__MoveNext
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CoLaunchAttack_d__22_o
                *__this,MethodInfo *method)

{
  uint uVar1;
  Il2CppClass *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  MethodInfo *__this_02;
  UnityEngine_Vector3_StaticFields *pUVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  World_Evolutions_Abilities_Attacks_CharacterRangedAttack_c *pWVar4;
  code *pcVar5;
  undefined1 uVar6;
  int iVar7;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 uVar10;
  Il2CppObject *__this_04;
  UnityEngine_WaitForSeconds_o *pUVar11;
  MethodInfo *in_R8;
  bool bVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined4 uStackX_c;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  uVar1 = this->__1__state;
  if (6 < uVar1) {
    return false;
  }
  __this_00 = (Il2CppClass *)this->__4__this;
  switch(uVar1) {
  case 0:
    this->__1__state = -1;
    if (__this_00 != (Il2CppClass *)0x0) {
      if (*(char *)&__this_00->vtable[0x23].methodPtr != '\0') {
        return false;
      }
      __this_01 = (UnityEngine_Events_UnityEvent_o *)__this_00->vtable[0x22].methodPtr;
      *(undefined1 *)&__this_00->vtable[0x23].methodPtr = 1;
      if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_01);
      }
      __this_02 = __this_00->vtable[0x21].method;
      if (__this_02 != (MethodInfo *)0x0) {
        AttackAudioDriver__StartAttackAnimationSfx
                  ((AttackAudioDriver_o *)__this_02);
        pWVar4 = (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_c *)(__this_00->_1).image
        ;
        (*(pWVar4->vtable)._86_StartAttackWarningSignalling.methodPtr)
                  (__this_00,(pWVar4->vtable)._86_StartAttackWarningSignalling.method);
        fVar14 = *(float *)&__this_00->vtable[0x20].methodPtr;
        fVar15 = *(float *)((longlong)&__this_00->vtable[0x20].methodPtr + 4);
        pUVar11 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                  (pUVar11,fVar15 + fVar14);
        this->__2__current = (Il2CppObject *)pUVar11;
        func_0x00018044ee10(&this->__2__current,pUVar11);
        this->__1__state = 1;
        return true;
      }
    }
    goto code_r0x0001806ac60a;
  case 1:
    this->__1__state = -1;
    if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806ac60a;
    iVar7 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2Int_o)
                       *(UnityEngine_Vector2Int_Fields *)
                        ((longlong)&__this_00->vtable[0x20].method + 4));
    this->_numAttacksRemaining_5__2 = iVar7;
    break;
  case 2:
    iVar7 = this->_numAttacksRemaining_5__2 + -1;
    this->__1__state = -1;
    this->_numAttacksRemaining_5__2 = iVar7;
    if (0 < iVar7) {
      if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806ac60a;
      if (*(char *)&__this_00->vtable[0x23].methodPtr != '\0') {
        pMVar3 = (MoreMountains_TopDownEngine_WeaponAim_o *)__this_00->vtable[8].methodPtr;
        if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
          (pMVar3->fields).AimControlActive = true;
          fVar14 = *(float *)((longlong)&__this_00->vtable[0x21].methodPtr + 4);
          pUVar11 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
          World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                    (pUVar11,fVar14);
          this->__2__current = (Il2CppObject *)pUVar11;
          func_0x00018044ee10(&this->__2__current,pUVar11);
          this->__1__state = 3;
          return true;
        }
        goto code_r0x0001806ac60a;
      }
    }
    if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806ac60a;
    break;
  case 3:
    this->__1__state = -1;
    if (((__this_00 == (Il2CppClass *)0x0) ||
        (__this_00->vtable[0x15].methodPtr == (Il2CppMethodPointer)0x0)) ||
       (__this_03 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
       __this_03 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806ac60a;
    x = (UnityEngine_Object_o *)
        UnityEngine_GameObject__GetComponent<object>
                  (__this_03,_Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
    bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar12) {
code_r0x0001806ac42e:
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 4;
      return true;
    }
    if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001806ac60a;
    if (x[0x15].monitor != (void *)0x0) {
      pUVar8 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
        fVar14 = (pUVar9->fields).x;
        fVar15 = (pUVar9->fields).y;
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
          fVar14 = fVar14 - (pUVar9->fields).x;
          fVar15 = fVar15 - (pUVar9->fields).y;
          dVar13 = (double)(fVar15 * fVar15 + fVar14 * fVar14 + 0.0);
          if (dVar13 < 0.0) {
            dVar13 = (double)FUN_1804e2a60(dVar13);
          }
          else {
            dVar13 = SQRT(dVar13);
          }
          aUStack_48[0].fields.z = (float)dVar13;
          if (1e-05 < aUStack_48[0].fields.z) {
            aUStack_48[0].fields.x = fVar14 / aUStack_48[0].fields.z;
            aUStack_48[0].fields.y = fVar15 / aUStack_48[0].fields.z;
            aUStack_48[0].fields.z = 0.0 / aUStack_48[0].fields.z;
          }
          else {
            pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
            aUStack_48[0].fields.x = (pUVar2->zeroVector).fields.x;
            aUStack_48[0].fields.y = (pUVar2->zeroVector).fields.y;
            aUStack_48[0].fields.z = (pUVar2->zeroVector).fields.z;
          }
          pMVar3 = (MoreMountains_TopDownEngine_WeaponAim_o *)__this_00->vtable[8].methodPtr;
          if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
            (*(pMVar3->klass->vtable)._17_SetCurrentAim.methodPtr)
                      (pMVar3,aUStack_48,0,(pMVar3->klass->vtable)._17_SetCurrentAim.method);
            goto code_r0x0001806ac42e;
          }
        }
      }
      goto code_r0x0001806ac60a;
    }
    goto code_r0x0001806ac57c;
  case 4:
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 5;
    return true;
  case 5:
    this->__1__state = -1;
    if ((__this_00 == (Il2CppClass *)0x0) ||
       (pMVar3 = (MoreMountains_TopDownEngine_WeaponAim_o *)__this_00->vtable[8].methodPtr,
       pMVar3 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0)) goto code_r0x0001806ac60a;
    (*(pMVar3->klass->vtable)._16_ApplyAim.methodPtr)();
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__RefreshAttackDirection
              ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
    iVar7 = this->_numAttacksRemaining_5__2;
    break;
  case 6:
    this->__1__state = -1;
    if (__this_00 != (Il2CppClass *)0x0) {
      World_Evolutions_Abilities_Attacks_CharacterRangedAttack__DoFinishAttack
                ((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_o *)__this_00);
      return false;
    }
    goto code_r0x0001806ac60a;
  }
  if ((iVar7 < 1) || (*(char *)&__this_00->vtable[0x23].methodPtr == '\0')) {
code_r0x0001806ac57c:
    pWVar4 = (World_Evolutions_Abilities_Attacks_CharacterRangedAttack_c *)(__this_00->_1).image;
    (*(pWVar4->vtable)._87_EndAttackSignalling.methodPtr)
              (__this_00,(pWVar4->vtable)._87_EndAttackSignalling.method);
    fVar14 = *(float *)&__this_00->vtable[0x20].method;
    pUVar11 = (UnityEngine_WaitForSeconds_o *)
              func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar11,fVar14);
    this->__2__current = (Il2CppObject *)pUVar11;
    func_0x00018044ee10(&this->__2__current,pUVar11);
    this->__1__state = 6;
  }
  else {
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__StartAttackMainLoop
              ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
    uVar10 = (*(((World_Evolutions_Abilities_Attacks_CharacterRangedAttack_c *)(__this_00->_1).image
                )->vtable)._85_GetAimDirection.methodPtr)(__this_00);
    pMVar3 = (MoreMountains_TopDownEngine_WeaponAim_o *)__this_00->vtable[8].methodPtr;
    if (pMVar3 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
code_r0x0001806ac60a:
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
    bVar12 = cRam0000000184bde484 == '\0';
    (pMVar3->fields).AimControlActive = false;
    if (bVar12) {
      il2cpp_init_metadata(&
                    World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<SpawnAndWaitForProjectile>d__24_TypeInfo
                   );
      cRam0000000184bde484 = '\x01';
    }
    __this_04 = (Il2CppObject *)
                func_0x00018044fd60(
                                   World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<SpawnAndWaitForProjectile>d__24_TypeInfo
                                   );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_04,
               (System_Type_o *)0x0,in_R8);
    uStackX_c = (undefined4)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)&__this_04[1].klass = 0;
    __this_04[2].klass = __this_00;
    func_0x00018044ee10(__this_04 + 2,__this_00);
    *(int *)&__this_04[2].monitor = (int)uVar10;
    *(undefined4 *)((longlong)&__this_04[2].monitor + 4) = uStackX_c;
    this->__2__current = __this_04;
    func_0x00018044ee10(&this->__2__current,__this_04);
    this->__1__state = 2;
  }
  return true;
}


// RVA 0x6ac630


void World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_CharacterRangedAttack__CoLaunchAttack_d__22_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_CharacterRangedAttack_<CoLaunchAttack>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


