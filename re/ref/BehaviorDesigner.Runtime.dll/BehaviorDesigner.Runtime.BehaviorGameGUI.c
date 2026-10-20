// RVA 0x875100


void BehaviorDesigner_Runtime_BehaviorGameGUI__Start
               (BehaviorDesigner_Runtime_BehaviorGameGUI_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Camera_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = UnityEngine_Camera__get_main();
  ppUVar1 = &this->mainCamera;
  this->mainCamera = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x874b50


void BehaviorDesigner_Runtime_BehaviorGameGUI__OnGUI
               (BehaviorDesigner_Runtime_BehaviorGameGUI_o *__this,MethodInfo *method)

{
  byte bVar1;
  BehaviorDesigner_Runtime_BehaviorManager_o *pBVar2;
  System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *__this_00;
  Il2CppClass *pIVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields screenPoint;
  bool bVar5;
  UnityEngine_UIElements_TextureId_o UVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  System_Collections_Generic_Stack_TextureId__o *pSVar9;
  Il2CppObject *pIVar10;
  System_String_o *str1;
  System_String_o *text;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Camera_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector2_Fields *pUVar13;
  UnityEngine_Vector2_o UVar14;
  UnityEngine_GUIContent_o *__this_02;
  UnityEngine_GUISkin_o *__this_03;
  UnityEngine_GUIStyle_o *__this_04;
  UnityEngine_Vector2_o UVar15;
  int index;
  System_String_o *str2;
  int index_00;
  float fVar16;
  float fStackX_c;
  float fStackX_1c;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Rect_o aUStack_98 [7];
  
  if (cRam0000000184bdf73b == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Action_TypeInfo);
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_GUIContent_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_GUIUtility_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_GUI_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Count__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Task>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_Peek__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Stack<int>_get_Count__);
    il2cpp_init_metadata(&Str__);
    cRam0000000184bdf73b = '\x01';
  }
  pBVar2 = this->behaviorManager;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    }
    this->behaviorManager =
         BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->instance;
    func_0x00018044ee10(&this->behaviorManager);
  }
  pBVar2 = this->behaviorManager;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pUVar11 = this->mainCamera;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar5) {
      pBVar2 = this->behaviorManager;
      if (pBVar2 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
        __this_00 = (pBVar2->fields).behaviorTrees;
        index_00 = 0;
        if (__this_00 != (System_Collections_Generic_List_BehaviorManager_BehaviorTree__o *)0x0) {
          while( true ) {
            if ((__this_00->fields)._size <= index_00) {
              return;
            }
            pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)__this_00,index_00,
                                _Method_System_Collections_Generic_List<BehaviorManager_BehaviorTree>_get_Item__
                               );
            text = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
            if (pIVar8 == (Il2CppObject *)0x0) break;
            index = 0;
            while( true ) {
              pIVar3 = pIVar8[3].klass;
              if (pIVar3 == (Il2CppClass *)0x0) goto DAT_1808750f1;
              if (*(int *)&(pIVar3->_1).namespaze <= index) break;
              pSVar9 = (System_Collections_Generic_Stack_TextureId__o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pIVar3,index,
                                  _Method_System_Collections_Generic_List<Stack<int>>_get_Item__);
              if (pSVar9 == (System_Collections_Generic_Stack_TextureId__o *)0x0)
              goto DAT_1808750f1;
              if ((pSVar9->fields)._size != 0) {
                pIVar3 = pIVar8[1].klass;
                UVar6 = System_Collections_Generic_Stack<int>__Peek
                                  (pSVar9,_Method_System_Collections_Generic_Stack<int>_Peek__);
                if (pIVar3 == (Il2CppClass *)0x0) goto DAT_1808750f1;
                pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pIVar3,
                                     (int32_t)UVar6.fields.m_Index,
                                     _Method_System_Collections_Generic_List<Task>_get_Item__);
                if (pIVar10 != (Il2CppObject *)0x0) {
                  bVar1 = (BehaviorDesigner_Runtime_Tasks_Action_TypeInfo->_2).naturalAligment;
                  if ((bVar1 <= (pIVar10->klass->_2).naturalAligment) &&
                     ((pIVar10->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                      (Il2CppClass *)BehaviorDesigner_Runtime_Tasks_Action_TypeInfo)) {
                    if (pIVar8[3].klass == (Il2CppClass *)0x0) goto DAT_1808750f1;
                    pIVar3 = pIVar8[1].klass;
                    pSVar9 = (System_Collections_Generic_Stack_TextureId__o *)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pIVar8[3].klass
                                        ,index,
                                        _Method_System_Collections_Generic_List<Stack<int>>_get_Item__
                                       );
                    if (((pSVar9 == (System_Collections_Generic_Stack_TextureId__o *)0x0) ||
                        (UVar6 = System_Collections_Generic_Stack<int>__Peek
                                           (pSVar9,
                                            _Method_System_Collections_Generic_Stack<int>_Peek__),
                        pIVar3 == (Il2CppClass *)0x0)) ||
                       (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pIVar3,
                                             (int32_t)UVar6.fields.m_Index,
                                             _Method_System_Collections_Generic_List<Task>_get_Item__
                                            ), pIVar10 == (Il2CppObject *)0x0)) goto DAT_1808750f1;
                    str1 = (System_String_o *)
                           (*pIVar10->klass->vtable[0x1d].methodPtr)
                                     (pIVar10,pIVar10->klass->vtable[0x1d].method);
                    if (pIVar8[3].klass == (Il2CppClass *)0x0) goto DAT_1808750f1;
                    str2 = _Str__;
                    if (*(int *)&((pIVar8[3].klass)->_1).namespaze + -1 <= index) {
                      str2 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
                    }
                    text = System_String__Concat(text,str1,str2);
                  }
                }
              }
              index = index + 1;
            }
            if (pIVar8[8].klass == (Il2CppClass *)0x0) break;
            __this_01 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pIVar8[8].klass);
            pUVar11 = UnityEngine_Camera__get_main();
            if ((__this_01 == (UnityEngine_Transform_o *)0x0) ||
               (pUVar12 = UnityEngine_Transform__get_position
                                    (&UStack_b8,__this_01),
               pUVar11 == (UnityEngine_Camera_o *)0x0)) break;
            UStack_c8.x = (pUVar12->fields).x;
            UStack_c8.y = (pUVar12->fields).y;
            UStack_c8.z = (pUVar12->fields).z;
            pUVar13 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Camera__WorldToScreenPoint
                                (&UStack_a8,pUVar11,(UnityEngine_Vector3_o *)&UStack_c8);
            screenPoint = *pUVar13;
            UVar14 = UnityEngine_GUIUtility__ScreenToGUIPoint(screenPoint);
            __this_02 = (UnityEngine_GUIContent_o *)
                        func_0x00018044fd60(UnityEngine_GUIContent_TypeInfo);
            UnityEngine_GUIContent___ctor(__this_02,text);
            __this_03 = UnityEngine_GUI__get_skin();
            if ((__this_03 == (UnityEngine_GUISkin_o *)0x0) ||
               (__this_04 = UnityEngine_UIElements_DataBindingManager__GetChangedDetectedFromUI
                                      (__this_03),
               __this_04 == (UnityEngine_GUIStyle_o *)0x0)) break;
            UVar15 = UnityEngine_GUIStyle__Internal_CalcSize(__this_04,__this_02);
            fVar16 = UVar15.fields.x + 14.0;
            fStackX_c = UVar15.fields.y;
            aUStack_98[0].fields.m_XMin = UVar14.fields.x - fVar16 * 0.5;
            iVar7 = UnityEngine_Screen__get_height();
            fStackX_1c = UVar14.fields.y;
            aUStack_98[0].fields.m_YMin = ((float)iVar7 - fStackX_1c) + (fStackX_c + 5.0) * 0.5;
            aUStack_98[0].fields.m_Width = fVar16;
            aUStack_98[0].fields.m_Height = fStackX_c + 5.0;
            UnityEngine_GUI__Box(aUStack_98,__this_02);
            index_00 = index_00 + 1;
          }
        }
      }
DAT_1808750f1:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


