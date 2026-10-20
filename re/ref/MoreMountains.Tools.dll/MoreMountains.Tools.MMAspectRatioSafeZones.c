// RVA 0x200d8d0


void MoreMountains_Tools_MMAspectRatioSafeZones__AutoSetup
               (MoreMountains_Tools_MMAspectRatioSafeZones_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Ratio__o *pSVar3;
  MoreMountains_Tools_MMColors_StaticFields *pMVar4;
  MoreMountains_Tools_Ratio_array *pMVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  MethodInfo *pMVar11;
  MoreMountains_Tools_Ratio_o *pMVar12;
  MethodInfo *pMVar13;
  
  pSVar3 = this->Ratios;
  if (pSVar3 != (System_Collections_Generic_List_Ratio__o *)0x0) {
    uVar2 = (pSVar3->fields)._size;
    pMVar13 = (MethodInfo *)(ulonglong)uVar2;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < (int)uVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,uVar2);
    }
    pSVar3 = this->Ratios;
    if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
    }
    pMVar4 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
    fVar7 = (pMVar4->DeepSkyBlue).fields.r;
    fVar8 = (pMVar4->DeepSkyBlue).fields.g;
    fVar9 = (pMVar4->DeepSkyBlue).fields.b;
    fVar10 = (pMVar4->DeepSkyBlue).fields.a;
    pMVar12 = (MoreMountains_Tools_Ratio_o *)func_0x00018044fd60(MoreMountains_Tools_Ratio_TypeInfo)
    ;
    (pMVar12->fields).DrawRatio = true;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar12,
               (System_Type_o *)0x0,pMVar13);
    (pMVar12->fields).DrawRatio = true;
    (pMVar12->fields).Size.fields.x = 16.0;
    (pMVar12->fields).Size.fields.y = 9.0;
    (pMVar12->fields).RatioColor.fields.r = fVar7;
    (pMVar12->fields).RatioColor.fields.g = fVar8;
    (pMVar12->fields).RatioColor.fields.b = fVar9;
    pMVar13 = _Method_System_Collections_Generic_List<Ratio>_Add__;
    (pMVar12->fields).RatioColor.fields.a = fVar10;
    if (pSVar3 == (System_Collections_Generic_List_Ratio__o *)0x0) goto code_r0x00018200db96;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar5 = (pSVar3->fields)._items;
    if (pMVar5 == (MoreMountains_Tools_Ratio_array *)0x0) goto code_r0x00018200db96;
    uVar2 = (pSVar3->fields)._size;
    if (uVar2 < (uint)pMVar5->max_length) {
      (pSVar3->fields)._size = uVar2 + 1;
      if ((uint)pMVar5->max_length <= uVar2) goto code_r0x00018200db9c;
      pMVar5->m_Items[(int)uVar2] = pMVar12;
      func_0x00018044ee10(pMVar5->m_Items + (int)uVar2);
    }
    else {
      pMVar13 = pMVar13->klass->rgctx_data[0xe].method;
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pMVar12,
                 (MethodInfo_E9F6C0 *)pMVar13);
    }
    pSVar3 = this->Ratios;
    pMVar4 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
    fVar7 = (pMVar4->GreenYellow).fields.r;
    fVar8 = (pMVar4->GreenYellow).fields.g;
    fVar9 = (pMVar4->GreenYellow).fields.b;
    fVar10 = (pMVar4->GreenYellow).fields.a;
    pMVar12 = (MoreMountains_Tools_Ratio_o *)func_0x00018044fd60(MoreMountains_Tools_Ratio_TypeInfo)
    ;
    (pMVar12->fields).DrawRatio = true;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar12,
               (System_Type_o *)0x0,pMVar13);
    (pMVar12->fields).DrawRatio = true;
    (pMVar12->fields).Size.fields.x = 16.0;
    (pMVar12->fields).Size.fields.y = 10.0;
    (pMVar12->fields).RatioColor.fields.r = fVar7;
    (pMVar12->fields).RatioColor.fields.g = fVar8;
    (pMVar12->fields).RatioColor.fields.b = fVar9;
    pMVar11 = _Method_System_Collections_Generic_List<Ratio>_Add__;
    (pMVar12->fields).RatioColor.fields.a = fVar10;
    if (pSVar3 == (System_Collections_Generic_List_Ratio__o *)0x0) goto code_r0x00018200db96;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pMVar5 = (pSVar3->fields)._items;
    if (pMVar5 == (MoreMountains_Tools_Ratio_array *)0x0) goto code_r0x00018200db96;
    uVar2 = (pSVar3->fields)._size;
    if (uVar2 < (uint)pMVar5->max_length) {
      (pSVar3->fields)._size = uVar2 + 1;
      if ((uint)pMVar5->max_length <= uVar2) goto code_r0x00018200db9c;
      pMVar5->m_Items[(int)uVar2] = pMVar12;
      func_0x00018044ee10(pMVar5->m_Items + (int)uVar2);
    }
    else {
      pMVar13 = pMVar11->klass->rgctx_data[0xe].method;
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pMVar12,
                 (MethodInfo_E9F6C0 *)pMVar13);
    }
    pSVar3 = this->Ratios;
    pMVar4 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
    fVar7 = (pMVar4->HotPink).fields.r;
    fVar8 = (pMVar4->HotPink).fields.g;
    fVar9 = (pMVar4->HotPink).fields.b;
    fVar10 = (pMVar4->HotPink).fields.a;
    pMVar12 = (MoreMountains_Tools_Ratio_o *)func_0x00018044fd60(MoreMountains_Tools_Ratio_TypeInfo)
    ;
    (pMVar12->fields).DrawRatio = true;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar12,
               (System_Type_o *)0x0,pMVar13);
    (pMVar12->fields).DrawRatio = true;
    (pMVar12->fields).Size.fields.x = 4.0;
    (pMVar12->fields).Size.fields.y = 3.0;
    (pMVar12->fields).RatioColor.fields.r = fVar7;
    (pMVar12->fields).RatioColor.fields.g = fVar8;
    (pMVar12->fields).RatioColor.fields.b = fVar9;
    pMVar13 = _Method_System_Collections_Generic_List<Ratio>_Add__;
    (pMVar12->fields).RatioColor.fields.a = fVar10;
    if (pSVar3 != (System_Collections_Generic_List_Ratio__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pMVar5 = (pSVar3->fields)._items;
      if (pMVar5 != (MoreMountains_Tools_Ratio_array *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < (uint)pMVar5->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if ((uint)pMVar5->max_length <= uVar2) {
code_r0x00018200db9c:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pMVar5->m_Items[(int)uVar2] = pMVar12;
          func_0x00018044ee10(pMVar5->m_Items + (int)uVar2,pMVar12);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pMVar12,
                     (MethodInfo_E9F6C0 *)pMVar13->klass->rgctx_data[0xe].method);
        }
        return;
      }
    }
  }
code_r0x00018200db96:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200dbb0


void MoreMountains_Tools_MMAspectRatioSafeZones___ctor
               (MoreMountains_Tools_MMAspectRatioSafeZones_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMColors_StaticFields *pMVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->DrawCenterCrosshair = true;
  this->CenterCrosshairSize = 1.0;
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar2 = (pMVar1->Wheat).fields.r;
  fVar3 = (pMVar1->Wheat).fields.g;
  fVar4 = (pMVar1->Wheat).fields.b;
  fVar5 = (pMVar1->Wheat).fields.a;
  this->DrawRatios = true;
  this->CameraSize = 5.0;
  this->CenterCrosshairColor.fields.r = fVar2;
  this->CenterCrosshairColor.fields.g = fVar3;
  this->CenterCrosshairColor.fields.b = fVar4;
  this->CenterCrosshairColor.fields.a = fVar5;
  this->UnsafeZonesOpacity = 0.2;
  return;
}


