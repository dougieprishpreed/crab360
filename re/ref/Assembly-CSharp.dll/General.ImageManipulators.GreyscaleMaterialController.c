// RVA 0x7dc550


void General_ImageManipulators_GreyscaleMaterialController__OnDisable
               (General_ImageManipulators_GreyscaleMaterialController_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (this->_coroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_coroutine);
  ppUVar1 = &this->_coroutine;
  this->_coroutine = (UnityEngine_Coroutine_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7dc590


void General_ImageManipulators_GreyscaleMaterialController__OnDestroy
               (General_ImageManipulators_GreyscaleMaterialController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Image__o *pSVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Object_o *obj;
  int index;
  
  if (this->_hasReplacedMaterials == false) {
    return;
  }
  index = 0;
  pSVar1 = this->_affectedImages;
  while (pSVar1 != (System_Collections_Generic_List_Image__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      this->_hasReplacedMaterials = false;
      return;
    }
    pSVar1 = this->_affectedImages;
    if ((pSVar1 == (System_Collections_Generic_List_Image__o *)0x0) ||
       (pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<Image>_get_Item__),
       pIVar3 == (Il2CppObject *)0x0)) break;
    obj = (UnityEngine_Object_o *)(*pIVar3->klass->vtable[0x20].methodPtr)(pIVar3);
    (*pIVar3->klass->vtable[0x21].methodPtr)(pIVar3,0,pIVar3->klass->vtable[0x21].method);
    UnityEngine_Object__Destroy(obj);
    index = index + 1;
    pSVar1 = this->_affectedImages;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7dc6d0


void General_ImageManipulators_GreyscaleMaterialController__SetIsGreyScaleInstantly
               (General_ImageManipulators_GreyscaleMaterialController_o *__this,bool isGreyScale,
               MethodInfo *method)

{
  int iVar1;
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
  
  value = (float)isGreyScale;
  if (DAT_184bdf1e2 == '\0') {
    il2cpp_init_metadata(&General_ImageManipulators_GreyscaleMaterialController_TypeInfo,
                  CONCAT71(in_register_00000011,isGreyScale),0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Image>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Material_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bdf1e2 = '\x01';
  }
  pSVar2 = this->_affectedImages;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = this->_affectedImages;
        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if (this->_hasReplacedMaterials == false) {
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
    pSVar3 = this->_affectedControllers;
    this->_hasReplacedMaterials = true;
    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = this->_affectedControllers;
          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)__this);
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


// RVA 0x7dc6a0


void General_ImageManipulators_GreyscaleMaterialController__SetGreyScaleInstantly
               (General_ImageManipulators_GreyscaleMaterialController_o *__this,float amount,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  int iVar8;
  float amount_00;
  
  if (amount < 0.0) {
    amount = 0.0;
  }
  else if (1.0 < amount) {
    amount = 1.0;
  }
  pSVar2 = this->_affectedImages;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = this->_affectedImages;
        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if (this->_hasReplacedMaterials == false) {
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
                          static_fields->GREYSCALE_MATERIAL_SHADER_HASH,amount);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
    }
    pSVar3 = this->_affectedControllers;
    this->_hasReplacedMaterials = true;
    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = this->_affectedControllers;
          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)__this);
          if (bVar5) {
            if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
            goto LAB_1807dc547;
            if (amount < 0.0) {
              amount_00 = 0.0;
            }
            else {
              amount_00 = amount;
              if (1.0 < amount) {
                amount_00 = 1.0;
              }
            }
            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                      (__this_01,amount_00);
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


// RVA 0x7dc6f0


void General_ImageManipulators_GreyscaleMaterialController__TweenGreyScale
               (General_ImageManipulators_GreyscaleMaterialController_o *__this,float startingAmount
               ,float targetAmount,float duration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar1;
  MethodInfo *in_R8;
  
  if (targetAmount < 0.0) {
    targetAmount = 0.0;
  }
  else if (1.0 < targetAmount) {
    targetAmount = 1.0;
  }
  if (duration <= 0.0) {
    if (targetAmount < 0.0) {
      targetAmount = 0.0;
    }
    else if (1.0 < targetAmount) {
      targetAmount = 1.0;
    }
    General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
              (__this,targetAmount);
  }
  else {
    if (startingAmount < 0.0) {
      startingAmount = 0.0;
    }
    else if (1.0 < startingAmount) {
      startingAmount = 1.0;
    }
    if (this->_coroutine != (UnityEngine_Coroutine_o *)0x0) {
      in_R8 = (MethodInfo *)0x0;
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,this->_coroutine,(MethodInfo *)0x0
                );
      this->_coroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&this->_coroutine);
    }
    if (cRam0000000184bdf1e3 == '\0') {
      il2cpp_init_metadata(&
                    General_ImageManipulators_GreyscaleMaterialController_<CoDoSetGreyScale>d__13_TypeInfo
                   );
      cRam0000000184bdf1e3 = '\x01';
    }
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 General_ImageManipulators_GreyscaleMaterialController_<CoDoSetGreyScale>d__13_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&routine[1].klass = 0;
    routine[3].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(routine + 3,__this);
    *(float *)((longlong)&routine[2].klass + 4) = startingAmount;
    *(float *)&routine[2].monitor = targetAmount;
    *(float *)&routine[2].klass = duration;
    pUVar1 = UnityEngine_MonoBehaviour__StartCoroutine
                       ((UnityEngine_MonoBehaviour_o *)__this,routine);
    this->_coroutine = pUVar1;
    func_0x00018044ee10(&this->_coroutine,pUVar1);
  }
  return;
}


// RVA 0x7dc140


bool General_ImageManipulators_GreyscaleMaterialController__AffectsImage
               (General_ImageManipulators_GreyscaleMaterialController_o *__this,
               UnityEngine_UI_Image_o *image,MethodInfo *method)

{
  System_Collections_Generic_List_Image__o *__this_00;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  int index;
  
  __this_00 = this->_affectedImages;
  if (__this_00 != (System_Collections_Generic_List_Image__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)image,
                       _Method_System_Collections_Generic_List<Image>_Contains__);
    if (bVar3) {
      return true;
    }
    index = 0;
    pSVar1 = this->_affectedControllers;
    while (pSVar1 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return false;
      }
      pSVar1 = this->_affectedControllers;
      if ((pSVar1 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) ||
         (__this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                ),
         __this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)) break;
      bVar3 = General_ImageManipulators_GreyscaleMaterialController__AffectsImage
                        (__this_01,image);
      if (bVar3) {
        return true;
      }
      index = index + 1;
      pSVar1 = this->_affectedControllers;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7dc2e0


void General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
               (General_ImageManipulators_GreyscaleMaterialController_o *__this,float amount,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Image__o *pSVar2;
  System_Collections_Generic_List_GreyscaleMaterialController__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_00;
  General_ImageManipulators_GreyscaleMaterialController_o *__this_01;
  int iVar8;
  float amount_00;
  
  pSVar2 = this->_affectedImages;
  if (pSVar2 != (System_Collections_Generic_List_Image__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = this->_affectedImages;
        if ((pSVar2 == (System_Collections_Generic_List_Image__o *)0x0) ||
           (pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar2,iVar8,
                                _Method_System_Collections_Generic_List<Image>_get_Item__),
           pIVar6 == (Il2CppObject *)0x0)) goto LAB_1807dc547;
        if (this->_hasReplacedMaterials == false) {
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
                          static_fields->GREYSCALE_MATERIAL_SHADER_HASH,amount);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
    }
    pSVar3 = this->_affectedControllers;
    this->_hasReplacedMaterials = true;
    if (pSVar3 != (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      iVar8 = 0;
      if (0 < iVar1) {
        do {
          pSVar3 = this->_affectedControllers;
          if (pSVar3 == (System_Collections_Generic_List_GreyscaleMaterialController__o *)0x0)
          goto LAB_1807dc547;
          __this_01 = (General_ImageManipulators_GreyscaleMaterialController_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar3,iVar8,
                                 _Method_System_Collections_Generic_List<GreyscaleMaterialController>_get_Item__
                                );
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)__this);
          if (bVar5) {
            if (__this_01 == (General_ImageManipulators_GreyscaleMaterialController_o *)0x0)
            goto LAB_1807dc547;
            if (amount < 0.0) {
              amount_00 = 0.0;
            }
            else {
              amount_00 = amount;
              if (1.0 < amount) {
                amount_00 = 1.0;
              }
            }
            General_ImageManipulators_GreyscaleMaterialController__DoSetGreyScale
                      (__this_01,amount_00);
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


// RVA 0x7dc230


System_Collections_IEnumerator_o *
General_ImageManipulators_GreyscaleMaterialController__CoDoSetGreyScale
          (General_ImageManipulators_GreyscaleMaterialController_o *__this,float startingAmount,
          float targetAmount,float duration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdf1e3 == '\0') {
    il2cpp_init_metadata(&
                  General_ImageManipulators_GreyscaleMaterialController_<CoDoSetGreyScale>d__13_TypeInfo
                 );
    cRam0000000184bdf1e3 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 General_ImageManipulators_GreyscaleMaterialController_<CoDoSetGreyScale>d__13_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[3].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 3,__this);
  *(float *)((longlong)&__this_00[2].klass + 4) = startingAmount;
  *(float *)&__this_00[2].monitor = targetAmount;
  *(float *)&__this_00[2].klass = duration;
  return __this_00;
}


// RVA 0x7dc830


void General_ImageManipulators_GreyscaleMaterialController___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Shader__PropertyToID(_Str__EffectAmount);
  General_ImageManipulators_GreyscaleMaterialController_TypeInfo->static_fields->
  GREYSCALE_MATERIAL_SHADER_HASH = iVar1;
  return;
}


