// RVA 0x20257c0


UnityEngine_Color_o *
MoreMountains_Tools_MMColors__RandomColor
          (UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__Color__o *__this;
  System_Collections_Generic_Dictionary_int__TextureHandle__o *__this_00;
  code *pcVar1;
  int32_t key;
  int32_t iVar2;
  UnityEngine_Color_o *pUVar3;
  undefined1 auStack_18 [16];
  
  key = UnityEngine_Random__Range(0,0x8c);
  if (MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary ==
      (System_Collections_Generic_Dictionary_int__Color__o *)0x0) {
    MoreMountains_Tools_MMColors__InitializeDictionary();
  }
  __this = MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary;
  if (__this != (System_Collections_Generic_Dictionary_int__Color__o *)0x0) {
    iVar2 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       _Method_System_Collections_Generic_Dictionary<int__Color>_get_Count__);
    if (key < iVar2) {
      if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
      }
      __this_00 = (System_Collections_Generic_Dictionary_int__TextureHandle__o *)
                  MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary;
      if (__this_00 == (System_Collections_Generic_Dictionary_int__TextureHandle__o *)0x0)
      goto code_r0x000182025961;
      System_Collections_Generic_Dictionary<int__Color>__get_Item
                ((UnityEngine_Rendering_RenderGraphModule_TextureHandle_o *)auStack_18,__this_00,key
                 ,_Method_System_Collections_Generic_Dictionary<int__Color>_get_Item__);
    }
    else {
      auStack_18._0_4_ = 1.0;
      auStack_18._4_4_ = 1.0;
      auStack_18._8_4_ = 1.0;
      auStack_18._12_4_ = 1.0;
    }
    (__return_storage_ptr__->fields).r = (float)auStack_18._0_4_;
    (__return_storage_ptr__->fields).g = (float)auStack_18._4_4_;
    (__return_storage_ptr__->fields).b = (float)auStack_18._8_4_;
    (__return_storage_ptr__->fields).a = (float)auStack_18._12_4_;
    return __return_storage_ptr__;
  }
code_r0x000182025961:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Color_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x20237a0


UnityEngine_Color_o *
MoreMountains_Tools_MMColors__GetColorAt
          (UnityEngine_Color_o *__return_storage_ptr__,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__Color__o *__this;
  System_Collections_Generic_Dictionary_int__TextureHandle__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Color_o *pUVar3;
  UnityEngine_Rendering_RenderGraphModule_TextureHandle_o UStack_18;
  
  if (MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary ==
      (System_Collections_Generic_Dictionary_int__Color__o *)0x0) {
    MoreMountains_Tools_MMColors__InitializeDictionary();
  }
  __this = MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary;
  if (__this != (System_Collections_Generic_Dictionary_int__Color__o *)0x0) {
    iVar2 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       _Method_System_Collections_Generic_Dictionary<int__Color>_get_Count__);
    if (iVar2 <= index) {
      (__return_storage_ptr__->fields).r = 1.0;
      (__return_storage_ptr__->fields).g = 1.0;
      (__return_storage_ptr__->fields).b = 1.0;
      (__return_storage_ptr__->fields).a = 1.0;
      return __return_storage_ptr__;
    }
    if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_int__TextureHandle__o *)
                MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary;
    if (__this_00 != (System_Collections_Generic_Dictionary_int__TextureHandle__o *)0x0) {
      System_Collections_Generic_Dictionary<int__Color>__get_Item
                (&UStack_18,__this_00,index,
                 _Method_System_Collections_Generic_Dictionary<int__Color>_get_Item__);
      (__return_storage_ptr__->fields).r = (float)UStack_18.fields.handle.fields.m_Value;
      (__return_storage_ptr__->fields).g = (float)UStack_18.fields.handle.fields.m_Version;
      *(undefined8 *)&(__return_storage_ptr__->fields).b = UStack_18.fields._8_8_;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Color_o *)(*pcVar1)();
  return pUVar3;
}


// RVA 0x2023900


void MoreMountains_Tools_MMColors__InitializeDictionary(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMColors_StaticFields *pMVar3;
  code *pcVar4;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this;
  System_Collections_Generic_Dictionary_int__Color__o **ppSVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Color_Fields UStack_18;
  
  __this = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
            *)func_0x00018044fd60(System_Collections_Generic_Dictionary<int__Color>_TypeInfo);
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this,_Method_System_Collections_Generic_Dictionary<int__Color>__ctor__);
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  if (__this == (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
                 *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->AliceBlue).fields.r;
  UStack_18.g = (pMVar3->AliceBlue).fields.g;
  UStack_18.b = (pMVar3->AliceBlue).fields.b;
  UStack_18.a = (pMVar3->AliceBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->AntiqueWhite).fields.r;
  UStack_18.g = (pMVar3->AntiqueWhite).fields.g;
  UStack_18.b = (pMVar3->AntiqueWhite).fields.b;
  UStack_18.a = (pMVar3->AntiqueWhite).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,1,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Aqua).fields.r;
  UStack_18.g = (pMVar3->Aqua).fields.g;
  UStack_18.b = (pMVar3->Aqua).fields.b;
  UStack_18.a = (pMVar3->Aqua).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,2,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Aquamarine).fields.r;
  UStack_18.g = (pMVar3->Aquamarine).fields.g;
  UStack_18.b = (pMVar3->Aquamarine).fields.b;
  UStack_18.a = (pMVar3->Aquamarine).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,3,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Azure).fields.r;
  UStack_18.g = (pMVar3->Azure).fields.g;
  UStack_18.b = (pMVar3->Azure).fields.b;
  UStack_18.a = (pMVar3->Azure).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,4,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Beige).fields.r;
  UStack_18.g = (pMVar3->Beige).fields.g;
  UStack_18.b = (pMVar3->Beige).fields.b;
  UStack_18.a = (pMVar3->Beige).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,5,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Bisque).fields.r;
  UStack_18.g = (pMVar3->Bisque).fields.g;
  UStack_18.b = (pMVar3->Bisque).fields.b;
  UStack_18.a = (pMVar3->Bisque).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,6,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Black).fields.r;
  UStack_18.g = (pMVar3->Black).fields.g;
  UStack_18.b = (pMVar3->Black).fields.b;
  UStack_18.a = (pMVar3->Black).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,7,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->BlanchedAlmond).fields.r;
  UStack_18.g = (pMVar3->BlanchedAlmond).fields.g;
  UStack_18.b = (pMVar3->BlanchedAlmond).fields.b;
  UStack_18.a = (pMVar3->BlanchedAlmond).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,8,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Blue).fields.r;
  UStack_18.g = (pMVar3->Blue).fields.g;
  UStack_18.b = (pMVar3->Blue).fields.b;
  UStack_18.a = (pMVar3->Blue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,9,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->BlueViolet).fields.r;
  UStack_18.g = (pMVar3->BlueViolet).fields.g;
  UStack_18.b = (pMVar3->BlueViolet).fields.b;
  UStack_18.a = (pMVar3->BlueViolet).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,10,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Brown).fields.r;
  UStack_18.g = (pMVar3->Brown).fields.g;
  UStack_18.b = (pMVar3->Brown).fields.b;
  UStack_18.a = (pMVar3->Brown).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0xb,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Burlywood).fields.r;
  UStack_18.g = (pMVar3->Burlywood).fields.g;
  UStack_18.b = (pMVar3->Burlywood).fields.b;
  UStack_18.a = (pMVar3->Burlywood).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0xc,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->CadetBlue).fields.r;
  UStack_18.g = (pMVar3->CadetBlue).fields.g;
  UStack_18.b = (pMVar3->CadetBlue).fields.b;
  UStack_18.a = (pMVar3->CadetBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0xd,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Chartreuse).fields.r;
  UStack_18.g = (pMVar3->Chartreuse).fields.g;
  UStack_18.b = (pMVar3->Chartreuse).fields.b;
  UStack_18.a = (pMVar3->Chartreuse).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0xe,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Chocolate).fields.r;
  UStack_18.g = (pMVar3->Chocolate).fields.g;
  UStack_18.b = (pMVar3->Chocolate).fields.b;
  UStack_18.a = (pMVar3->Chocolate).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0xf,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Coral).fields.r;
  UStack_18.g = (pMVar3->Coral).fields.g;
  UStack_18.b = (pMVar3->Coral).fields.b;
  UStack_18.a = (pMVar3->Coral).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x10,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->CornflowerBlue).fields.r;
  UStack_18.g = (pMVar3->CornflowerBlue).fields.g;
  UStack_18.b = (pMVar3->CornflowerBlue).fields.b;
  UStack_18.a = (pMVar3->CornflowerBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x11,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Cornsilk).fields.r;
  UStack_18.g = (pMVar3->Cornsilk).fields.g;
  UStack_18.b = (pMVar3->Cornsilk).fields.b;
  UStack_18.a = (pMVar3->Cornsilk).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x12,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Crimson).fields.r;
  UStack_18.g = (pMVar3->Crimson).fields.g;
  UStack_18.b = (pMVar3->Crimson).fields.b;
  UStack_18.a = (pMVar3->Crimson).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x13,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Cyan).fields.r;
  UStack_18.g = (pMVar3->Cyan).fields.g;
  UStack_18.b = (pMVar3->Cyan).fields.b;
  UStack_18.a = (pMVar3->Cyan).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x14,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkBlue).fields.r;
  UStack_18.g = (pMVar3->DarkBlue).fields.g;
  UStack_18.b = (pMVar3->DarkBlue).fields.b;
  UStack_18.a = (pMVar3->DarkBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x15,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkCyan).fields.r;
  UStack_18.g = (pMVar3->DarkCyan).fields.g;
  UStack_18.b = (pMVar3->DarkCyan).fields.b;
  UStack_18.a = (pMVar3->DarkCyan).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x16,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkGoldenrod).fields.r;
  UStack_18.g = (pMVar3->DarkGoldenrod).fields.g;
  UStack_18.b = (pMVar3->DarkGoldenrod).fields.b;
  UStack_18.a = (pMVar3->DarkGoldenrod).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x17,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkGray).fields.r;
  UStack_18.g = (pMVar3->DarkGray).fields.g;
  UStack_18.b = (pMVar3->DarkGray).fields.b;
  UStack_18.a = (pMVar3->DarkGray).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x18,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkGreen).fields.r;
  UStack_18.g = (pMVar3->DarkGreen).fields.g;
  UStack_18.b = (pMVar3->DarkGreen).fields.b;
  UStack_18.a = (pMVar3->DarkGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x19,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkKhaki).fields.r;
  UStack_18.g = (pMVar3->DarkKhaki).fields.g;
  UStack_18.b = (pMVar3->DarkKhaki).fields.b;
  UStack_18.a = (pMVar3->DarkKhaki).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x1a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkMagenta).fields.r;
  UStack_18.g = (pMVar3->DarkMagenta).fields.g;
  UStack_18.b = (pMVar3->DarkMagenta).fields.b;
  UStack_18.a = (pMVar3->DarkMagenta).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x1b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkOliveGreen).fields.r;
  UStack_18.g = (pMVar3->DarkOliveGreen).fields.g;
  UStack_18.b = (pMVar3->DarkOliveGreen).fields.b;
  UStack_18.a = (pMVar3->DarkOliveGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x1c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkOrange).fields.r;
  UStack_18.g = (pMVar3->DarkOrange).fields.g;
  UStack_18.b = (pMVar3->DarkOrange).fields.b;
  UStack_18.a = (pMVar3->DarkOrange).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x1d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkOrchid).fields.r;
  UStack_18.g = (pMVar3->DarkOrchid).fields.g;
  UStack_18.b = (pMVar3->DarkOrchid).fields.b;
  UStack_18.a = (pMVar3->DarkOrchid).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x1e,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkRed).fields.r;
  UStack_18.g = (pMVar3->DarkRed).fields.g;
  UStack_18.b = (pMVar3->DarkRed).fields.b;
  UStack_18.a = (pMVar3->DarkRed).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x1f,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkSalmon).fields.r;
  UStack_18.g = (pMVar3->DarkSalmon).fields.g;
  UStack_18.b = (pMVar3->DarkSalmon).fields.b;
  UStack_18.a = (pMVar3->DarkSalmon).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x20,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkSeaGreen).fields.r;
  UStack_18.g = (pMVar3->DarkSeaGreen).fields.g;
  UStack_18.b = (pMVar3->DarkSeaGreen).fields.b;
  UStack_18.a = (pMVar3->DarkSeaGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x21,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkSlateBlue).fields.r;
  UStack_18.g = (pMVar3->DarkSlateBlue).fields.g;
  UStack_18.b = (pMVar3->DarkSlateBlue).fields.b;
  UStack_18.a = (pMVar3->DarkSlateBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x22,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkSlateGray).fields.r;
  UStack_18.g = (pMVar3->DarkSlateGray).fields.g;
  UStack_18.b = (pMVar3->DarkSlateGray).fields.b;
  UStack_18.a = (pMVar3->DarkSlateGray).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x23,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkTurquoise).fields.r;
  UStack_18.g = (pMVar3->DarkTurquoise).fields.g;
  UStack_18.b = (pMVar3->DarkTurquoise).fields.b;
  UStack_18.a = (pMVar3->DarkTurquoise).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x24,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DarkViolet).fields.r;
  UStack_18.g = (pMVar3->DarkViolet).fields.g;
  UStack_18.b = (pMVar3->DarkViolet).fields.b;
  UStack_18.a = (pMVar3->DarkViolet).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x25,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DeepPink).fields.r;
  UStack_18.g = (pMVar3->DeepPink).fields.g;
  UStack_18.b = (pMVar3->DeepPink).fields.b;
  UStack_18.a = (pMVar3->DeepPink).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x26,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DeepSkyBlue).fields.r;
  UStack_18.g = (pMVar3->DeepSkyBlue).fields.g;
  UStack_18.b = (pMVar3->DeepSkyBlue).fields.b;
  UStack_18.a = (pMVar3->DeepSkyBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x27,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DimGray).fields.r;
  UStack_18.g = (pMVar3->DimGray).fields.g;
  UStack_18.b = (pMVar3->DimGray).fields.b;
  UStack_18.a = (pMVar3->DimGray).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x28,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->DodgerBlue).fields.r;
  UStack_18.g = (pMVar3->DodgerBlue).fields.g;
  UStack_18.b = (pMVar3->DodgerBlue).fields.b;
  UStack_18.a = (pMVar3->DodgerBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x29,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->FireBrick).fields.r;
  UStack_18.g = (pMVar3->FireBrick).fields.g;
  UStack_18.b = (pMVar3->FireBrick).fields.b;
  UStack_18.a = (pMVar3->FireBrick).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x2a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->FloralWhite).fields.r;
  UStack_18.g = (pMVar3->FloralWhite).fields.g;
  UStack_18.b = (pMVar3->FloralWhite).fields.b;
  UStack_18.a = (pMVar3->FloralWhite).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x2b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->ForestGreen).fields.r;
  UStack_18.g = (pMVar3->ForestGreen).fields.g;
  UStack_18.b = (pMVar3->ForestGreen).fields.b;
  UStack_18.a = (pMVar3->ForestGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x2c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Fuchsia).fields.r;
  UStack_18.g = (pMVar3->Fuchsia).fields.g;
  UStack_18.b = (pMVar3->Fuchsia).fields.b;
  UStack_18.a = (pMVar3->Fuchsia).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x2d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Gainsboro).fields.r;
  UStack_18.g = (pMVar3->Gainsboro).fields.g;
  UStack_18.b = (pMVar3->Gainsboro).fields.b;
  UStack_18.a = (pMVar3->Gainsboro).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x2e,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->GhostWhite).fields.r;
  UStack_18.g = (pMVar3->GhostWhite).fields.g;
  UStack_18.b = (pMVar3->GhostWhite).fields.b;
  UStack_18.a = (pMVar3->GhostWhite).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x2f,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Gold).fields.r;
  UStack_18.g = (pMVar3->Gold).fields.g;
  UStack_18.b = (pMVar3->Gold).fields.b;
  UStack_18.a = (pMVar3->Gold).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x30,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Goldenrod).fields.r;
  UStack_18.g = (pMVar3->Goldenrod).fields.g;
  UStack_18.b = (pMVar3->Goldenrod).fields.b;
  UStack_18.a = (pMVar3->Goldenrod).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x31,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Gray).fields.r;
  UStack_18.g = (pMVar3->Gray).fields.g;
  UStack_18.b = (pMVar3->Gray).fields.b;
  UStack_18.a = (pMVar3->Gray).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x32,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Green).fields.r;
  UStack_18.g = (pMVar3->Green).fields.g;
  UStack_18.b = (pMVar3->Green).fields.b;
  UStack_18.a = (pMVar3->Green).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x33,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->GreenYellow).fields.r;
  UStack_18.g = (pMVar3->GreenYellow).fields.g;
  UStack_18.b = (pMVar3->GreenYellow).fields.b;
  UStack_18.a = (pMVar3->GreenYellow).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x34,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Honeydew).fields.r;
  UStack_18.g = (pMVar3->Honeydew).fields.g;
  UStack_18.b = (pMVar3->Honeydew).fields.b;
  UStack_18.a = (pMVar3->Honeydew).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x35,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->HotPink).fields.r;
  UStack_18.g = (pMVar3->HotPink).fields.g;
  UStack_18.b = (pMVar3->HotPink).fields.b;
  UStack_18.a = (pMVar3->HotPink).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x36,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->IndianRed).fields.r;
  UStack_18.g = (pMVar3->IndianRed).fields.g;
  UStack_18.b = (pMVar3->IndianRed).fields.b;
  UStack_18.a = (pMVar3->IndianRed).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x37,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Indigo).fields.r;
  UStack_18.g = (pMVar3->Indigo).fields.g;
  UStack_18.b = (pMVar3->Indigo).fields.b;
  UStack_18.a = (pMVar3->Indigo).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x38,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Ivory).fields.r;
  UStack_18.g = (pMVar3->Ivory).fields.g;
  UStack_18.b = (pMVar3->Ivory).fields.b;
  UStack_18.a = (pMVar3->Ivory).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x39,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Khaki).fields.r;
  UStack_18.g = (pMVar3->Khaki).fields.g;
  UStack_18.b = (pMVar3->Khaki).fields.b;
  UStack_18.a = (pMVar3->Khaki).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x3a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Lavender).fields.r;
  UStack_18.g = (pMVar3->Lavender).fields.g;
  UStack_18.b = (pMVar3->Lavender).fields.b;
  UStack_18.a = (pMVar3->Lavender).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x3b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Lavenderblush).fields.r;
  UStack_18.g = (pMVar3->Lavenderblush).fields.g;
  UStack_18.b = (pMVar3->Lavenderblush).fields.b;
  UStack_18.a = (pMVar3->Lavenderblush).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x3c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LawnGreen).fields.r;
  UStack_18.g = (pMVar3->LawnGreen).fields.g;
  UStack_18.b = (pMVar3->LawnGreen).fields.b;
  UStack_18.a = (pMVar3->LawnGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x3d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LemonChiffon).fields.r;
  UStack_18.g = (pMVar3->LemonChiffon).fields.g;
  UStack_18.b = (pMVar3->LemonChiffon).fields.b;
  UStack_18.a = (pMVar3->LemonChiffon).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x3e,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightBlue).fields.r;
  UStack_18.g = (pMVar3->LightBlue).fields.g;
  UStack_18.b = (pMVar3->LightBlue).fields.b;
  UStack_18.a = (pMVar3->LightBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x3f,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightCoral).fields.r;
  UStack_18.g = (pMVar3->LightCoral).fields.g;
  UStack_18.b = (pMVar3->LightCoral).fields.b;
  UStack_18.a = (pMVar3->LightCoral).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x40,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightCyan).fields.r;
  UStack_18.g = (pMVar3->LightCyan).fields.g;
  UStack_18.b = (pMVar3->LightCyan).fields.b;
  UStack_18.a = (pMVar3->LightCyan).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x41,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightGoldenodYellow).fields.r;
  UStack_18.g = (pMVar3->LightGoldenodYellow).fields.g;
  UStack_18.b = (pMVar3->LightGoldenodYellow).fields.b;
  UStack_18.a = (pMVar3->LightGoldenodYellow).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x42,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightGray).fields.r;
  UStack_18.g = (pMVar3->LightGray).fields.g;
  UStack_18.b = (pMVar3->LightGray).fields.b;
  UStack_18.a = (pMVar3->LightGray).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x43,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightGreen).fields.r;
  UStack_18.g = (pMVar3->LightGreen).fields.g;
  UStack_18.b = (pMVar3->LightGreen).fields.b;
  UStack_18.a = (pMVar3->LightGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x44,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightPink).fields.r;
  UStack_18.g = (pMVar3->LightPink).fields.g;
  UStack_18.b = (pMVar3->LightPink).fields.b;
  UStack_18.a = (pMVar3->LightPink).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x45,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightSalmon).fields.r;
  UStack_18.g = (pMVar3->LightSalmon).fields.g;
  UStack_18.b = (pMVar3->LightSalmon).fields.b;
  UStack_18.a = (pMVar3->LightSalmon).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x46,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightSeaGreen).fields.r;
  UStack_18.g = (pMVar3->LightSeaGreen).fields.g;
  UStack_18.b = (pMVar3->LightSeaGreen).fields.b;
  UStack_18.a = (pMVar3->LightSeaGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x47,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightSkyBlue).fields.r;
  UStack_18.g = (pMVar3->LightSkyBlue).fields.g;
  UStack_18.b = (pMVar3->LightSkyBlue).fields.b;
  UStack_18.a = (pMVar3->LightSkyBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x48,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightSlateGray).fields.r;
  UStack_18.g = (pMVar3->LightSlateGray).fields.g;
  UStack_18.b = (pMVar3->LightSlateGray).fields.b;
  UStack_18.a = (pMVar3->LightSlateGray).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x49,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightSteelBlue).fields.r;
  UStack_18.g = (pMVar3->LightSteelBlue).fields.g;
  UStack_18.b = (pMVar3->LightSteelBlue).fields.b;
  UStack_18.a = (pMVar3->LightSteelBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x4a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LightYellow).fields.r;
  UStack_18.g = (pMVar3->LightYellow).fields.g;
  UStack_18.b = (pMVar3->LightYellow).fields.b;
  UStack_18.a = (pMVar3->LightYellow).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x4b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Lime).fields.r;
  UStack_18.g = (pMVar3->Lime).fields.g;
  UStack_18.b = (pMVar3->Lime).fields.b;
  UStack_18.a = (pMVar3->Lime).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x4c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->LimeGreen).fields.r;
  UStack_18.g = (pMVar3->LimeGreen).fields.g;
  UStack_18.b = (pMVar3->LimeGreen).fields.b;
  UStack_18.a = (pMVar3->LimeGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x4d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Linen).fields.r;
  UStack_18.g = (pMVar3->Linen).fields.g;
  UStack_18.b = (pMVar3->Linen).fields.b;
  UStack_18.a = (pMVar3->Linen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x4e,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Magenta).fields.r;
  UStack_18.g = (pMVar3->Magenta).fields.g;
  UStack_18.b = (pMVar3->Magenta).fields.b;
  UStack_18.a = (pMVar3->Magenta).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x4f,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Maroon).fields.r;
  UStack_18.g = (pMVar3->Maroon).fields.g;
  UStack_18.b = (pMVar3->Maroon).fields.b;
  UStack_18.a = (pMVar3->Maroon).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x50,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumAquamarine).fields.r;
  UStack_18.g = (pMVar3->MediumAquamarine).fields.g;
  UStack_18.b = (pMVar3->MediumAquamarine).fields.b;
  UStack_18.a = (pMVar3->MediumAquamarine).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x51,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumBlue).fields.r;
  UStack_18.g = (pMVar3->MediumBlue).fields.g;
  UStack_18.b = (pMVar3->MediumBlue).fields.b;
  UStack_18.a = (pMVar3->MediumBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x52,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumOrchid).fields.r;
  UStack_18.g = (pMVar3->MediumOrchid).fields.g;
  UStack_18.b = (pMVar3->MediumOrchid).fields.b;
  UStack_18.a = (pMVar3->MediumOrchid).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x53,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumPurple).fields.r;
  UStack_18.g = (pMVar3->MediumPurple).fields.g;
  UStack_18.b = (pMVar3->MediumPurple).fields.b;
  UStack_18.a = (pMVar3->MediumPurple).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x54,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumSeaGreen).fields.r;
  UStack_18.g = (pMVar3->MediumSeaGreen).fields.g;
  UStack_18.b = (pMVar3->MediumSeaGreen).fields.b;
  UStack_18.a = (pMVar3->MediumSeaGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x55,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumSlateBlue).fields.r;
  UStack_18.g = (pMVar3->MediumSlateBlue).fields.g;
  UStack_18.b = (pMVar3->MediumSlateBlue).fields.b;
  UStack_18.a = (pMVar3->MediumSlateBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x56,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumSpringGreen).fields.r;
  UStack_18.g = (pMVar3->MediumSpringGreen).fields.g;
  UStack_18.b = (pMVar3->MediumSpringGreen).fields.b;
  UStack_18.a = (pMVar3->MediumSpringGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x57,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumTurquoise).fields.r;
  UStack_18.g = (pMVar3->MediumTurquoise).fields.g;
  UStack_18.b = (pMVar3->MediumTurquoise).fields.b;
  UStack_18.a = (pMVar3->MediumTurquoise).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x58,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MediumVioletRed).fields.r;
  UStack_18.g = (pMVar3->MediumVioletRed).fields.g;
  UStack_18.b = (pMVar3->MediumVioletRed).fields.b;
  UStack_18.a = (pMVar3->MediumVioletRed).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x59,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MidnightBlue).fields.r;
  UStack_18.g = (pMVar3->MidnightBlue).fields.g;
  UStack_18.b = (pMVar3->MidnightBlue).fields.b;
  UStack_18.a = (pMVar3->MidnightBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x5a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Mintcream).fields.r;
  UStack_18.g = (pMVar3->Mintcream).fields.g;
  UStack_18.b = (pMVar3->Mintcream).fields.b;
  UStack_18.a = (pMVar3->Mintcream).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x5b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->MistyRose).fields.r;
  UStack_18.g = (pMVar3->MistyRose).fields.g;
  UStack_18.b = (pMVar3->MistyRose).fields.b;
  UStack_18.a = (pMVar3->MistyRose).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x5c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Moccasin).fields.r;
  UStack_18.g = (pMVar3->Moccasin).fields.g;
  UStack_18.b = (pMVar3->Moccasin).fields.b;
  UStack_18.a = (pMVar3->Moccasin).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x5d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->NavajoWhite).fields.r;
  UStack_18.g = (pMVar3->NavajoWhite).fields.g;
  UStack_18.b = (pMVar3->NavajoWhite).fields.b;
  UStack_18.a = (pMVar3->NavajoWhite).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x5e,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Navy).fields.r;
  UStack_18.g = (pMVar3->Navy).fields.g;
  UStack_18.b = (pMVar3->Navy).fields.b;
  UStack_18.a = (pMVar3->Navy).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x5f,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->OldLace).fields.r;
  UStack_18.g = (pMVar3->OldLace).fields.g;
  UStack_18.b = (pMVar3->OldLace).fields.b;
  UStack_18.a = (pMVar3->OldLace).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x60,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Olive).fields.r;
  UStack_18.g = (pMVar3->Olive).fields.g;
  UStack_18.b = (pMVar3->Olive).fields.b;
  UStack_18.a = (pMVar3->Olive).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x61,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Olivedrab).fields.r;
  UStack_18.g = (pMVar3->Olivedrab).fields.g;
  UStack_18.b = (pMVar3->Olivedrab).fields.b;
  UStack_18.a = (pMVar3->Olivedrab).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x62,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Orange).fields.r;
  UStack_18.g = (pMVar3->Orange).fields.g;
  UStack_18.b = (pMVar3->Orange).fields.b;
  UStack_18.a = (pMVar3->Orange).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,99,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Orangered).fields.r;
  UStack_18.g = (pMVar3->Orangered).fields.g;
  UStack_18.b = (pMVar3->Orangered).fields.b;
  UStack_18.a = (pMVar3->Orangered).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,100,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Orchid).fields.r;
  UStack_18.g = (pMVar3->Orchid).fields.g;
  UStack_18.b = (pMVar3->Orchid).fields.b;
  UStack_18.a = (pMVar3->Orchid).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x65,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->PaleGoldenrod).fields.r;
  UStack_18.g = (pMVar3->PaleGoldenrod).fields.g;
  UStack_18.b = (pMVar3->PaleGoldenrod).fields.b;
  UStack_18.a = (pMVar3->PaleGoldenrod).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x66,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->PaleGreen).fields.r;
  UStack_18.g = (pMVar3->PaleGreen).fields.g;
  UStack_18.b = (pMVar3->PaleGreen).fields.b;
  UStack_18.a = (pMVar3->PaleGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x67,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->PaleTurquoise).fields.r;
  UStack_18.g = (pMVar3->PaleTurquoise).fields.g;
  UStack_18.b = (pMVar3->PaleTurquoise).fields.b;
  UStack_18.a = (pMVar3->PaleTurquoise).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x68,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->PaleVioletred).fields.r;
  UStack_18.g = (pMVar3->PaleVioletred).fields.g;
  UStack_18.b = (pMVar3->PaleVioletred).fields.b;
  UStack_18.a = (pMVar3->PaleVioletred).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x69,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->PapayaWhip).fields.r;
  UStack_18.g = (pMVar3->PapayaWhip).fields.g;
  UStack_18.b = (pMVar3->PapayaWhip).fields.b;
  UStack_18.a = (pMVar3->PapayaWhip).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x6a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->PeachPuff).fields.r;
  UStack_18.g = (pMVar3->PeachPuff).fields.g;
  UStack_18.b = (pMVar3->PeachPuff).fields.b;
  UStack_18.a = (pMVar3->PeachPuff).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x6b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Peru).fields.r;
  UStack_18.g = (pMVar3->Peru).fields.g;
  UStack_18.b = (pMVar3->Peru).fields.b;
  UStack_18.a = (pMVar3->Peru).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x6c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Pink).fields.r;
  UStack_18.g = (pMVar3->Pink).fields.g;
  UStack_18.b = (pMVar3->Pink).fields.b;
  UStack_18.a = (pMVar3->Pink).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x6d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Plum).fields.r;
  UStack_18.g = (pMVar3->Plum).fields.g;
  UStack_18.b = (pMVar3->Plum).fields.b;
  UStack_18.a = (pMVar3->Plum).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x6e,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->PowderBlue).fields.r;
  UStack_18.g = (pMVar3->PowderBlue).fields.g;
  UStack_18.b = (pMVar3->PowderBlue).fields.b;
  UStack_18.a = (pMVar3->PowderBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x6f,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Purple).fields.r;
  UStack_18.g = (pMVar3->Purple).fields.g;
  UStack_18.b = (pMVar3->Purple).fields.b;
  UStack_18.a = (pMVar3->Purple).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x70,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Red).fields.r;
  UStack_18.g = (pMVar3->Red).fields.g;
  UStack_18.b = (pMVar3->Red).fields.b;
  UStack_18.a = (pMVar3->Red).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x71,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->RosyBrown).fields.r;
  UStack_18.g = (pMVar3->RosyBrown).fields.g;
  UStack_18.b = (pMVar3->RosyBrown).fields.b;
  UStack_18.a = (pMVar3->RosyBrown).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x72,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->RoyalBlue).fields.r;
  UStack_18.g = (pMVar3->RoyalBlue).fields.g;
  UStack_18.b = (pMVar3->RoyalBlue).fields.b;
  UStack_18.a = (pMVar3->RoyalBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x73,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SaddleBrown).fields.r;
  UStack_18.g = (pMVar3->SaddleBrown).fields.g;
  UStack_18.b = (pMVar3->SaddleBrown).fields.b;
  UStack_18.a = (pMVar3->SaddleBrown).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x74,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Salmon).fields.r;
  UStack_18.g = (pMVar3->Salmon).fields.g;
  UStack_18.b = (pMVar3->Salmon).fields.b;
  UStack_18.a = (pMVar3->Salmon).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x75,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SandyBrown).fields.r;
  UStack_18.g = (pMVar3->SandyBrown).fields.g;
  UStack_18.b = (pMVar3->SandyBrown).fields.b;
  UStack_18.a = (pMVar3->SandyBrown).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x76,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SeaGreen).fields.r;
  UStack_18.g = (pMVar3->SeaGreen).fields.g;
  UStack_18.b = (pMVar3->SeaGreen).fields.b;
  UStack_18.a = (pMVar3->SeaGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x77,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Seashell).fields.r;
  UStack_18.g = (pMVar3->Seashell).fields.g;
  UStack_18.b = (pMVar3->Seashell).fields.b;
  UStack_18.a = (pMVar3->Seashell).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x78,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Sienna).fields.r;
  UStack_18.g = (pMVar3->Sienna).fields.g;
  UStack_18.b = (pMVar3->Sienna).fields.b;
  UStack_18.a = (pMVar3->Sienna).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x79,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Silver).fields.r;
  UStack_18.g = (pMVar3->Silver).fields.g;
  UStack_18.b = (pMVar3->Silver).fields.b;
  UStack_18.a = (pMVar3->Silver).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x7a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SkyBlue).fields.r;
  UStack_18.g = (pMVar3->SkyBlue).fields.g;
  UStack_18.b = (pMVar3->SkyBlue).fields.b;
  UStack_18.a = (pMVar3->SkyBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x7b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SlateBlue).fields.r;
  UStack_18.g = (pMVar3->SlateBlue).fields.g;
  UStack_18.b = (pMVar3->SlateBlue).fields.b;
  UStack_18.a = (pMVar3->SlateBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x7c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SlateGray).fields.r;
  UStack_18.g = (pMVar3->SlateGray).fields.g;
  UStack_18.b = (pMVar3->SlateGray).fields.b;
  UStack_18.a = (pMVar3->SlateGray).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x7d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Snow).fields.r;
  UStack_18.g = (pMVar3->Snow).fields.g;
  UStack_18.b = (pMVar3->Snow).fields.b;
  UStack_18.a = (pMVar3->Snow).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x7e,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SpringGreen).fields.r;
  UStack_18.g = (pMVar3->SpringGreen).fields.g;
  UStack_18.b = (pMVar3->SpringGreen).fields.b;
  UStack_18.a = (pMVar3->SpringGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x7f,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->SteelBlue).fields.r;
  UStack_18.g = (pMVar3->SteelBlue).fields.g;
  UStack_18.b = (pMVar3->SteelBlue).fields.b;
  UStack_18.a = (pMVar3->SteelBlue).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x80,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Tan).fields.r;
  UStack_18.g = (pMVar3->Tan).fields.g;
  UStack_18.b = (pMVar3->Tan).fields.b;
  UStack_18.a = (pMVar3->Tan).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x81,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Teal).fields.r;
  UStack_18.g = (pMVar3->Teal).fields.g;
  UStack_18.b = (pMVar3->Teal).fields.b;
  UStack_18.a = (pMVar3->Teal).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x82,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Thistle).fields.r;
  UStack_18.g = (pMVar3->Thistle).fields.g;
  UStack_18.b = (pMVar3->Thistle).fields.b;
  UStack_18.a = (pMVar3->Thistle).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x83,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Tomato).fields.r;
  UStack_18.g = (pMVar3->Tomato).fields.g;
  UStack_18.b = (pMVar3->Tomato).fields.b;
  UStack_18.a = (pMVar3->Tomato).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x84,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Turquoise).fields.r;
  UStack_18.g = (pMVar3->Turquoise).fields.g;
  UStack_18.b = (pMVar3->Turquoise).fields.b;
  UStack_18.a = (pMVar3->Turquoise).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x85,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Violet).fields.r;
  UStack_18.g = (pMVar3->Violet).fields.g;
  UStack_18.b = (pMVar3->Violet).fields.b;
  UStack_18.a = (pMVar3->Violet).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x86,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Wheat).fields.r;
  UStack_18.g = (pMVar3->Wheat).fields.g;
  UStack_18.b = (pMVar3->Wheat).fields.b;
  UStack_18.a = (pMVar3->Wheat).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x87,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->White).fields.r;
  UStack_18.g = (pMVar3->White).fields.g;
  UStack_18.b = (pMVar3->White).fields.b;
  UStack_18.a = (pMVar3->White).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x88,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->WhiteSmoke).fields.r;
  UStack_18.g = (pMVar3->WhiteSmoke).fields.g;
  UStack_18.b = (pMVar3->WhiteSmoke).fields.b;
  UStack_18.a = (pMVar3->WhiteSmoke).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x89,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->Yellow).fields.r;
  UStack_18.g = (pMVar3->Yellow).fields.g;
  UStack_18.b = (pMVar3->Yellow).fields.b;
  UStack_18.a = (pMVar3->Yellow).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x8a,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->YellowGreen).fields.r;
  UStack_18.g = (pMVar3->YellowGreen).fields.g;
  UStack_18.b = (pMVar3->YellowGreen).fields.b;
  UStack_18.a = (pMVar3->YellowGreen).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x8b,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->ReunoYellow).fields.r;
  UStack_18.g = (pMVar3->ReunoYellow).fields.g;
  UStack_18.b = (pMVar3->ReunoYellow).fields.b;
  UStack_18.a = (pMVar3->ReunoYellow).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x8c,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  pMVar3 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_18.r = (pMVar3->BestRed).fields.r;
  UStack_18.g = (pMVar3->BestRed).fields.g;
  UStack_18.b = (pMVar3->BestRed).fields.b;
  UStack_18.a = (pMVar3->BestRed).fields.a;
  System_Collections_Generic_Dictionary<int__Color>__Add
            ((System_Collections_Generic_Dictionary_int__Color__o *)__this,0x8d,
             (UnityEngine_Color_o *)&UStack_18,
             _Method_System_Collections_Generic_Dictionary<int__Color>_Add__);
  MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary =
       (System_Collections_Generic_Dictionary_int__Color__o *)__this;
  ppSVar5 = &MoreMountains_Tools_MMColors_TypeInfo->static_fields->ColorDictionary;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppSVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2025730


UnityEngine_Color_o *
MoreMountains_Tools_MMColors__MMRandomColor
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *color,
          UnityEngine_Color_o *min,UnityEngine_Color_o *max,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (max->fields).r;
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  fVar1 = UnityEngine_Random__Range((min->fields).r,fVar2);
  fVar2 = (max->fields).g;
  (__return_storage_ptr__->fields).r = fVar1;
  fVar1 = UnityEngine_Random__Range((min->fields).g,fVar2);
  fVar2 = (max->fields).b;
  (__return_storage_ptr__->fields).g = fVar1;
  fVar1 = UnityEngine_Random__Range((min->fields).b,fVar2);
  fVar2 = (max->fields).a;
  (__return_storage_ptr__->fields).b = fVar1;
  fVar2 = UnityEngine_Random__Range((min->fields).a,fVar2);
  (__return_storage_ptr__->fields).a = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x2023510


UnityEngine_Gradient_o *
MoreMountains_Tools_MMColors__FlatGradient
          (UnityEngine_Color32_o color,float alpha,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gradient_o *pUVar2;
  UnityEngine_GradientColorKey_array *value;
  UnityEngine_GradientAlphaKey_array *value_00;
  byte bStackX_9;
  byte bStackX_a;
  byte bStackX_b;
  float afStackX_20 [2];
  float afStack_88 [4];
  UnityEngine_Color_o UStack_78;
  UnityEngine_GradientColorKey_o UStack_68;
  UnityEngine_GradientColorKey_o aUStack_50 [2];
  
  pUVar2 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
  UnityEngine_Gradient___ctor(pUVar2);
  value = (UnityEngine_GradientColorKey_array *)
          func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
  UStack_68.fields.color.fields.r = 0.0;
  UStack_68.fields.color.fields.g = 0.0;
  UStack_68.fields.color.fields.b = 0.0;
  UStack_68.fields.color.fields.a = 0.0;
  UStack_68.fields.time = 0.0;
  bStackX_9 = color.fields.rgba._1_1_;
  UStack_78.fields.r = (float)(color.fields.rgba & 0xff) / 255.0;
  bStackX_a = color.fields.rgba._2_1_;
  bStackX_b = color.fields.rgba._3_1_;
  UStack_78.fields.g = (float)bStackX_9 / 255.0;
  UStack_78.fields.b = (float)bStackX_a / 255.0;
  UStack_78.fields.a = (float)bStackX_b / 255.0;
  UnityEngine_GradientColorKey___ctor(&UStack_68,&UStack_78,0.0);
  if (value == (UnityEngine_GradientColorKey_array *)0x0) goto code_r0x00018202378b;
  if ((int)value->max_length != 0) {
    value->m_Items[0].fields.color.fields.r = UStack_68.fields.color.fields.r;
    value->m_Items[0].fields.color.fields.g = UStack_68.fields.color.fields.g;
    value->m_Items[0].fields.color.fields.b = UStack_68.fields.color.fields.b;
    value->m_Items[0].fields.color.fields.a = UStack_68.fields.color.fields.a;
    value->m_Items[0].fields.time = UStack_68.fields.time;
    aUStack_50[0].fields.color.fields.r = 0.0;
    aUStack_50[0].fields.color.fields.g = 0.0;
    aUStack_50[0].fields.color.fields.b = 0.0;
    aUStack_50[0].fields.color.fields.a = 0.0;
    aUStack_50[0].fields.time = 0.0;
    UStack_78.fields.r = (float)(color.fields.rgba & 0xff) / 255.0;
    UStack_78.fields.g = (float)bStackX_9 / 255.0;
    UStack_78.fields.b = (float)bStackX_a / 255.0;
    UStack_78.fields.a = (float)bStackX_b / 255.0;
    UnityEngine_GradientColorKey___ctor(aUStack_50,&UStack_78,1.0);
    if (1 < (uint)value->max_length) {
      value->m_Items[1].fields.color.fields.r = aUStack_50[0].fields.color.fields.r;
      value->m_Items[1].fields.color.fields.g = aUStack_50[0].fields.color.fields.g;
      value->m_Items[1].fields.color.fields.b = aUStack_50[0].fields.color.fields.b;
      value->m_Items[1].fields.color.fields.a = aUStack_50[0].fields.color.fields.a;
      value->m_Items[1].fields.time = aUStack_50[0].fields.time;
      if (pUVar2 != (UnityEngine_Gradient_o *)0x0) {
        UnityEngine_Gradient__set_colorKeys(pUVar2,value);
        value_00 = (UnityEngine_GradientAlphaKey_array *)
                   func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo,2);
        afStackX_20[0] = 0.0;
        afStackX_20[1] = 0.0;
        System_ValueTuple<float__float>___ctor
                  ((UnityEngine_Splines_SplineUtility_Segment_o)afStackX_20,alpha,0.0);
        if (value_00 != (UnityEngine_GradientAlphaKey_array *)0x0) {
          if ((int)value_00->max_length != 0) {
            value_00->m_Items[0].fields.time = afStackX_20[1];
            value_00->m_Items[0].fields.alpha = afStackX_20[0];
            afStack_88[0] = 0.0;
            afStack_88[1] = 0.0;
            System_ValueTuple<float__float>___ctor
                      ((UnityEngine_Splines_SplineUtility_Segment_o)afStack_88,alpha,1.0);
            if (1 < (uint)value_00->max_length) {
              value_00->m_Items[1].fields.alpha = afStack_88[0];
              value_00->m_Items[1].fields.time = afStack_88[1];
              UnityEngine_Gradient__set_alphaKeys(pUVar2,value_00);
              return pUVar2;
            }
          }
          goto code_r0x000182023791;
        }
      }
code_r0x00018202378b:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar2 = (UnityEngine_Gradient_o *)(*pcVar1)();
      return pUVar2;
    }
  }
code_r0x000182023791:
  FUN_18044fdb0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Gradient_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x2025970


UnityEngine_Gradient_o *
MoreMountains_Tools_MMColors__SimpleGradient
          (UnityEngine_Color32_o startColor,UnityEngine_Color32_o endColor,float startAlpha,
          float endAlpha,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gradient_o *pUVar2;
  UnityEngine_GradientColorKey_array *value;
  UnityEngine_GradientAlphaKey_array *value_00;
  byte bStackX_9;
  byte bStackX_a;
  byte bStackX_b;
  byte bStackX_11;
  byte bStackX_12;
  byte bStackX_13;
  float afStack_98 [2];
  float afStack_90 [2];
  UnityEngine_Color_o UStack_88;
  UnityEngine_GradientColorKey_o UStack_78;
  UnityEngine_GradientColorKey_o aUStack_60 [3];
  
  pUVar2 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
  UnityEngine_Gradient___ctor(pUVar2);
  value = (UnityEngine_GradientColorKey_array *)
          func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
  UStack_78.fields.color.fields.r = 0.0;
  UStack_78.fields.color.fields.g = 0.0;
  UStack_78.fields.color.fields.b = 0.0;
  UStack_78.fields.color.fields.a = 0.0;
  UStack_78.fields.time = 0.0;
  bStackX_9 = startColor.fields.rgba._1_1_;
  UStack_88.fields.r = (float)(startColor.fields.rgba & 0xff) / 255.0;
  bStackX_a = startColor.fields.rgba._2_1_;
  bStackX_b = startColor.fields.rgba._3_1_;
  UStack_88.fields.g = (float)bStackX_9 / 255.0;
  UStack_88.fields.b = (float)bStackX_a / 255.0;
  UStack_88.fields.a = (float)bStackX_b / 255.0;
  UnityEngine_GradientColorKey___ctor(&UStack_78,&UStack_88,0.0);
  if (value == (UnityEngine_GradientColorKey_array *)0x0) goto code_r0x000182025c04;
  if ((int)value->max_length != 0) {
    value->m_Items[0].fields.color.fields.r = UStack_78.fields.color.fields.r;
    value->m_Items[0].fields.color.fields.g = UStack_78.fields.color.fields.g;
    value->m_Items[0].fields.color.fields.b = UStack_78.fields.color.fields.b;
    value->m_Items[0].fields.color.fields.a = UStack_78.fields.color.fields.a;
    value->m_Items[0].fields.time = UStack_78.fields.time;
    aUStack_60[0].fields.color.fields.r = 0.0;
    aUStack_60[0].fields.color.fields.g = 0.0;
    aUStack_60[0].fields.color.fields.b = 0.0;
    aUStack_60[0].fields.color.fields.a = 0.0;
    aUStack_60[0].fields.time = 0.0;
    bStackX_11 = endColor.fields.rgba._1_1_;
    bStackX_12 = endColor.fields.rgba._2_1_;
    UStack_88.fields.r = (float)(endColor.fields.rgba & 0xff) / 255.0;
    UStack_88.fields.g = (float)bStackX_11 / 255.0;
    bStackX_13 = endColor.fields.rgba._3_1_;
    UStack_88.fields.b = (float)bStackX_12 / 255.0;
    UStack_88.fields.a = (float)bStackX_13 / 255.0;
    UnityEngine_GradientColorKey___ctor(aUStack_60,&UStack_88,1.0);
    if (1 < (uint)value->max_length) {
      value->m_Items[1].fields.color.fields.r = aUStack_60[0].fields.color.fields.r;
      value->m_Items[1].fields.color.fields.g = aUStack_60[0].fields.color.fields.g;
      value->m_Items[1].fields.color.fields.b = aUStack_60[0].fields.color.fields.b;
      value->m_Items[1].fields.color.fields.a = aUStack_60[0].fields.color.fields.a;
      value->m_Items[1].fields.time = aUStack_60[0].fields.time;
      if (pUVar2 != (UnityEngine_Gradient_o *)0x0) {
        UnityEngine_Gradient__set_colorKeys(pUVar2,value);
        value_00 = (UnityEngine_GradientAlphaKey_array *)
                   func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo,2);
        afStack_98[0] = 0.0;
        afStack_98[1] = 0.0;
        System_ValueTuple<float__float>___ctor
                  ((UnityEngine_Splines_SplineUtility_Segment_o)afStack_98,startAlpha,0.0);
        if (value_00 != (UnityEngine_GradientAlphaKey_array *)0x0) {
          if ((int)value_00->max_length != 0) {
            value_00->m_Items[0].fields.time = afStack_98[1];
            value_00->m_Items[0].fields.alpha = afStack_98[0];
            afStack_90[0] = 0.0;
            afStack_90[1] = 0.0;
            System_ValueTuple<float__float>___ctor
                      ((UnityEngine_Splines_SplineUtility_Segment_o)afStack_90,endAlpha,1.0);
            if (1 < (uint)value_00->max_length) {
              value_00->m_Items[1].fields.alpha = afStack_90[0];
              value_00->m_Items[1].fields.time = afStack_90[1];
              UnityEngine_Gradient__set_alphaKeys(pUVar2,value_00);
              return pUVar2;
            }
          }
          goto code_r0x000182025c0a;
        }
      }
code_r0x000182025c04:
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar2 = (UnityEngine_Gradient_o *)(*pcVar1)();
      return pUVar2;
    }
  }
code_r0x000182025c0a:
  FUN_18044fdb0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Gradient_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x20254e0


UnityEngine_Color_o *
MoreMountains_Tools_MMColors__MMColorize
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_Color_o *originalColor,
          UnityEngine_Color_o *targetColor,int32_t coloringMode,float lerpAmount,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Color_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float afStackX_8 [2];
  float afStackX_10 [4];
  float afStackX_20 [2];
  float fStack_58;
  float fStack_54;
  float afStack_50 [2];
  UnityEngine_Color_Fields aUStack_48 [3];
  
  afStack_50[0] = 0.0;
  fStack_54 = 0.0;
  afStackX_8[0] = 0.0;
  fStack_58 = 0.0;
  afStackX_10[0] = 0.0;
  afStackX_20[0] = 0.0;
  if (coloringMode == 0) {
    aUStack_48[0].r = (originalColor->fields).r;
    aUStack_48[0].g = (originalColor->fields).g;
    aUStack_48[0].b = (originalColor->fields).b;
    aUStack_48[0].a = (originalColor->fields).a;
    UnityEngine_Color__RGBToHSV
              ((UnityEngine_Color_o *)aUStack_48,afStack_50,&fStack_54,afStackX_8)
    ;
    aUStack_48[0].r = (targetColor->fields).r;
    aUStack_48[0].g = (targetColor->fields).g;
    aUStack_48[0].b = (targetColor->fields).b;
    aUStack_48[0].a = (targetColor->fields).a;
    UnityEngine_Color__RGBToHSV
              ((UnityEngine_Color_o *)aUStack_48,&fStack_58,afStackX_10,afStackX_20);
    pUVar7 = UnityEngine_Color__HSVToRGB
                       ((UnityEngine_Color_o *)aUStack_48,fStack_58,afStackX_10[0],
                        afStackX_20[0] * afStackX_8[0],true);
    fVar8 = (originalColor->fields).a * (targetColor->fields).a;
    fVar11 = (pUVar7->fields).r;
    fVar9 = (pUVar7->fields).g;
    fVar10 = (pUVar7->fields).b;
  }
  else if (coloringMode == 1) {
    fVar11 = (targetColor->fields).r * (originalColor->fields).r;
    fVar9 = (targetColor->fields).g * (originalColor->fields).g;
    fVar10 = (targetColor->fields).b * (originalColor->fields).b;
    fVar8 = (targetColor->fields).a * (originalColor->fields).a;
  }
  else if (coloringMode == 2) {
    fVar11 = (targetColor->fields).r;
    fVar9 = (targetColor->fields).g;
    fVar10 = (targetColor->fields).b;
    fVar8 = (targetColor->fields).a;
  }
  else if (coloringMode == 3) {
    fVar11 = (targetColor->fields).r;
    fVar9 = (targetColor->fields).g;
    fVar10 = (targetColor->fields).b;
    fVar8 = (originalColor->fields).a;
  }
  else if (coloringMode == 4) {
    fVar11 = (targetColor->fields).r + (originalColor->fields).r;
    fVar9 = (targetColor->fields).g + (originalColor->fields).g;
    fVar10 = (targetColor->fields).b + (originalColor->fields).b;
    fVar8 = (targetColor->fields).a + (originalColor->fields).a;
  }
  else {
    fVar9 = 1.0;
    fVar10 = 1.0;
    fVar8 = 1.0;
    fVar11 = 1.0;
  }
  fVar1 = (originalColor->fields).r;
  if (lerpAmount < 0.0) {
    lerpAmount = 0.0;
  }
  else if (1.0 < lerpAmount) {
    lerpAmount = 1.0;
  }
  fVar2 = (originalColor->fields).g;
  fVar3 = (originalColor->fields).b;
  fVar4 = (originalColor->fields).a;
  fVar5 = (originalColor->fields).g;
  fVar6 = (originalColor->fields).b;
  (__return_storage_ptr__->fields).r = (fVar11 - fVar1) * lerpAmount + fVar1;
  fVar11 = (originalColor->fields).a;
  (__return_storage_ptr__->fields).g = (fVar9 - fVar2) * lerpAmount + fVar5;
  (__return_storage_ptr__->fields).b = (fVar10 - fVar3) * lerpAmount + fVar6;
  (__return_storage_ptr__->fields).a = (fVar8 - fVar4) * lerpAmount + fVar11;
  return __return_storage_ptr__;
}


// RVA 0x2025c10


void MoreMountains_Tools_MMColors___cctor(MethodInfo *method)

{
  MoreMountains_Tools_MMColors_StaticFields *pMVar1;
  
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->ReunoYellow).fields.r = 1.0;
  (pMVar1->ReunoYellow).fields.g = 0.76862746;
  (pMVar1->ReunoYellow).fields.b = 0.0;
  (pMVar1->ReunoYellow).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->BestRed).fields.r = 1.0;
  (pMVar1->BestRed).fields.g = 0.09411765;
  (pMVar1->BestRed).fields.b = 0.0;
  (pMVar1->BestRed).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->AliceBlue).fields.r = 0.9411765;
  (pMVar1->AliceBlue).fields.g = 0.972549;
  (pMVar1->AliceBlue).fields.b = 1.0;
  (pMVar1->AliceBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->AntiqueWhite).fields.r = 0.98039216;
  (pMVar1->AntiqueWhite).fields.g = 0.92156863;
  (pMVar1->AntiqueWhite).fields.b = 0.84313726;
  (pMVar1->AntiqueWhite).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Aqua).fields.r = 0.0;
  (pMVar1->Aqua).fields.g = 1.0;
  (pMVar1->Aqua).fields.b = 1.0;
  (pMVar1->Aqua).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Aquamarine).fields.r = 0.49803922;
  (pMVar1->Aquamarine).fields.g = 1.0;
  (pMVar1->Aquamarine).fields.b = 0.83137256;
  (pMVar1->Aquamarine).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Azure).fields.r = 0.9411765;
  (pMVar1->Azure).fields.g = 1.0;
  (pMVar1->Azure).fields.b = 1.0;
  (pMVar1->Azure).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Beige).fields.r = 0.9607843;
  (pMVar1->Beige).fields.g = 0.9607843;
  (pMVar1->Beige).fields.b = 0.8627451;
  (pMVar1->Beige).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Bisque).fields.r = 1.0;
  (pMVar1->Bisque).fields.g = 0.89411765;
  (pMVar1->Bisque).fields.b = 0.76862746;
  (pMVar1->Bisque).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Black).fields.r = 0.0;
  (pMVar1->Black).fields.g = 0.0;
  (pMVar1->Black).fields.b = 0.0;
  (pMVar1->Black).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->BlanchedAlmond).fields.r = 1.0;
  (pMVar1->BlanchedAlmond).fields.g = 0.92156863;
  (pMVar1->BlanchedAlmond).fields.b = 0.8039216;
  (pMVar1->BlanchedAlmond).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Blue).fields.r = 0.0;
  (pMVar1->Blue).fields.g = 0.0;
  (pMVar1->Blue).fields.b = 1.0;
  (pMVar1->Blue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->BlueViolet).fields.r = 0.5411765;
  (pMVar1->BlueViolet).fields.g = 0.16862746;
  (pMVar1->BlueViolet).fields.b = 0.8862745;
  (pMVar1->BlueViolet).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Brown).fields.r = 0.64705884;
  (pMVar1->Brown).fields.g = 0.16470589;
  (pMVar1->Brown).fields.b = 0.16470589;
  (pMVar1->Brown).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Burlywood).fields.r = 0.87058824;
  (pMVar1->Burlywood).fields.g = 0.72156864;
  (pMVar1->Burlywood).fields.b = 0.5294118;
  (pMVar1->Burlywood).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->CadetBlue).fields.r = 0.37254903;
  (pMVar1->CadetBlue).fields.g = 0.61960787;
  (pMVar1->CadetBlue).fields.b = 0.627451;
  (pMVar1->CadetBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Chartreuse).fields.r = 0.49803922;
  (pMVar1->Chartreuse).fields.g = 1.0;
  (pMVar1->Chartreuse).fields.b = 0.0;
  (pMVar1->Chartreuse).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Chocolate).fields.r = 0.8235294;
  (pMVar1->Chocolate).fields.g = 0.4117647;
  (pMVar1->Chocolate).fields.b = 0.11764706;
  (pMVar1->Chocolate).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Coral).fields.r = 1.0;
  (pMVar1->Coral).fields.g = 0.49803922;
  (pMVar1->Coral).fields.b = 0.3137255;
  (pMVar1->Coral).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->CornflowerBlue).fields.r = 0.39215687;
  (pMVar1->CornflowerBlue).fields.g = 0.58431375;
  (pMVar1->CornflowerBlue).fields.b = 0.92941177;
  (pMVar1->CornflowerBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Cornsilk).fields.r = 1.0;
  (pMVar1->Cornsilk).fields.g = 0.972549;
  (pMVar1->Cornsilk).fields.b = 0.8627451;
  (pMVar1->Cornsilk).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Crimson).fields.r = 0.8627451;
  (pMVar1->Crimson).fields.g = 0.078431375;
  (pMVar1->Crimson).fields.b = 0.23529412;
  (pMVar1->Crimson).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Cyan).fields.r = 0.0;
  (pMVar1->Cyan).fields.g = 1.0;
  (pMVar1->Cyan).fields.b = 1.0;
  (pMVar1->Cyan).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkBlue).fields.r = 0.0;
  (pMVar1->DarkBlue).fields.g = 0.0;
  (pMVar1->DarkBlue).fields.b = 0.54509807;
  (pMVar1->DarkBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkCyan).fields.r = 0.0;
  (pMVar1->DarkCyan).fields.g = 0.54509807;
  (pMVar1->DarkCyan).fields.b = 0.54509807;
  (pMVar1->DarkCyan).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkGoldenrod).fields.r = 0.72156864;
  (pMVar1->DarkGoldenrod).fields.g = 0.5254902;
  (pMVar1->DarkGoldenrod).fields.b = 0.043137256;
  (pMVar1->DarkGoldenrod).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkGray).fields.r = 0.6627451;
  (pMVar1->DarkGray).fields.g = 0.6627451;
  (pMVar1->DarkGray).fields.b = 0.6627451;
  (pMVar1->DarkGray).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkGreen).fields.r = 0.0;
  (pMVar1->DarkGreen).fields.g = 0.39215687;
  (pMVar1->DarkGreen).fields.b = 0.0;
  (pMVar1->DarkGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkKhaki).fields.r = 0.7411765;
  (pMVar1->DarkKhaki).fields.g = 0.7176471;
  (pMVar1->DarkKhaki).fields.b = 0.41960785;
  (pMVar1->DarkKhaki).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkMagenta).fields.r = 0.54509807;
  (pMVar1->DarkMagenta).fields.g = 0.0;
  (pMVar1->DarkMagenta).fields.b = 0.54509807;
  (pMVar1->DarkMagenta).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkOliveGreen).fields.r = 0.33333334;
  (pMVar1->DarkOliveGreen).fields.g = 0.41960785;
  (pMVar1->DarkOliveGreen).fields.b = 0.18431373;
  (pMVar1->DarkOliveGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkOrange).fields.r = 1.0;
  (pMVar1->DarkOrange).fields.g = 0.54901963;
  (pMVar1->DarkOrange).fields.b = 0.0;
  (pMVar1->DarkOrange).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkOrchid).fields.r = 0.6;
  (pMVar1->DarkOrchid).fields.g = 0.19607843;
  (pMVar1->DarkOrchid).fields.b = 0.8;
  (pMVar1->DarkOrchid).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkRed).fields.r = 0.54509807;
  (pMVar1->DarkRed).fields.g = 0.0;
  (pMVar1->DarkRed).fields.b = 0.0;
  (pMVar1->DarkRed).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkSalmon).fields.r = 0.9137255;
  (pMVar1->DarkSalmon).fields.g = 0.5882353;
  (pMVar1->DarkSalmon).fields.b = 0.47843137;
  (pMVar1->DarkSalmon).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkSeaGreen).fields.r = 0.56078434;
  (pMVar1->DarkSeaGreen).fields.g = 0.7372549;
  (pMVar1->DarkSeaGreen).fields.b = 0.56078434;
  (pMVar1->DarkSeaGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkSlateBlue).fields.r = 0.28235295;
  (pMVar1->DarkSlateBlue).fields.g = 0.23921569;
  (pMVar1->DarkSlateBlue).fields.b = 0.54509807;
  (pMVar1->DarkSlateBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkSlateGray).fields.r = 0.18431373;
  (pMVar1->DarkSlateGray).fields.g = 0.30980393;
  (pMVar1->DarkSlateGray).fields.b = 0.30980393;
  (pMVar1->DarkSlateGray).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkTurquoise).fields.r = 0.0;
  (pMVar1->DarkTurquoise).fields.g = 0.80784315;
  (pMVar1->DarkTurquoise).fields.b = 0.81960785;
  (pMVar1->DarkTurquoise).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DarkViolet).fields.r = 0.5803922;
  (pMVar1->DarkViolet).fields.g = 0.0;
  (pMVar1->DarkViolet).fields.b = 0.827451;
  (pMVar1->DarkViolet).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DeepPink).fields.r = 1.0;
  (pMVar1->DeepPink).fields.g = 0.078431375;
  (pMVar1->DeepPink).fields.b = 0.5764706;
  (pMVar1->DeepPink).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DeepSkyBlue).fields.r = 0.0;
  (pMVar1->DeepSkyBlue).fields.g = 0.7490196;
  (pMVar1->DeepSkyBlue).fields.b = 1.0;
  (pMVar1->DeepSkyBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DimGray).fields.r = 0.4117647;
  (pMVar1->DimGray).fields.g = 0.4117647;
  (pMVar1->DimGray).fields.b = 0.4117647;
  (pMVar1->DimGray).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->DodgerBlue).fields.r = 0.11764706;
  (pMVar1->DodgerBlue).fields.g = 0.5647059;
  (pMVar1->DodgerBlue).fields.b = 1.0;
  (pMVar1->DodgerBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->FireBrick).fields.r = 0.69803923;
  (pMVar1->FireBrick).fields.g = 0.13333334;
  (pMVar1->FireBrick).fields.b = 0.13333334;
  (pMVar1->FireBrick).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->FloralWhite).fields.r = 1.0;
  (pMVar1->FloralWhite).fields.g = 0.98039216;
  (pMVar1->FloralWhite).fields.b = 0.9411765;
  (pMVar1->FloralWhite).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->ForestGreen).fields.r = 0.13333334;
  (pMVar1->ForestGreen).fields.g = 0.54509807;
  (pMVar1->ForestGreen).fields.b = 0.13333334;
  (pMVar1->ForestGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Fuchsia).fields.r = 1.0;
  (pMVar1->Fuchsia).fields.g = 0.0;
  (pMVar1->Fuchsia).fields.b = 1.0;
  (pMVar1->Fuchsia).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Gainsboro).fields.r = 0.8627451;
  (pMVar1->Gainsboro).fields.g = 0.8627451;
  (pMVar1->Gainsboro).fields.b = 0.8627451;
  (pMVar1->Gainsboro).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->GhostWhite).fields.r = 0.972549;
  (pMVar1->GhostWhite).fields.g = 0.972549;
  (pMVar1->GhostWhite).fields.b = 1.0;
  (pMVar1->GhostWhite).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Gold).fields.r = 1.0;
  (pMVar1->Gold).fields.g = 0.84313726;
  (pMVar1->Gold).fields.b = 0.0;
  (pMVar1->Gold).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Goldenrod).fields.r = 0.85490197;
  (pMVar1->Goldenrod).fields.g = 0.64705884;
  (pMVar1->Goldenrod).fields.b = 0.1254902;
  (pMVar1->Goldenrod).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Gray).fields.r = 0.5019608;
  (pMVar1->Gray).fields.g = 0.5019608;
  (pMVar1->Gray).fields.b = 0.5019608;
  (pMVar1->Gray).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Green).fields.r = 0.0;
  (pMVar1->Green).fields.g = 0.5019608;
  (pMVar1->Green).fields.b = 0.0;
  (pMVar1->Green).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->GreenYellow).fields.r = 0.6784314;
  (pMVar1->GreenYellow).fields.g = 1.0;
  (pMVar1->GreenYellow).fields.b = 0.18431373;
  (pMVar1->GreenYellow).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Honeydew).fields.r = 0.9411765;
  (pMVar1->Honeydew).fields.g = 1.0;
  (pMVar1->Honeydew).fields.b = 0.9411765;
  (pMVar1->Honeydew).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->HotPink).fields.r = 1.0;
  (pMVar1->HotPink).fields.g = 0.4117647;
  (pMVar1->HotPink).fields.b = 0.7058824;
  (pMVar1->HotPink).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->IndianRed).fields.r = 0.8039216;
  (pMVar1->IndianRed).fields.g = 0.36078432;
  (pMVar1->IndianRed).fields.b = 0.36078432;
  (pMVar1->IndianRed).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Indigo).fields.r = 0.29411766;
  (pMVar1->Indigo).fields.g = 0.0;
  (pMVar1->Indigo).fields.b = 0.50980395;
  (pMVar1->Indigo).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Ivory).fields.r = 1.0;
  (pMVar1->Ivory).fields.g = 1.0;
  (pMVar1->Ivory).fields.b = 0.9411765;
  (pMVar1->Ivory).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Khaki).fields.r = 0.9411765;
  (pMVar1->Khaki).fields.g = 0.9019608;
  (pMVar1->Khaki).fields.b = 0.54901963;
  (pMVar1->Khaki).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Lavender).fields.r = 0.9019608;
  (pMVar1->Lavender).fields.g = 0.9019608;
  (pMVar1->Lavender).fields.b = 0.98039216;
  (pMVar1->Lavender).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Lavenderblush).fields.r = 1.0;
  (pMVar1->Lavenderblush).fields.g = 0.9411765;
  (pMVar1->Lavenderblush).fields.b = 0.9607843;
  (pMVar1->Lavenderblush).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LawnGreen).fields.r = 0.4862745;
  (pMVar1->LawnGreen).fields.g = 0.9882353;
  (pMVar1->LawnGreen).fields.b = 0.0;
  (pMVar1->LawnGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LemonChiffon).fields.r = 1.0;
  (pMVar1->LemonChiffon).fields.g = 0.98039216;
  (pMVar1->LemonChiffon).fields.b = 0.8039216;
  (pMVar1->LemonChiffon).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightBlue).fields.r = 0.6784314;
  (pMVar1->LightBlue).fields.g = 0.84705883;
  (pMVar1->LightBlue).fields.b = 0.9019608;
  (pMVar1->LightBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightCoral).fields.r = 0.9411765;
  (pMVar1->LightCoral).fields.g = 0.5019608;
  (pMVar1->LightCoral).fields.b = 0.5019608;
  (pMVar1->LightCoral).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightCyan).fields.r = 0.8784314;
  (pMVar1->LightCyan).fields.g = 1.0;
  (pMVar1->LightCyan).fields.b = 1.0;
  (pMVar1->LightCyan).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightGoldenodYellow).fields.r = 0.98039216;
  (pMVar1->LightGoldenodYellow).fields.g = 0.98039216;
  (pMVar1->LightGoldenodYellow).fields.b = 0.8235294;
  (pMVar1->LightGoldenodYellow).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightGray).fields.r = 0.827451;
  (pMVar1->LightGray).fields.g = 0.827451;
  (pMVar1->LightGray).fields.b = 0.827451;
  (pMVar1->LightGray).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightGreen).fields.r = 0.5647059;
  (pMVar1->LightGreen).fields.g = 0.93333334;
  (pMVar1->LightGreen).fields.b = 0.5647059;
  (pMVar1->LightGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightPink).fields.r = 1.0;
  (pMVar1->LightPink).fields.g = 0.7137255;
  (pMVar1->LightPink).fields.b = 0.75686276;
  (pMVar1->LightPink).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightSalmon).fields.r = 1.0;
  (pMVar1->LightSalmon).fields.g = 0.627451;
  (pMVar1->LightSalmon).fields.b = 0.47843137;
  (pMVar1->LightSalmon).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightSeaGreen).fields.r = 0.1254902;
  (pMVar1->LightSeaGreen).fields.g = 0.69803923;
  (pMVar1->LightSeaGreen).fields.b = 0.6666667;
  (pMVar1->LightSeaGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightSkyBlue).fields.r = 0.5294118;
  (pMVar1->LightSkyBlue).fields.g = 0.80784315;
  (pMVar1->LightSkyBlue).fields.b = 0.98039216;
  (pMVar1->LightSkyBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightSlateGray).fields.r = 0.46666667;
  (pMVar1->LightSlateGray).fields.g = 0.53333336;
  (pMVar1->LightSlateGray).fields.b = 0.6;
  (pMVar1->LightSlateGray).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightSteelBlue).fields.r = 0.6901961;
  (pMVar1->LightSteelBlue).fields.g = 0.76862746;
  (pMVar1->LightSteelBlue).fields.b = 0.87058824;
  (pMVar1->LightSteelBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LightYellow).fields.r = 1.0;
  (pMVar1->LightYellow).fields.g = 1.0;
  (pMVar1->LightYellow).fields.b = 0.8784314;
  (pMVar1->LightYellow).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Lime).fields.r = 0.0;
  (pMVar1->Lime).fields.g = 1.0;
  (pMVar1->Lime).fields.b = 0.0;
  (pMVar1->Lime).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->LimeGreen).fields.r = 0.19607843;
  (pMVar1->LimeGreen).fields.g = 0.8039216;
  (pMVar1->LimeGreen).fields.b = 0.19607843;
  (pMVar1->LimeGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Linen).fields.r = 0.98039216;
  (pMVar1->Linen).fields.g = 0.9411765;
  (pMVar1->Linen).fields.b = 0.9019608;
  (pMVar1->Linen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Magenta).fields.r = 1.0;
  (pMVar1->Magenta).fields.g = 0.0;
  (pMVar1->Magenta).fields.b = 1.0;
  (pMVar1->Magenta).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Maroon).fields.r = 0.5019608;
  (pMVar1->Maroon).fields.g = 0.0;
  (pMVar1->Maroon).fields.b = 0.0;
  (pMVar1->Maroon).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumAquamarine).fields.r = 0.4;
  (pMVar1->MediumAquamarine).fields.g = 0.8039216;
  (pMVar1->MediumAquamarine).fields.b = 0.6666667;
  (pMVar1->MediumAquamarine).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumBlue).fields.r = 0.0;
  (pMVar1->MediumBlue).fields.g = 0.0;
  (pMVar1->MediumBlue).fields.b = 0.8039216;
  (pMVar1->MediumBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumOrchid).fields.r = 0.7294118;
  (pMVar1->MediumOrchid).fields.g = 0.33333334;
  (pMVar1->MediumOrchid).fields.b = 0.827451;
  (pMVar1->MediumOrchid).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumPurple).fields.r = 0.5764706;
  (pMVar1->MediumPurple).fields.g = 0.4392157;
  (pMVar1->MediumPurple).fields.b = 0.85882354;
  (pMVar1->MediumPurple).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumSeaGreen).fields.r = 0.23529412;
  (pMVar1->MediumSeaGreen).fields.g = 0.7019608;
  (pMVar1->MediumSeaGreen).fields.b = 0.44313726;
  (pMVar1->MediumSeaGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumSlateBlue).fields.r = 0.48235294;
  (pMVar1->MediumSlateBlue).fields.g = 0.40784314;
  (pMVar1->MediumSlateBlue).fields.b = 0.93333334;
  (pMVar1->MediumSlateBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumSpringGreen).fields.r = 0.0;
  (pMVar1->MediumSpringGreen).fields.g = 0.98039216;
  (pMVar1->MediumSpringGreen).fields.b = 0.6039216;
  (pMVar1->MediumSpringGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumTurquoise).fields.r = 0.28235295;
  (pMVar1->MediumTurquoise).fields.g = 0.81960785;
  (pMVar1->MediumTurquoise).fields.b = 0.8;
  (pMVar1->MediumTurquoise).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MediumVioletRed).fields.r = 0.78039217;
  (pMVar1->MediumVioletRed).fields.g = 0.08235294;
  (pMVar1->MediumVioletRed).fields.b = 0.52156866;
  (pMVar1->MediumVioletRed).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MidnightBlue).fields.r = 0.09803922;
  (pMVar1->MidnightBlue).fields.g = 0.09803922;
  (pMVar1->MidnightBlue).fields.b = 0.4392157;
  (pMVar1->MidnightBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Mintcream).fields.r = 0.9607843;
  (pMVar1->Mintcream).fields.g = 1.0;
  (pMVar1->Mintcream).fields.b = 0.98039216;
  (pMVar1->Mintcream).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->MistyRose).fields.r = 1.0;
  (pMVar1->MistyRose).fields.g = 0.89411765;
  (pMVar1->MistyRose).fields.b = 0.88235295;
  (pMVar1->MistyRose).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Moccasin).fields.r = 1.0;
  (pMVar1->Moccasin).fields.g = 0.89411765;
  (pMVar1->Moccasin).fields.b = 0.70980394;
  (pMVar1->Moccasin).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->NavajoWhite).fields.r = 1.0;
  (pMVar1->NavajoWhite).fields.g = 0.87058824;
  (pMVar1->NavajoWhite).fields.b = 0.6784314;
  (pMVar1->NavajoWhite).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Navy).fields.r = 0.0;
  (pMVar1->Navy).fields.g = 0.0;
  (pMVar1->Navy).fields.b = 0.5019608;
  (pMVar1->Navy).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->OldLace).fields.r = 0.99215686;
  (pMVar1->OldLace).fields.g = 0.9607843;
  (pMVar1->OldLace).fields.b = 0.9019608;
  (pMVar1->OldLace).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Olive).fields.r = 0.5019608;
  (pMVar1->Olive).fields.g = 0.5019608;
  (pMVar1->Olive).fields.b = 0.0;
  (pMVar1->Olive).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Olivedrab).fields.r = 0.41960785;
  (pMVar1->Olivedrab).fields.g = 0.5568628;
  (pMVar1->Olivedrab).fields.b = 0.13725491;
  (pMVar1->Olivedrab).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Orange).fields.r = 1.0;
  (pMVar1->Orange).fields.g = 0.64705884;
  (pMVar1->Orange).fields.b = 0.0;
  (pMVar1->Orange).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Orangered).fields.r = 1.0;
  (pMVar1->Orangered).fields.g = 0.27058825;
  (pMVar1->Orangered).fields.b = 0.0;
  (pMVar1->Orangered).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Orchid).fields.r = 0.85490197;
  (pMVar1->Orchid).fields.g = 0.4392157;
  (pMVar1->Orchid).fields.b = 0.8392157;
  (pMVar1->Orchid).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->PaleGoldenrod).fields.r = 0.93333334;
  (pMVar1->PaleGoldenrod).fields.g = 0.9098039;
  (pMVar1->PaleGoldenrod).fields.b = 0.6666667;
  (pMVar1->PaleGoldenrod).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->PaleGreen).fields.r = 0.59607846;
  (pMVar1->PaleGreen).fields.g = 0.9843137;
  (pMVar1->PaleGreen).fields.b = 0.59607846;
  (pMVar1->PaleGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->PaleTurquoise).fields.r = 0.6862745;
  (pMVar1->PaleTurquoise).fields.g = 0.93333334;
  (pMVar1->PaleTurquoise).fields.b = 0.93333334;
  (pMVar1->PaleTurquoise).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->PaleVioletred).fields.r = 0.85882354;
  (pMVar1->PaleVioletred).fields.g = 0.4392157;
  (pMVar1->PaleVioletred).fields.b = 0.5764706;
  (pMVar1->PaleVioletred).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->PapayaWhip).fields.r = 1.0;
  (pMVar1->PapayaWhip).fields.g = 0.9372549;
  (pMVar1->PapayaWhip).fields.b = 0.8352941;
  (pMVar1->PapayaWhip).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->PeachPuff).fields.r = 1.0;
  (pMVar1->PeachPuff).fields.g = 0.85490197;
  (pMVar1->PeachPuff).fields.b = 0.7254902;
  (pMVar1->PeachPuff).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Peru).fields.r = 0.8039216;
  (pMVar1->Peru).fields.g = 0.52156866;
  (pMVar1->Peru).fields.b = 0.24705882;
  (pMVar1->Peru).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Pink).fields.r = 1.0;
  (pMVar1->Pink).fields.g = 0.7529412;
  (pMVar1->Pink).fields.b = 0.79607844;
  (pMVar1->Pink).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Plum).fields.r = 0.8666667;
  (pMVar1->Plum).fields.g = 0.627451;
  (pMVar1->Plum).fields.b = 0.8666667;
  (pMVar1->Plum).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->PowderBlue).fields.r = 0.6901961;
  (pMVar1->PowderBlue).fields.g = 0.8784314;
  (pMVar1->PowderBlue).fields.b = 0.9019608;
  (pMVar1->PowderBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Purple).fields.r = 0.5019608;
  (pMVar1->Purple).fields.g = 0.0;
  (pMVar1->Purple).fields.b = 0.5019608;
  (pMVar1->Purple).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Red).fields.r = 1.0;
  (pMVar1->Red).fields.g = 0.0;
  (pMVar1->Red).fields.b = 0.0;
  (pMVar1->Red).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->RosyBrown).fields.r = 0.7372549;
  (pMVar1->RosyBrown).fields.g = 0.56078434;
  (pMVar1->RosyBrown).fields.b = 0.56078434;
  (pMVar1->RosyBrown).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->RoyalBlue).fields.r = 0.25490198;
  (pMVar1->RoyalBlue).fields.g = 0.4117647;
  (pMVar1->RoyalBlue).fields.b = 0.88235295;
  (pMVar1->RoyalBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SaddleBrown).fields.r = 0.54509807;
  (pMVar1->SaddleBrown).fields.g = 0.27058825;
  (pMVar1->SaddleBrown).fields.b = 0.07450981;
  (pMVar1->SaddleBrown).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Salmon).fields.r = 0.98039216;
  (pMVar1->Salmon).fields.g = 0.5019608;
  (pMVar1->Salmon).fields.b = 0.44705883;
  (pMVar1->Salmon).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SandyBrown).fields.r = 0.95686275;
  (pMVar1->SandyBrown).fields.g = 0.6431373;
  (pMVar1->SandyBrown).fields.b = 0.3764706;
  (pMVar1->SandyBrown).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SeaGreen).fields.r = 0.18039216;
  (pMVar1->SeaGreen).fields.g = 0.54509807;
  (pMVar1->SeaGreen).fields.b = 0.34117648;
  (pMVar1->SeaGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Seashell).fields.r = 1.0;
  (pMVar1->Seashell).fields.g = 0.9607843;
  (pMVar1->Seashell).fields.b = 0.93333334;
  (pMVar1->Seashell).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Sienna).fields.r = 0.627451;
  (pMVar1->Sienna).fields.g = 0.32156864;
  (pMVar1->Sienna).fields.b = 0.1764706;
  (pMVar1->Sienna).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Silver).fields.r = 0.7529412;
  (pMVar1->Silver).fields.g = 0.7529412;
  (pMVar1->Silver).fields.b = 0.7529412;
  (pMVar1->Silver).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SkyBlue).fields.r = 0.5294118;
  (pMVar1->SkyBlue).fields.g = 0.80784315;
  (pMVar1->SkyBlue).fields.b = 0.92156863;
  (pMVar1->SkyBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SlateBlue).fields.r = 0.41568628;
  (pMVar1->SlateBlue).fields.g = 0.3529412;
  (pMVar1->SlateBlue).fields.b = 0.8039216;
  (pMVar1->SlateBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SlateGray).fields.r = 0.4392157;
  (pMVar1->SlateGray).fields.g = 0.5019608;
  (pMVar1->SlateGray).fields.b = 0.5647059;
  (pMVar1->SlateGray).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Snow).fields.r = 1.0;
  (pMVar1->Snow).fields.g = 0.98039216;
  (pMVar1->Snow).fields.b = 0.98039216;
  (pMVar1->Snow).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SpringGreen).fields.r = 0.0;
  (pMVar1->SpringGreen).fields.g = 1.0;
  (pMVar1->SpringGreen).fields.b = 0.49803922;
  (pMVar1->SpringGreen).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->SteelBlue).fields.r = 0.27450982;
  (pMVar1->SteelBlue).fields.g = 0.50980395;
  (pMVar1->SteelBlue).fields.b = 0.7058824;
  (pMVar1->SteelBlue).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Tan).fields.r = 0.8235294;
  (pMVar1->Tan).fields.g = 0.7058824;
  (pMVar1->Tan).fields.b = 0.54901963;
  (pMVar1->Tan).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Teal).fields.r = 0.0;
  (pMVar1->Teal).fields.g = 0.5019608;
  (pMVar1->Teal).fields.b = 0.5019608;
  (pMVar1->Teal).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Thistle).fields.r = 0.84705883;
  (pMVar1->Thistle).fields.g = 0.7490196;
  (pMVar1->Thistle).fields.b = 0.84705883;
  (pMVar1->Thistle).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Tomato).fields.r = 1.0;
  (pMVar1->Tomato).fields.g = 0.3882353;
  (pMVar1->Tomato).fields.b = 0.2784314;
  (pMVar1->Tomato).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Turquoise).fields.r = 0.2509804;
  (pMVar1->Turquoise).fields.g = 0.8784314;
  (pMVar1->Turquoise).fields.b = 0.8156863;
  (pMVar1->Turquoise).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Violet).fields.r = 0.93333334;
  (pMVar1->Violet).fields.g = 0.50980395;
  (pMVar1->Violet).fields.b = 0.93333334;
  (pMVar1->Violet).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Wheat).fields.r = 0.9607843;
  (pMVar1->Wheat).fields.g = 0.87058824;
  (pMVar1->Wheat).fields.b = 0.7019608;
  (pMVar1->Wheat).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->White).fields.r = 1.0;
  (pMVar1->White).fields.g = 1.0;
  (pMVar1->White).fields.b = 1.0;
  (pMVar1->White).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->WhiteSmoke).fields.r = 0.9607843;
  (pMVar1->WhiteSmoke).fields.g = 0.9607843;
  (pMVar1->WhiteSmoke).fields.b = 0.9607843;
  (pMVar1->WhiteSmoke).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->Yellow).fields.r = 1.0;
  (pMVar1->Yellow).fields.g = 1.0;
  (pMVar1->Yellow).fields.b = 0.0;
  (pMVar1->Yellow).fields.a = 1.0;
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  (pMVar1->YellowGreen).fields.r = 0.6039216;
  (pMVar1->YellowGreen).fields.g = 0.8039216;
  (pMVar1->YellowGreen).fields.b = 0.19607843;
  (pMVar1->YellowGreen).fields.a = 1.0;
  return;
}


