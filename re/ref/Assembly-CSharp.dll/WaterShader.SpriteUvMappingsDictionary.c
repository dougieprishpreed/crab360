// RVA 0x7ea5c0


void WaterShader_SpriteUvMappingsDictionary___ctor
               (WaterShader_SpriteUvMappingsDictionary_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_SK__o *__this_00;
  System_Collections_Generic_List_SV__o *__this_01;
  longlong lVar2;
  MethodInfo *in_R8;
  
  lVar2 = *(longlong *)
           (*(longlong *)
             (*(longlong *)
               (_Method_UnityEngine_Rendering_SerializedDictionary<Sprite__float2>__ctor__ + 0x20) +
             0xc0) + 0x10);
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x20) + 0xc0) + 8);
  if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = FUN_18044d630(lVar1);
  }
  __this_00 = (System_Collections_Generic_List_SK__o *)func_0x00018044fd60(lVar1);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             *(MethodInfo_DE3320 **)(*(longlong *)(*(longlong *)(lVar2 + 0x20) + 0xc0) + 0xf0));
  this->super.super.m_Keys = __this_00;
  func_0x00018044ee10(&this->super.super.m_Keys,__this_00);
  lVar1 = *(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x20) + 0xc0) + 0x18);
  if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = FUN_18044d630(lVar1);
  }
  __this_01 = (System_Collections_Generic_List_SV__o *)func_0x00018044fd60(lVar1);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             *(MethodInfo_DE3320 **)(*(longlong *)(*(longlong *)(lVar2 + 0x20) + 0xc0) + 0xf8));
  this->super.super.m_Values = __this_01;
  func_0x00018044ee10(&this->super.super.m_Values,__this_01);
  lVar2 = **(longlong **)
            (*(longlong *)
              (*(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x20) + 0xc0) + 0x100) + 0x20) +
            0xc0);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  lVar2 = FUN_180028170(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar2 + 0x20) + 0xc0) + 0x18));
  if (lVar2 != 0) {
    this->super.super.super._comparer =
         (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0;
    func_0x00018044ee10(&this->super.super.super._comparer,0);
  }
  return;
}


