// RVA 0x7da7e0


void General_FloatRingBuffer___ctor
               (General_FloatRingBuffer_o *__this,int32_t capacity,MethodInfo *method)

{
  MethodInfo *pMVar1;
  Il2CppClass *pIVar2;
  System_Single_array *pSVar3;
  
  pMVar1 = _Method_General_RingBuffer<float>__ctor__;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_General_RingBuffer<float>__ctor__);
  this->super._capacity = capacity;
  pIVar2 = pMVar1->klass->rgctx_data[2].klass;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_18044d630(pIVar2);
  }
  pSVar3 = (System_Single_array *)func_0x00018044ee90(pIVar2,capacity);
  this->super._buffer = pSVar3;
  func_0x00018044ee10(&__this->fields,pSVar3);
  this->super._writeIndex = 0;
  return;
}


// RVA 0x7da780


float General_FloatRingBuffer__GetAverageValue(General_FloatRingBuffer_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  longlong lVar4;
  uint uVar5;
  float fVar6;
  
  iVar1 = this->super._capacity;
  fVar6 = 0.0;
  if (0 < iVar1) {
    pSVar2 = this->super._buffer;
    if (pSVar2 == (System_Single_array *)0x0) {
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      fVar6 = (float)(*pcVar3)();
      return fVar6;
    }
    uVar5 = 0;
    do {
      if ((uint)pSVar2->max_length <= uVar5) {
        FUN_18044fdb0();
        pcVar3 = (code *)swi(3);
        fVar6 = (float)(*pcVar3)();
        return fVar6;
      }
      lVar4 = (longlong)(int)uVar5;
      uVar5 = uVar5 + 1;
      fVar6 = fVar6 + pSVar2->m_Items[lVar4];
    } while ((int)uVar5 < iVar1);
  }
  return fVar6 / (float)iVar1;
}


