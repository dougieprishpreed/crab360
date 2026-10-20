// RVA 0x892bb0


System_String_o *
BehaviorDesigner_Runtime_EventTypesExt__ToStringFast(int32_t type,MethodInfo *method)

{
  undefined8 uVar1;
  Il2CppObject *actualValue;
  System_ArgumentOutOfRangeException_o *__this;
  System_String_o *paramName;
  longlong lVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBP;
  undefined4 unaff_0000002c;
  int32_t aiStackX_8 [2];
  
  switch(type) {
  case 0:
    return _Str_OnCollisionEnter;
  case 1:
    return _Str_OnCollisionExit;
  case 2:
    return _Str_OnTriggerEnter;
  case 3:
    return _Str_OnTriggerExit;
  case 4:
    return _Str_OnCollisionEnter2D;
  case 5:
    return _Str_OnCollisionExit2D;
  case 6:
    return _Str_OnTriggerEnter2D;
  case 7:
    return _Str_OnTriggerExit2D;
  case 8:
    return _Str_OnControllerColliderHit;
  case 9:
    return _Str_OnLateUpdate;
  case 10:
    return _Str_OnFixedUpdate;
  case 0xb:
    return _Str_OnAnimatorIK;
  case 0xc:
    return _Str_None;
  default:
    aiStackX_8[0] = type;
    uVar1 = func_0x00018044faf0(&BehaviorDesigner_Runtime_Behavior_EventTypes_TypeInfo);
    actualValue = (Il2CppObject *)func_0x00018044ede0(uVar1,aiStackX_8);
    uVar1 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
    __this = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar1);
    paramName = (System_String_o *)func_0x00018044faf0(&Str_type);
    System_ArgumentOutOfRangeException___ctor
              (__this,paramName,actualValue,(System_String_o *)0x0);
    lVar2 = func_0x00018044faf0(&Method_BehaviorDesigner_Runtime_EventTypesExt_ToStringFast__);
    uVar1 = FUN_18044fd80();
    *(char *)(lVar2 + -0x60ff76d4) = *(char *)(lVar2 + -0x60ff76d4) + (char)lVar2;
    puVar3 = (undefined4 *)CONCAT71((int7)((ulonglong)uVar1 >> 8),(char)uVar1 + 'w');
    (&stack0x2cb90051)[CONCAT44(unaff_0000002c,unaff_EBP)] =
         (&stack0x2cb90051)[CONCAT44(unaff_0000002c,unaff_EBP)] + (char)((ulonglong)__this >> 8);
    *puVar3 = (int)puVar3;
                        halt_baddata();
  }
}


