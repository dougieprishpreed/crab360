// RVA 0x5ea470


void World_UI_Challenges_PerceivedDifficultyUI__GreyOutPerceivedDifficult
               (World_UI_Challenges_PerceivedDifficultyUI_o *__this,bool isGreyedOut,
               MethodInfo *method)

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


