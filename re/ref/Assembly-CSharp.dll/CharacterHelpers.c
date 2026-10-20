// RVA 0x5bcb50


System_String_o *
CharacterHelpers__GenerateLastDamageInstigatorString
          (MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  ushort uVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar6;
  VirtualInvokeData *pVVar7;
  UnityEngine_Transform_o *transform;
  System_String_o *pSVar8;
  ushort uVar9;
  
  pSVar8 = _Str_Unknown;
  if (health != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    x = (UnityEngine_Object_o *)
        (*(health->klass->vtable)._8_get_LastDamageInstigator.methodPtr)(health);
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805bcd49;
      pIVar6 = UnityEngine_GameObject__GetComponentInParent<object>
                         ((UnityEngine_GameObject_o *)x,true,
                          _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
      if (pIVar6 == (Il2CppObject *)0x0) {
      }
      else {
        pIVar2 = pIVar6->klass;
        uVar1._0_1_ = (pIVar2->_2).rank;
        uVar1._1_1_ = (pIVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pIVar2->_1).interfaceOffsets;
          uVar9 = 0;
          do {
            if (pIVar3[uVar9].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
              pVVar7 = pIVar2->vtable + (pIVar3[uVar9].offset + 1);
              goto LAB_1805bcca9;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar1);
        }
        pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pIVar6,IMonoBehaviour_TypeInfo,1);
LAB_1805bcca9:
        x = (UnityEngine_Object_o *)(*pVVar7->methodPtr)(pIVar6);
        if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805bcd49;
      }
      transform = UnityEngine_GameObject__get_transform
                            ((UnityEngine_GameObject_o *)x);
      pSVar8 = GameObjectExtensions__GetSceneFullPath(transform);
    }
    return pSVar8;
  }
LAB_1805bcd49:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar4)();
  return pSVar8;
}


