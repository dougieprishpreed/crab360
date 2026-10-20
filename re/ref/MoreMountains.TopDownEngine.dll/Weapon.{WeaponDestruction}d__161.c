// RVA 0x20dbab0


bool MoreMountains_TopDownEngine_Weapon_<WeaponDestruction>d__161__MoveNext
               (MoreMountains_TopDownEngine_Weapon__WeaponDestruction_d__161_o *__this,
               MethodInfo *method)

{
  float seconds;
  int iVar1;
  MoreMountains_TopDownEngine_Weapon_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar4;
  UnityEngine_WaitForSeconds_o *__this_01;
  UnityEngine_Object_o *obj;
  longlong lVar5;
  UnityEngine_Component_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  MoreMountains_TopDownEngine_Character_o *pMVar8;
  Il2CppObject *pIVar9;
  longlong *plVar10;
  undefined8 uVar11;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_02;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      seconds = (__this_00->fields).AutoDestroyWhenEmptyDelay;
      __this_01 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_01,seconds);
      this->__2__current = (Il2CppObject *)__this_01;
      func_0x00018044ee10(&this->__2__current,__this_01);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      (*(__this_00->klass->vtable)._41_TurnWeaponOff.methodPtr)(__this_00);
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
      UnityEngine_Object__Destroy(obj);
      lVar5 = (*(__this_00->klass->vtable)._4_get_WeaponID.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._4_get_WeaponID.method);
      if (lVar5 == 0) {
        return false;
      }
      pUVar6 = (UnityEngine_Component_o *)
               (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
      if ((((pUVar6 != (UnityEngine_Component_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_gameObject(pUVar6),
           pUVar7 != (UnityEngine_GameObject_o *)0x0)) &&
          (pMVar8 = (MoreMountains_TopDownEngine_Character_o *)
                    UnityEngine_GameObject__GetComponentInParent<object>
                              (pUVar7,
                               _Method_UnityEngine_GameObject_GetComponentInParent<Character>__),
          pMVar8 != (MoreMountains_TopDownEngine_Character_o *)0x0)) &&
         (pIVar9 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                             (pMVar8,
                              _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterInventory>__
                             ), pIVar9 != (Il2CppObject *)0x0)) {
        plVar10 = (longlong *)
                  (*pIVar9->klass->vtable[0x2a].methodPtr)
                            (pIVar9,pIVar9->klass->vtable[0x2a].method);
        uVar11 = (*(__this_00->klass->vtable)._4_get_WeaponID.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._4_get_WeaponID.method);
        if ((plVar10 != (longlong *)0x0) &&
           (__this_02 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        (**(code **)(*plVar10 + 0x2d8))
                                  (plVar10,uVar11,*(undefined8 *)(*plVar10 + 0x2e0)),
           __this_02 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)) {
          if ((__this_02->fields)._size < 1) {
            return false;
          }
          pUVar6 = (UnityEngine_Component_o *)
                   (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
          if ((pUVar6 != (UnityEngine_Component_o *)0x0) &&
             (pUVar7 = UnityEngine_Component__get_gameObject(pUVar6),
             pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
            pMVar8 = (MoreMountains_TopDownEngine_Character_o *)
                     UnityEngine_GameObject__GetComponentInParent<object>
                               (pUVar7,
                                _Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
            if (pMVar8 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
              return false;
            }
            pIVar9 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                               (pMVar8,
                                _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterInventory>__
                               );
            if (pIVar9 != (Il2CppObject *)0x0) {
              plVar10 = (longlong *)(*pIVar9->klass->vtable[0x2a].methodPtr)(pIVar9);
              SVar4 = System_Collections_Generic_List<Color32>__get_Item
                                (__this_02,0,_Method_System_Collections_Generic_List<int>_get_Item__
                                );
              if (plVar10 != (longlong *)0x0) {
                (**(code **)(*plVar10 + 0x268))
                          (plVar10,SVar4.fields,*(undefined8 *)(*plVar10 + 0x270));
                return false;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20dbd60


void MoreMountains_TopDownEngine_Weapon_<WeaponDestruction>d__161__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Weapon__WeaponDestruction_d__161_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Weapon_<WeaponDestruction>d__161_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


