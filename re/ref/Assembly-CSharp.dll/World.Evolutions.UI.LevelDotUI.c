// RVA 0x666e00


bool World_Evolutions_UI_LevelDotUI__get_IsAllowedToPlaySparkly
               (UnityEngine_UIElements_Column_o *__this,MethodInfo *method)

{
  return this->m_Resizable;
}


// RVA 0x666e50


void World_Evolutions_UI_LevelDotUI__set_IsAllowedToPlaySparkly
               (World_Evolutions_UI_LevelDotUI_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  
  this->__isAllowedToPlaySparkly = value;
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_animator;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
LAB_180666c12:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_00);
    if (bVar2) {
      if (this->__isAllowedToPlaySparkly == false) {
        cVar3 = '\0';
      }
      else {
        cVar3 = this->_shouldPlaySparklyVfx;
      }
      __this_01 = this->_animator;
      if (*(int *)&(World_Evolutions_UI_LevelDotUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_UI_LevelDotUI_TypeInfo);
      }
      if (__this_01 == (UnityEngine_Animator_o *)0x0) goto LAB_180666c12;
      UnityEngine_Animator__SetBool
                (__this_01,
                 World_Evolutions_UI_LevelDotUI_TypeInfo->static_fields->
                 IS_ON_SPECIALISATION_LEVEL_HASH,cVar3 != '\0');
    }
  }
  return;
}


// RVA 0x666c20


void World_Evolutions_UI_LevelDotUI__SetUnlocked
               (World_Evolutions_UI_LevelDotUI_o *__this,bool isUnlocked,bool isSpecializationLevel,
               bool isOnSpecialisationLevel,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  float fVar6;
  UnityEngine_RectTransform_o *pUVar7;
  float fStackX_c;
  UnityEngine_Vector2_o UVar8;
  
  pUVar1 = this->_regularLevelRoot;
  this->_IsUnlocked_k__BackingField = isUnlocked;
  this->_IsSpecializationLevel_k__BackingField = isSpecializationLevel;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,!isSpecializationLevel);
    pUVar1 = this->_specializationLevelRoot;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,isSpecializationLevel);
      if (isSpecializationLevel) {
        pUVar2 = this->_specializationLockedImage;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180666da9;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,!isUnlocked);
        pUVar2 = this->_specializationUnlockedImage;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180666da9;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,isUnlocked);
        pUVar1 = this->_specializationLevelRoot;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180666da9;
        pUVar7 = (UnityEngine_RectTransform_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar1,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180666da9;
        UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
        fVar6 = UVar8.fields.x;
        this->_shouldPlaySparklyVfx = isOnSpecialisationLevel;
      }
      else {
        pUVar2 = this->_regularLevelUnlockedImage;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180666da9;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,isUnlocked);
        pUVar1 = this->_regularLevelRoot;
        this->_shouldPlaySparklyVfx = isSpecializationLevel;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180666da9;
        pUVar7 = (UnityEngine_RectTransform_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar1,_Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180666da9;
        UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
        fVar6 = UVar8.fields.x;
      }
      pUVar7 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this,
                          _Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
        fStackX_c = UVar8.fields.y;
        UVar8.fields.y = fStackX_c;
        UVar8.fields.x = fVar6;
        UnityEngine_RectTransform__set_sizeDelta(pUVar7,UVar8);
        x = (UnityEngine_Object_o *)this->_animator;
        bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          __this_00 = (UnityEngine_Behaviour_o *)this->_animator;
          if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
LAB_180666c12:
            /*NullRef*/ THROW();
            return;
          }
          bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_00);
          if (bVar4) {
            if (this->__isAllowedToPlaySparkly == false) {
              cVar5 = '\0';
            }
            else {
              cVar5 = this->_shouldPlaySparklyVfx;
            }
            __this_01 = this->_animator;
            if (*(int *)&(World_Evolutions_UI_LevelDotUI_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Evolutions_UI_LevelDotUI_TypeInfo);
            }
            if (__this_01 == (UnityEngine_Animator_o *)0x0) goto LAB_180666c12;
            UnityEngine_Animator__SetBool
                      (__this_01,
                       World_Evolutions_UI_LevelDotUI_TypeInfo->static_fields->
                       IS_ON_SPECIALISATION_LEVEL_HASH,cVar5 != '\0');
          }
        }
        return;
      }
    }
  }
LAB_180666da9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666ab0


void World_Evolutions_UI_LevelDotUI__GreyOutAbility
               (World_Evolutions_UI_LevelDotUI_o *__this,bool isGreyedOut,MethodInfo *method)

{
  int iVar1;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  undefined7 in_register_00000011;
  int iVar8;
  float amount;
  float value;
  
  y = this->_greyscaleMaterialController;
  if (y == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  value = (float)isGreyedOut;
  if (DAT_184bdf1e2 == '\0') {
    il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,
                  CONCAT71(in_register_00000011,isGreyedOut),0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf1e2 = '\x01';
  }
  pSVar2 = (y->fields)._affectedImages;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = (y->fields)._affectedImages;
        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if ((y->fields)._hasReplacedMaterials == false) {
          pUVar7 = (UnityEngine_Material_o *)
                   (*pIVar6->klass->vtable[0x20].methodPtr)
                             (pIVar6,pIVar6->klass->vtable[0x20].method);
          __this_00 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_00,pUVar7);
          (*pIVar6->klass->vtable[0x21].methodPtr)
                    (pIVar6,__this_00,pIVar6->klass->vtable[0x21].method);
        }
        pUVar7 = (UnityEngine_Material_o *)
                 (*pIVar6->klass->vtable[0x20].methodPtr)(pIVar6,pIVar6->klass->vtable[0x20].method)
        ;
        if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
        }
        if (pUVar7 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
        UnityEngine_Material__SetFloatImpl
                  (pUVar7,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                          static_fields->GREYSCALE_MATERIAL_SHADER_HASH,value);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
    }
    pSVar3 = (y->fields)._affectedControllers;
    (y->fields)._hasReplacedMaterials = true;
    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = (y->fields)._affectedControllers;
          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)y);
          if (bVar5) {
            if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
            goto LAB_1807dc547;
            if (value < 0.0) {
              amount = 0.0;
            }
            else {
              amount = value;
              if (1.0 < value) {
                amount = 1.0;
              }
            }
            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                      (__this_01,amount);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
      return;
    }
  }
LAB_1807dc547:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666b40


void World_Evolutions_UI_LevelDotUI__RefreshSparklyVfx
               (World_Evolutions_UI_LevelDotUI_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_animator;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
LAB_180666c12:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_00);
    if (bVar2) {
      if (this->__isAllowedToPlaySparkly == false) {
        cVar3 = '\0';
      }
      else {
        cVar3 = this->_shouldPlaySparklyVfx;
      }
      __this_01 = this->_animator;
      if (*(int *)&(World_Evolutions_UI_LevelDotUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_UI_LevelDotUI_TypeInfo);
      }
      if (__this_01 == (UnityEngine_Animator_o *)0x0) goto LAB_180666c12;
      UnityEngine_Animator__SetBool
                (__this_01,
                 World_Evolutions_UI_LevelDotUI_TypeInfo->static_fields->
                 IS_ON_SPECIALISATION_LEVEL_HASH,cVar3 != '\0');
    }
  }
  return;
}


// RVA 0x666b00


void World_Evolutions_UI_LevelDotUI__OnReturnedBackToSpawningPool
               (World_Evolutions_UI_LevelDotUI_o *__this,MethodInfo *method)

{
  General_ImageManipulators_GreyscaleMaterialController_o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  
  __this_00 = this->_greyscaleMaterialController;
  if (__this_00 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
            (__this_00,false);
  this->_shouldPlaySparklyVfx = false;
  this->__isAllowedToPlaySparkly = false;
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_01 = (UnityEngine_Behaviour_o *)this->_animator;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) {
LAB_180666c12:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_01);
    if (bVar2) {
      if (this->__isAllowedToPlaySparkly == false) {
        cVar3 = '\0';
      }
      else {
        cVar3 = this->_shouldPlaySparklyVfx;
      }
      __this_02 = this->_animator;
      if (*(int *)&(World_Evolutions_UI_LevelDotUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_UI_LevelDotUI_TypeInfo);
      }
      if (__this_02 == (UnityEngine_Animator_o *)0x0) goto LAB_180666c12;
      UnityEngine_Animator__SetBool
                (__this_02,
                 World_Evolutions_UI_LevelDotUI_TypeInfo->static_fields->
                 IS_ON_SPECIALISATION_LEVEL_HASH,cVar3 != '\0');
    }
  }
  return;
}


// RVA 0x666ad0


void World_Evolutions_UI_LevelDotUI__OnPulledFromSpawningPool
               (World_Evolutions_UI_LevelDotUI_o *__this,MethodInfo *method)

{
  int iVar1;
  General_ImageManipulators_GreyscaleMaterialController_o *y;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  int iVar8;
  
  y = this->_greyscaleMaterialController;
  if (y == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar2 = (y->fields)._affectedImages;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = (y->fields)._affectedImages;
        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if ((y->fields)._hasReplacedMaterials == false) {
          pUVar7 = (UnityEngine_Material_o *)
                   (*pIVar6->klass->vtable[0x20].methodPtr)
                             (pIVar6,pIVar6->klass->vtable[0x20].method);
          __this_00 = (UnityEngine_Material_o *)func_0x00018044fd60(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_00,pUVar7);
          (*pIVar6->klass->vtable[0x21].methodPtr)
                    (pIVar6,__this_00,pIVar6->klass->vtable[0x21].method);
        }
        pUVar7 = (UnityEngine_Material_o *)
                 (*pIVar6->klass->vtable[0x20].methodPtr)(pIVar6,pIVar6->klass->vtable[0x20].method)
        ;
        if (*(int *)&(General_ImageManipulators_GreyscaleMaterialController_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60(General_ImageManipulators_GreyscaleMaterialController_TypeInfo);
        }
        if (pUVar7 == (UnityEngine_Material_o *)0x0) goto LAB_1807dc547;
        UnityEngine_Material__SetFloatImpl
                  (pUVar7,General_ImageManipulators_GreyscaleMaterialController_TypeInfo->
                          static_fields->GREYSCALE_MATERIAL_SHADER_HASH,0.0);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
    }
    pSVar3 = (y->fields)._affectedControllers;
    (y->fields)._hasReplacedMaterials = true;
    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = (y->fields)._affectedControllers;
          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)y);
          if (bVar5) {
            if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
            goto LAB_1807dc547;
            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                      (__this_01,0.0);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
      return;
    }
  }
LAB_1807dc547:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x666e10


UnityEngine_Transform_o *
World_Evolutions_UI_LevelDotUI__get_Transform
          (World_Evolutions_UI_LevelDotUI_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


// RVA 0x666db0


void World_Evolutions_UI_LevelDotUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsOnSpecialisationLevel);
  World_Evolutions_UI_LevelDotUI_TypeInfo->static_fields->IS_ON_SPECIALISATION_LEVEL_HASH = iVar1;
  return;
}


