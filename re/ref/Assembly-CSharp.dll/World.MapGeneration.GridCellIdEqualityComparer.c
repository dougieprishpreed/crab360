// RVA 0x626780


bool World_MapGeneration_GridCellIdEqualityComparer__Equals
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  if ((int)param_2 != (int)param_3) {
    return false;
  }
  return (int)((ulonglong)param_2 >> 0x20) == (int)((ulonglong)param_3 >> 0x20);
}


// RVA 0x6267a0


int32_t World_MapGeneration_GridCellIdEqualityComparer__GetHashCode
                  (undefined8 param_1,System_String_o *param_2)

{
  longlong lVar1;
  int32_t iVar2;
  int32_t iVar3;
  uint32_t uVar4;
  uint uVar5;
  int32_t iStackX_8;
  System_String_o *pSStackX_10;
  
  pSStackX_10 = param_2;
  lVar1 = _Method_System_HashCode_Combine<int__int>__;
  pSStackX_10 = (System_String_o *)CONCAT44(pSStackX_10._4_4_,pSStackX_10._4_4_);
  iStackX_8 = (int32_t)param_2;
  if (*(longlong *)(_Method_System_HashCode_Combine<int__int>__ + 0x38) == 0) {
    il2cpp_init_metadata(&System_HashCode_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  iVar2 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)&iStackX_8,
                     *(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 8));
  iVar3 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)&pSStackX_10,
                     *(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 0x18));
  uVar4 = System_HashCode__MixEmptyState();
  uVar5 = uVar4 + 8 + iVar2 * -0x3d4d51c3;
  if (*(int *)&(System_HashCode_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_HashCode_TypeInfo);
  }
  uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) * 0x27d4eb2f + iVar3 * -0x3d4d51c3;
  uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) * 0x27d4eb2f;
  uVar5 = (uVar5 >> 0xf ^ uVar5) * -0x7a143589;
  uVar5 = (uVar5 >> 0xd ^ uVar5) * -0x3d4d51c3;
  return uVar5 >> 0x10 ^ uVar5;
}


