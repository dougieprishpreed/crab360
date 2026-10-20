// RVA 0x7c5bc0


void SeededRandom_PureRandom_NonSeeded___ctor
               (SeededRandom_PureRandom_NonSeeded_o *__this,System_Nullable_int__o seed,
               MethodInfo *method)

{
  uint32_t Seed;
  int64_t iVar1;
  System_Random_o *__this_00;
  longlong lVar2;
  System_DateTime_Fields SStackX_8;
  System_Nullable_int__Fields SStackX_10;
  
  SStackX_10 = seed.fields;
  SStackX_8._dateData = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if (SStackX_10.hasValue == false) {
    SStackX_8._dateData = (uint64_t)System_DateTime__get_Now();
    iVar1 = System_DateTime__get_Ticks((System_DateTime_o)&SStackX_8);
    lVar2 = SUB168(SEXT816(-0x7ffffffefffffffd) * SEXT816(iVar1),8) + iVar1;
    Seed = (int)iVar1 + ((int)(lVar2 >> 0x1e) - (int)(lVar2 >> 0x3f)) * -0x7fffffff;
  }
  else {
    Seed = System_Nullable<EventToken>__get_Value
                     ((System_Nullable_uint__o)&SStackX_10,_Method_System_Nullable<int>_get_Value__)
    ;
  }
  __this_00 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(__this_00,Seed);
  this->_random = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


// RVA 0x7c5b90


bool SeededRandom_PureRandom_NonSeeded__GetRandomIsEven
               (SeededRandom_PureRandom_NonSeeded_o *__this,MethodInfo *method)

{
  System_Random_o *pSVar1;
  code *pcVar2;
  byte bVar3;
  undefined1 uVar4;
  
  pSVar1 = this->_random;
  if (pSVar1 != (System_Random_o *)0x0) {
    bVar3 = (*(pSVar1->klass->vtable)._5_Next.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._5_Next.method);
    return (bool)((bVar3 ^ 0xff) & 1);
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7c5b00


System_Type_o *
SeededRandom_PureRandom_NonSeeded__GetNextInt
          (System_Linq_Expressions_CoalesceConversionBinaryExpression_o *__this,MethodInfo *method)

{
  System_Linq_Expressions_Expression_o *pSVar1;
  code *pcVar2;
  System_Type_o *pSVar3;
  
  pSVar1 = this->super._Right_k__BackingField;
  if (pSVar1 != (System_Linq_Expressions_Expression_o *)0x0) {
                                            pSVar3 = (System_Type_o *)
             (*(pSVar1->klass->vtable)._5_get_Type.methodPtr)
                       (pSVar1,(pSVar1->klass->vtable)._5_get_Type.method);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Type_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x7c5b60


int32_t SeededRandom_PureRandom_NonSeeded__GetNextInt
                  (SeededRandom_PureRandom_NonSeeded_o *__this,int32_t maxValueExclusive,
                  MethodInfo *method)

{
  System_Random_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_random;
  if (pSVar1 != (System_Random_o *)0x0) {
                                            iVar3 = (*(pSVar1->klass->vtable)._7_Next.methodPtr)
                      (pSVar1,maxValueExclusive,(pSVar1->klass->vtable)._7_Next.method);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7c5b30


int32_t SeededRandom_PureRandom_NonSeeded__GetNextInt
                  (SeededRandom_PureRandom_NonSeeded_o *__this,int32_t minValueInclusive,
                  int32_t maxValueExclusive,MethodInfo *method)

{
  System_Random_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_random;
  if (pSVar1 != (System_Random_o *)0x0) {
                                            iVar3 = (*(pSVar1->klass->vtable)._6_Next.methodPtr)();
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7c5ac0


float SeededRandom_PureRandom_NonSeeded__GetNextFloat
                (SeededRandom_PureRandom_NonSeeded_o *__this,MethodInfo *method)

{
  System_Random_o *pSVar1;
  code *pcVar2;
  double dVar3;
  float fVar4;
  
  pSVar1 = this->_random;
  if (pSVar1 != (System_Random_o *)0x0) {
    dVar3 = (double)(*(pSVar1->klass->vtable)._8_NextDouble.methodPtr)
                              (pSVar1,(pSVar1->klass->vtable)._8_NextDouble.method);
    return (float)dVar3 * 3.4028235e+38;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x7c5a20


float SeededRandom_PureRandom_NonSeeded__GetNextFloat
                (SeededRandom_PureRandom_NonSeeded_o *__this,float maxValueInclusive,
                MethodInfo *method)

{
  System_Random_o *pSVar1;
  code *pcVar2;
  double dVar3;
  float fVar4;
  
  pSVar1 = this->_random;
  if (pSVar1 != (System_Random_o *)0x0) {
    dVar3 = (double)(*(pSVar1->klass->vtable)._8_NextDouble.methodPtr)
                              (pSVar1,(pSVar1->klass->vtable)._8_NextDouble.method);
    return (float)dVar3 * maxValueInclusive;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x7c5a60


float SeededRandom_PureRandom_NonSeeded__GetNextFloat
                (SeededRandom_PureRandom_NonSeeded_o *__this,float minValueInclusive,
                float maxValueInclusive,MethodInfo *method)

{
  System_Random_o *pSVar1;
  code *pcVar2;
  double dVar3;
  float fVar4;
  
  pSVar1 = this->_random;
  if (pSVar1 != (System_Random_o *)0x0) {
    dVar3 = (double)(*(pSVar1->klass->vtable)._8_NextDouble.methodPtr)
                              (pSVar1,(pSVar1->klass->vtable)._8_NextDouble.method);
    return (float)dVar3 * (maxValueInclusive - minValueInclusive) + minValueInclusive;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x7c59e0


float SeededRandom_PureRandom_NonSeeded__GetNextFloat01
                (SeededRandom_PureRandom_NonSeeded_o *__this,MethodInfo *method)

{
  System_Random_o *pSVar1;
  code *pcVar2;
  double dVar3;
  float fVar4;
  
  pSVar1 = this->_random;
  if (pSVar1 != (System_Random_o *)0x0) {
    dVar3 = (double)(*(pSVar1->klass->vtable)._8_NextDouble.methodPtr)
                              (pSVar1,(pSVar1->klass->vtable)._8_NextDouble.method);
    return (float)dVar3 + 0.0;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


