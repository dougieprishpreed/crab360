// RVA 0x20621f0


System_String_o *
MoreMountains_Tools_MMPersistent__OnSave
          (MoreMountains_Tools_MMPersistent_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Quaternion_o *pUVar15;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *obj;
  System_String_o *pSVar16;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_60;
  undefined8 uStack_58;
  UnityEngine_Quaternion_o UStack_50;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  float fStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  
  uVar12 = 0;
  uStack_58 = 0;
  if (this->SaveEnabledStates != false) {
    uVar12 = (*(__this->klass->vtable)._17_GetCurrentComponents.methodPtr)(__this);
  }
  uStack_58 = 0;
  pUVar13 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
    pUVar14 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_50,pUVar13);
    uVar2._0_4_ = (pUVar14->fields).x;
    uVar2._4_4_ = (pUVar14->fields).y;
    fVar4 = (pUVar14->fields).z;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      pUVar15 = UnityEngine_Transform__get_localRotation(&UStack_50,pUVar13);
      uVar7 = (pUVar15->fields).x;
      uVar8 = (pUVar15->fields).y;
      uVar9 = (pUVar15->fields).z;
      uVar10 = (pUVar15->fields).w;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
        pUVar14 = UnityEngine_Transform__get_localScale
                            ((UnityEngine_Vector3_o *)&UStack_50,pUVar13);
        uVar1 = (pUVar14->fields).x;
        uVar3 = (pUVar14->fields).y;
        fVar5 = (pUVar14->fields).z;
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          bVar11 = UnityEngine_GameObject__get_activeSelf(__this_00);
          uStack_58 = uVar12;
          func_0x00018044ee10(&uStack_58,uVar12);
          uStack_38 = CONCAT44(uVar7,fVar4);
          uStack_30 = CONCAT44(uVar9,uVar8);
          uStack_28 = CONCAT44(uVar1,uVar10);
          uStack_60 = (uint)bVar11;
          uStack_20 = uVar3;
          uStack_18 = uStack_60;
          uStack_14 = 0;
          uStack_10 = uStack_58;
          uStack_40 = uVar2;
          fStack_1c = fVar5;
          obj = (Il2CppObject *)func_0x00018044ede0(MoreMountains_Tools_MMPersistent_Data_TypeInfo);
          pSVar16 = UnityEngine_JsonUtility__ToJson(obj);
          return pSVar16;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pSVar16 = (System_String_o *)(*pcVar6)();
  return pSVar16;
}


// RVA 0x2061e50


void MoreMountains_Tools_MMPersistent__OnLoad
               (MoreMountains_Tools_MMPersistent_o *__this,System_String_o *data,MethodInfo *method)

{
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar7;
  undefined8 uVar8;
  uint index;
  uint uVar9;
  undefined1 auStack_78 [8];
  System_Action_o *pSStack_70;
  undefined1 auStack_68 [16];
  System_String_o *pSStack_58;
  float fStack_50;
  System_String_o *pSStack_4c;
  System_Action_o *pSStack_44;
  System_String_o *pSStack_3c;
  float fStack_34;
  bool bStack_30;
  System_Collections_Generic_List_MMPersistent_ComponentData__o *pSStack_28;
  
  if (this->SavePosition != false) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    UnityEngine_JsonUtility__FromJson<InputDeviceDescription_DeviceDescriptionJson>
              ((MoreMountains_Tools_MMPersistent_Data_o *)&pSStack_58,data,
               _Method_UnityEngine_JsonUtility_FromJson<MMPersistent_Data>__);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820621e0;
    pSStack_70 = (System_Action_o *)CONCAT44(pSStack_70._4_4_,fStack_50);
    auStack_78 = (undefined1  [8])pSStack_58;
    UnityEngine_Transform__set_position
              (pUVar4,(UnityEngine_Vector3_o *)auStack_78);
  }
  if (this->SaveLocalRotation != false) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    UnityEngine_JsonUtility__FromJson<InputDeviceDescription_DeviceDescriptionJson>
              ((MoreMountains_Tools_MMPersistent_Data_o *)&pSStack_58,data,
               _Method_UnityEngine_JsonUtility_FromJson<MMPersistent_Data>__);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820621e0;
    auStack_78 = (undefined1  [8])pSStack_4c;
    pSStack_70 = pSStack_44;
    UnityEngine_Transform__set_localRotation
              (pUVar4,(UnityEngine_Quaternion_o *)auStack_78);
  }
  if (this->SaveLocalScale != false) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    UnityEngine_JsonUtility__FromJson<InputDeviceDescription_DeviceDescriptionJson>
              ((MoreMountains_Tools_MMPersistent_Data_o *)&pSStack_58,data,
               _Method_UnityEngine_JsonUtility_FromJson<MMPersistent_Data>__);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820621e0;
    pSStack_70 = (System_Action_o *)CONCAT44(pSStack_70._4_4_,fStack_34);
    auStack_78 = (undefined1  [8])pSStack_3c;
    UnityEngine_Transform__set_localScale
              (pUVar4,(UnityEngine_Vector3_o *)auStack_78);
  }
  if (this->SaveActiveState != false) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    UnityEngine_JsonUtility__FromJson<InputDeviceDescription_DeviceDescriptionJson>
              ((MoreMountains_Tools_MMPersistent_Data_o *)&pSStack_58,data,
               _Method_UnityEngine_JsonUtility_FromJson<MMPersistent_Data>__);
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820621e0;
    UnityEngine_GameObject__SetActive(pUVar5,bStack_30);
  }
  if (this->SaveEnabledStates == false) {
    return;
  }
  UnityEngine_JsonUtility__FromJson<InputDeviceDescription_DeviceDescriptionJson>
            ((MoreMountains_Tools_MMPersistent_Data_o *)&pSStack_58,data,
             _Method_UnityEngine_JsonUtility_FromJson<MMPersistent_Data>__);
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pUVar6 = UnityEngine_GameObject__GetComponents<object>
                       (pUVar5,_Method_UnityEngine_GameObject_GetComponents<Behaviour>__);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if ((((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar7 = UnityEngine_GameObject__GetComponents<object>
                             (pUVar5,_Method_UnityEngine_GameObject_GetComponents<Renderer>__),
         pSStack_28 != (System_Collections_Generic_List_MMPersistent_ComponentData__o *)0x0)) &&
        (pUVar6 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0)) &&
       (pUVar7 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0)) {
      if ((pSStack_28->fields)._size != (int)pUVar7->max_length + (int)pUVar6->max_length) {
        return;
      }
      for (index = 0; (int)index < (int)pUVar6->max_length; index = index + 1) {
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_78,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSStack_28,
                   index,
                   _Method_System_Collections_Generic_List<MMPersistent_ComponentData>_get_Item__);
        if ((uint)pUVar6->max_length <= index) goto code_r0x0001820621da;
        pUVar1 = (&pUVar6->m_Items[0].klass)[(int)index];
        if (pUVar1 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0)
        goto code_r0x0001820621e0;
        uVar8 = func_0x00018347d990(pUVar1,0);
        cVar3 = func_0x000182133030(auStack_78,uVar8,0);
        if (cVar3 != '\0') {
          if ((uint)pUVar6->max_length <= index) goto code_r0x0001820621da;
          pUVar1 = (&pUVar6->m_Items[0].klass)[(int)index];
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_68,
                     (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                     pSStack_28,index,
                     _Method_System_Collections_Generic_List<MMPersistent_ComponentData>_get_Item__)
          ;
          if (pUVar1 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0)
          goto code_r0x0001820621e0;
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,(bool)auStack_68[8]);
        }
      }
      uVar9 = 0;
      do {
        if ((int)pUVar7->max_length <= (int)uVar9) {
          return;
        }
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_68,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSStack_28,
                   uVar9 + index,
                   _Method_System_Collections_Generic_List<MMPersistent_ComponentData>_get_Item__);
        if ((uint)pUVar7->max_length <= uVar9) goto code_r0x0001820621da;
        pUVar1 = (&pUVar7->m_Items[0].klass)[(int)uVar9];
        if (pUVar1 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) break;
        uVar8 = func_0x00018347d990(pUVar1,0);
        cVar3 = func_0x000182133030(auStack_68._0_8_,uVar8,0);
        if (cVar3 != '\0') {
          if ((uint)pUVar7->max_length <= uVar9) {
code_r0x0001820621da:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pUVar1 = (&pUVar7->m_Items[0].klass)[(int)uVar9];
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_78,
                     (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                     pSStack_28,uVar9 + index,
                     _Method_System_Collections_Generic_List<MMPersistent_ComponentData>_get_Item__)
          ;
          if (pUVar1 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) break;
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)pUVar1,pSStack_70._0_1_);
        }
        uVar9 = uVar9 + 1;
      } while( true );
    }
  }
code_r0x0001820621e0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2061b70


System_Collections_Generic_List_MMPersistent_ComponentData__o *
MoreMountains_Tools_MMPersistent__GetCurrentComponents
          (MoreMountains_Tools_MMPersistent_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_Tools_MMPersistent_ComponentData_o *pMVar2;
  uint uVar3;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar4;
  MoreMountains_Tools_MMPersistent_ComponentData_array *pMVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  System_Collections_Generic_List_MMPersistent_ComponentData__o *pSVar11;
  UnityEngine_GameObject_o *pUVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar13;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *pUVar14;
  uint uVar15;
  undefined8 uStack_28;
  undefined8 uStack_20;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  uStack_28 = 0;
  uStack_20 = 0;
  pSVar11 = (System_Collections_Generic_List_MMPersistent_ComponentData__o *)
            func_0x00018044fd60(System_Collections_Generic_List<MMPersistent_ComponentData>_TypeInfo
                               );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar11,
             _Method_System_Collections_Generic_List<MMPersistent_ComponentData>__ctor__);
  pUVar12 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  uVar9 = uStack_20;
  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
    pUVar13 = UnityEngine_GameObject__GetComponents<object>
                        (pUVar12,_Method_UnityEngine_GameObject_GetComponents<Behaviour>__);
    pUVar12 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    uVar9 = uStack_20;
    if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
      pUVar14 = UnityEngine_GameObject__GetComponents<object>
                          (pUVar12,_Method_UnityEngine_GameObject_GetComponents<Renderer>__);
      uVar9 = uStack_20;
      if (pUVar13 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        uVar15 = 0;
        while (uVar9 = uStack_20, (int)uVar15 < (int)pUVar13->max_length) {
          if ((uint)pUVar13->max_length <= uVar15) goto code_r0x000182061e49;
          pUVar4 = (&pUVar13->m_Items[0].klass)[(int)uVar15];
          uStack_28 = 0;
          uStack_20 = 0;
          uVar9 = uStack_20;
          if (pUVar4 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0)
          goto code_r0x000182061e43;
          uStack_28 = func_0x00018347d990(pUVar4,0);
          func_0x00018044ee10(&uStack_28);
          bVar10 = UnityEngine_Behaviour__get_enabled
                             ((UnityEngine_Behaviour_o *)pUVar4);
          uVar8 = uStack_20;
          lVar7 = _Method_System_Collections_Generic_List<MMPersistent_ComponentData>_Add__;
          uStack_20 = CONCAT71(uStack_20._1_7_,bVar10);
          uVar9 = uStack_20;
          if (pSVar11 == (System_Collections_Generic_List_MMPersistent_ComponentData__o *)0x0)
          goto code_r0x000182061e43;
          uStack_20._4_4_ = SUB84(uVar8,4);
          piVar1 = &(pSVar11->fields)._version;
          *piVar1 = *piVar1 + 1;
          pMVar5 = (pSVar11->fields)._items;
          if (pMVar5 == (MoreMountains_Tools_MMPersistent_ComponentData_array *)0x0)
          goto code_r0x000182061e43;
          uVar3 = (pSVar11->fields)._size;
          uStack_20 = uVar9;
          if (uVar3 < (uint)pMVar5->max_length) {
            (pSVar11->fields)._size = uVar3 + 1;
            if ((uint)pMVar5->max_length <= uVar3) goto code_r0x000182061e49;
            pMVar2 = pMVar5->m_Items + (int)uVar3;
            *(undefined4 *)&(pMVar2->fields).Name = (undefined4)uStack_28;
            *(undefined4 *)((longlong)&(pMVar2->fields).Name + 4) = uStack_28._4_4_;
            *(undefined4 *)&(pMVar2->fields).EnabledState = (undefined4)uStack_20;
            *(undefined4 *)&(pMVar2->fields).field_0xc = uStack_20._4_4_;
            func_0x00018044ee10(pMVar5->m_Items + (int)uVar3);
            uVar15 = uVar15 + 1;
          }
          else {
            UStack_18.fields.displayName._0_4_ = (undefined4)uStack_28;
            UStack_18.fields.displayName._4_4_ = uStack_28._4_4_;
            UStack_18.fields.action._0_4_ = (undefined4)uStack_20;
            UStack_18.fields.action._4_4_ = uStack_20._4_4_;
            System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                      ((System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSVar11
                       ,&UStack_18,
                       *(MethodInfo_DF1B70 **)
                        (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
            uVar15 = uVar15 + 1;
          }
        }
        if (pUVar14 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
          uVar15 = 0;
          do {
            if ((int)pUVar14->max_length <= (int)uVar15) {
              return pSVar11;
            }
            uVar9 = uStack_20;
            if ((uint)pUVar14->max_length <= uVar15) {
code_r0x000182061e49:
              uStack_20 = uVar9;
              FUN_18044fdb0();
              pcVar6 = (code *)swi(3);
              pSVar11 = (System_Collections_Generic_List_MMPersistent_ComponentData__o *)(*pcVar6)()
              ;
              return pSVar11;
            }
            pUVar4 = (&pUVar14->m_Items[0].klass)[(int)uVar15];
            uStack_28 = 0;
            uStack_20 = 0;
            uVar9 = uStack_20;
            if (pUVar4 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) break;
            uStack_28 = func_0x00018347d990(pUVar4,0);
            func_0x00018044ee10(&uStack_28);
            bVar10 = UnityEngine_Renderer__get_enabled
                               ((UnityEngine_Renderer_o *)pUVar4);
            uVar8 = uStack_20;
            lVar7 = _Method_System_Collections_Generic_List<MMPersistent_ComponentData>_Add__;
            uStack_20 = CONCAT71(uStack_20._1_7_,bVar10);
            uVar9 = uStack_20;
            if (pSVar11 == (System_Collections_Generic_List_MMPersistent_ComponentData__o *)0x0)
            break;
            uStack_20._4_4_ = SUB84(uVar8,4);
            piVar1 = &(pSVar11->fields)._version;
            *piVar1 = *piVar1 + 1;
            pMVar5 = (pSVar11->fields)._items;
            if (pMVar5 == (MoreMountains_Tools_MMPersistent_ComponentData_array *)0x0) break;
            uVar3 = (pSVar11->fields)._size;
            uStack_20 = uVar9;
            if (uVar3 < (uint)pMVar5->max_length) {
              (pSVar11->fields)._size = uVar3 + 1;
              if ((uint)pMVar5->max_length <= uVar3) goto code_r0x000182061e49;
              pMVar2 = pMVar5->m_Items + (int)uVar3;
              *(undefined4 *)&(pMVar2->fields).Name = (undefined4)uStack_28;
              *(undefined4 *)((longlong)&(pMVar2->fields).Name + 4) = uStack_28._4_4_;
              *(undefined4 *)&(pMVar2->fields).EnabledState = (undefined4)uStack_20;
              *(undefined4 *)&(pMVar2->fields).field_0xc = uStack_20._4_4_;
              func_0x00018044ee10(pMVar5->m_Items + (int)uVar3);
              uVar15 = uVar15 + 1;
            }
            else {
              UStack_18.fields.displayName._0_4_ = (undefined4)uStack_28;
              UStack_18.fields.displayName._4_4_ = uStack_28._4_4_;
              UStack_18.fields.action._0_4_ = (undefined4)uStack_20;
              UStack_18.fields.action._4_4_ = uStack_20._4_4_;
              System_Collections_Generic_List<KeyValuePair<object__bool>>__AddWithResize
                        ((System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                         pSVar11,&UStack_18,
                         *(MethodInfo_DF1B70 **)
                          (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
              uVar15 = uVar15 + 1;
            }
          } while( true );
        }
      }
    }
  }
code_r0x000182061e43:
  uStack_20 = uVar9;
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pSVar11 = (System_Collections_Generic_List_MMPersistent_ComponentData__o *)(*pcVar6)();
  return pSVar11;
}


// RVA 0x2062380


void MoreMountains_Tools_MMPersistent___ctor
               (MoreMountains_Tools_MMPersistent_o *__this,MethodInfo *method)

{
  this->SavePosition = true;
  this->SaveLocalRotation = true;
  this->SaveLocalScale = true;
  this->SaveActiveState = true;
  this->super.SaveActive = true;
  return;
}


