// RVA 0x2042990


void MoreMountains_Tools_MMPositionRecorder__Awake
               (MoreMountains_Tools_MMPositionRecorder_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  uint uVar3;
  float fVar4;
  UnityEngine_Vector3_array *pUVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar5 = (UnityEngine_Vector3_array *)
           func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,
                               this->NumberOfPositionsToRecord);
  this->Positions = pUVar5;
  func_0x00018044ee10();
  pUVar5 = this->Positions;
  uVar3 = 0;
  while (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
    if ((int)pUVar5->max_length <= (int)uVar3) {
      return;
    }
    pUVar5 = this->Positions;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if ((__this_00 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_00),
       pUVar5 == (UnityEngine_Vector3_array *)0x0)) break;
    if ((uint)pUVar5->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    fVar4 = (pUVar6->fields).y;
    fVar1 = (pUVar6->fields).z;
    pUVar5->m_Items[(int)uVar3].fields.x = (pUVar6->fields).x;
    pUVar5->m_Items[(int)uVar3].fields.y = fVar4;
    pUVar5->m_Items[(int)uVar3].fields.z = fVar1;
    uVar3 = uVar3 + 1;
    pUVar5 = this->Positions;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2042b50


void MoreMountains_Tools_MMPositionRecorder__Update
               (MoreMountains_Tools_MMPositionRecorder_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if ((this->RecordOnTimescaleZero == false) &&
     (fVar1 = UnityEngine_Time__get_timeScale(), fVar1 == 0.0)) {
    return;
  }
                                          (*(__this->klass->vtable)._6_StorePositions.methodPtr)
            (__this,(__this->klass->vtable)._6_StorePositions.method);
  return;
}


// RVA 0x2042a70


void MoreMountains_Tools_MMPositionRecorder__StorePositions
               (MoreMountains_Tools_MMPositionRecorder_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_array *pUVar1;
  UnityEngine_Vector3_array *sourceArray;
  code *pcVar2;
  float fVar3;
  int32_t iVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  UnityEngine_Vector3_o UStack_18;
  
  iVar4 = UnityEngine_Time__get_frameCount();
  this->FrameCounter = iVar4;
  if (this->Mode == 0) {
    if (iVar4 - this->_frameCountLastRecord < this->FrameInterval) {
      return;
    }
    this->_frameCountLastRecord = iVar4;
  }
  else {
    fVar6 = UnityEngine_Time__get_time();
    if (fVar6 - this->_timeLastRecord < this->TimeInterval) {
      return;
    }
    fVar6 = UnityEngine_Time__get_time();
    this->_timeLastRecord = fVar6;
  }
  pUVar1 = this->Positions;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if ((__this_00 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00),
     pUVar1 != (UnityEngine_Vector3_array *)0x0)) {
    if ((int)pUVar1->max_length == 0) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    fVar6 = (pUVar5->fields).z;
    fVar3 = (pUVar5->fields).y;
    pUVar1->m_Items[0].fields.x = (pUVar5->fields).x;
    pUVar1->m_Items[0].fields.y = fVar3;
    pUVar1->m_Items[0].fields.z = fVar6;
    pUVar1 = this->Positions;
    if (pUVar1 != (UnityEngine_Vector3_array *)0x0) {
      sourceArray = this->Positions;
      System_Array__Copy((System_Array_o *)sourceArray,0,(System_Array_o *)sourceArray,1,
                         (int)pUVar1->max_length + -1);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2042b90


void MoreMountains_Tools_MMPositionRecorder___ctor
               (MoreMountains_Tools_MMPositionRecorder_o *__this,MethodInfo *method)

{
  this->NumberOfPositionsToRecord = 100;
  this->TimeInterval = 0.02;
  return;
}


