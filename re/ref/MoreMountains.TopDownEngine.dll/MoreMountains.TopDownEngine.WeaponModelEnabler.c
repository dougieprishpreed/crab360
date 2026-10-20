// RVA 0x20e8c20


void MoreMountains_TopDownEngine_WeaponModelEnabler__Awake
               (MoreMountains_TopDownEngine_WeaponModelEnabler_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar3;
  
  pMVar3 = this->HandleWeapon;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar3 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,
                        _Method_UnityEngine_GameObject_GetComponent<CharacterHandleWeapon>__);
    this->HandleWeapon = pMVar3;
    func_0x00018044ee10(&this->HandleWeapon,pMVar3);
  }
  return;
}


// RVA 0x20e8cc0


void MoreMountains_TopDownEngine_WeaponModelEnabler__Update
               (MoreMountains_TopDownEngine_WeaponModelEnabler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponModelBindings_array *pMVar1;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar2;
  MoreMountains_TopDownEngine_Weapon_o *pMVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  
  pMVar1 = this->Bindings;
  if (pMVar1 == (MoreMountains_TopDownEngine_WeaponModelBindings_array *)0x0)
  goto code_r0x0001820e8e1e;
  if (pMVar1->max_length != 0) {
    pMVar2 = this->HandleWeapon;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar6) {
      pMVar2 = this->HandleWeapon;
      if (pMVar2 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
        pMVar3 = (pMVar2->fields).CurrentWeapon;
        bVar6 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
        pMVar1 = this->Bindings;
        if (bVar6) {
          if (pMVar1 != (MoreMountains_TopDownEngine_WeaponModelBindings_array *)0x0) {
            uVar7 = 0;
            while( true ) {
              if ((int)pMVar1->max_length <= (int)uVar7) {
                return;
              }
              if ((uint)pMVar1->max_length <= uVar7) break;
              pUVar4 = pMVar1->m_Items[(int)uVar7].fields.WeaponModel;
              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820e8e1e;
              UnityEngine_GameObject__SetActive(pUVar4,false);
              uVar7 = uVar7 + 1;
            }
            goto code_r0x0001820e8e18;
          }
        }
        else if (pMVar1 != (MoreMountains_TopDownEngine_WeaponModelBindings_array *)0x0) {
          uVar7 = 0;
          while( true ) {
            if ((int)pMVar1->max_length <= (int)uVar7) {
              return;
            }
            if ((uint)pMVar1->max_length <= uVar7) break;
            pMVar2 = this->HandleWeapon;
            if ((pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
               (pMVar3 = (pMVar2->fields).CurrentWeapon,
               pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x0001820e8e1e;
            pUVar4 = pMVar1->m_Items[(int)uVar7].fields.WeaponModel;
            if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820e8e1e;
            UnityEngine_GameObject__SetActive
                      (pUVar4,pMVar1->m_Items[(int)uVar7].fields.WeaponAnimationID ==
                              (pMVar3->fields).WeaponAnimationID);
            uVar7 = uVar7 + 1;
          }
code_r0x0001820e8e18:
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
code_r0x0001820e8e1e:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


