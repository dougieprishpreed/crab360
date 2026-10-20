// RVA 0x1f13c30


bool MoreMountains_Tools_MMEnumConditionAttribute__ContainsBitFlag
               (MoreMountains_Feedbacks_MMFEnumConditionAttribute_o *__this,int32_t enumValue,
               MethodInfo *method)

{
  System_Collections_BitArray_o *pSVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  Il2CppObject *actualValue;
  undefined8 uVar5;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *message;
  System_String_o *paramName;
  int32_t aiStackX_10 [2];
  
  pSVar1 = this->bitArray;
  if (pSVar1 == (System_Collections_BitArray_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if ((enumValue < 0) || ((pSVar1->fields).m_length <= enumValue)) {
    aiStackX_10[0] = enumValue;
    actualValue = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10,0);
    uVar5 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
    __this_00 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    message = (System_String_o *)
              func_0x00018044faf0(&Str_Index_was_out_of_range__Must_be_non_negative_and_less_than_t)
    ;
    paramName = (System_String_o *)func_0x00018044faf0(&Str_index);
    System_ArgumentOutOfRangeException___ctor
              (__this_00,paramName,actualValue,message);
    uVar5 = func_0x00018044faf0(&Method_System_Collections_BitArray_Get__);
    FUN_18044fd80(__this_00,uVar5);
  }
  else {
    pSVar2 = (pSVar1->fields).m_array;
    if (pSVar2 == (System_Int32_array *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if ((uint)enumValue >> 5 < (uint)pSVar2->max_length) {
      return (pSVar2->m_Items[(uint)enumValue >> 5] & 1 << ((byte)enumValue & 0x1f)) != 0;
    }
  }
  /*IndexOutOfRange*/ THROW();
  return (bool)uVar4;
}


// RVA 0x1ffcda0


void MoreMountains_Tools_MMEnumConditionAttribute___ctor
               (MoreMountains_Tools_MMEnumConditionAttribute_o *__this,
               System_String_o *conditionBoolean,System_Int32_array *enumValues,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_BitArray_o *pSVar2;
  uint uVar3;
  
  this->ConditionEnum = _Str_;
  func_0x00018044ee10(&this->ConditionEnum,_Str_);
  pSVar2 = (System_Collections_BitArray_o *)
           func_0x00018044fd60(System_Collections_BitArray_TypeInfo);
  System_Collections_BitArray___ctor(pSVar2,0x20);
  this->bitArray = pSVar2;
  func_0x00018044ee10(&this->bitArray);
  UnityEngine_PropertyAttribute___ctor
            ((UnityEngine_NonReorderableAttribute_o *)__this);
  this->ConditionEnum = conditionBoolean;
  func_0x00018044ee10(&this->ConditionEnum,conditionBoolean);
  this->Hidden = true;
  if (enumValues != (System_Int32_array *)0x0) {
    uVar3 = 0;
    while( true ) {
      if ((int)enumValues->max_length <= (int)uVar3) {
        return;
      }
      if ((uint)enumValues->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pSVar2 = this->bitArray;
      if (pSVar2 == (System_Collections_BitArray_o *)0x0) break;
      System_Collections_BitArray__Set
                (pSVar2,enumValues->m_Items[(int)uVar3],true);
      uVar3 = uVar3 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


