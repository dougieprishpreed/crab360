// RVA 0x5c7df0


UnityEngine_Transform_o *
NonAllocExtensions__GetTransformNonAlloc(UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  System_String_o *pSVar4;
  System_String_o *str0;
  undefined8 uVar5;
  System_Exception_o *__this;
  
  pUVar3 = (UnityEngine_Transform_o *)
           NonAllocExtensions_SHelper<object>__GetComponentNonAlloc
                     (gameObject,
                      _Method_NonAllocExtensions_SHelper<Transform>_GetComponentNonAlloc__);
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (gameObject == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_Transform_o *)(*pcVar1)();
      return pUVar3;
    }
    pUVar3 = UnityEngine_GameObject__get_transform(gameObject);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      FUN_1800020b0(gameObject);
      pSVar4 = (System_String_o *)func_0x00018347d990(gameObject,0);
      str0 = (System_String_o *)
             func_0x00018044faf0(&Str__NonAllocHelper__Unable_to_get_the_transform_attached_to_the);
      pSVar4 = System_String__Concat(str0,pSVar4);
      uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this = (System_Exception_o *)func_0x00018044fd60(uVar5);
      System_Exception___ctor(__this,pSVar4);
      uVar5 = func_0x00018044faf0(&Method_NonAllocExtensions_GetTransformNonAlloc__);
      FUN_18044fd80(__this,uVar5);
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_Transform_o *)(*pcVar1)();
      return pUVar3;
    }
  }
  return pUVar3;
}


