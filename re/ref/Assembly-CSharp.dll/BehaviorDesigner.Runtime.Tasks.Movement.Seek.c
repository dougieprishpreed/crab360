// RVA 0x7ae2d0


void BehaviorDesigner_Runtime_Tasks_Movement_Seek__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_Seek_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnStart
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  pUVar1 = BehaviorDesigner_Runtime_Tasks_Movement_Seek__Target(&UStack_18,__this)
  ;
  uStack_28._0_4_ = (pUVar1->fields).x;
  uStack_28._4_4_ = (pUVar1->fields).y;
  fStack_20 = (pUVar1->fields).z;
  (*(__this->klass->vtable)._31_SetDestination.methodPtr)
            (__this,&uStack_28,0,(__this->klass->vtable)._31_SetDestination.method);
  return;
}


// RVA 0x7ae330


int32_t BehaviorDesigner_Runtime_Tasks_Movement_Seek__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_Seek_o *__this,MethodInfo *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_Vector3_o *pUVar3;
  int32_t iVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  cVar1 = (*(__this->klass->vtable)._35_HasArrived.methodPtr)
                    (__this,(__this->klass->vtable)._35_HasArrived.method);
  if (cVar1 == '\0') {
    pUVar3 = BehaviorDesigner_Runtime_Tasks_Movement_Seek__Target
                       (&UStack_18,__this);
    UStack_28.x = (pUVar3->fields).x;
    UStack_28.y = (pUVar3->fields).y;
    UStack_28.z = (pUVar3->fields).z;
    bVar2 = BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__SetDestinationIfNew
                      ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this,
                       (UnityEngine_Vector3_o *)&UStack_28);
    iVar4 = 1;
    if (bVar2) {
      iVar4 = 3;
    }
    return iVar4;
  }
  return 2;
}


// RVA 0x7ae3a0


UnityEngine_Vector3_o *
BehaviorDesigner_Runtime_Tasks_Movement_Seek__Target
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          BehaviorDesigner_Runtime_Tasks_Movement_Seek_o *__this,MethodInfo *method)

{
  float fVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  pBVar2 = this->m_Target;
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pBVar2 = this->m_Target;
      if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        __this_01 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
        if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
          __this_02 = UnityEngine_GameObject__get_transform(__this_01);
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_18,__this_02);
            fVar4 = (pUVar6->fields).y;
            fVar1 = (pUVar6->fields).z;
            (__return_storage_ptr__->fields).x = (pUVar6->fields).x;
            (__return_storage_ptr__->fields).y = fVar4;
            (__return_storage_ptr__->fields).z = fVar1;
            return __return_storage_ptr__;
          }
        }
      }
    }
    else {
      __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                  this->m_TargetPosition;
      if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  ((UnityEngine_Vector3Int_o *)&UStack_18,__this_00,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        (__return_storage_ptr__->fields).x = (float)UStack_18.m_X;
        (__return_storage_ptr__->fields).y = (float)UStack_18.m_Y;
        (__return_storage_ptr__->fields).z = (float)UStack_18.m_Z;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar6;
}


// RVA 0x7ae240


void BehaviorDesigner_Runtime_Tasks_Movement_Seek__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_Seek_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement__OnReset
            ((BehaviorDesigner_Runtime_Tasks_Movement_NavMeshMovement_o *)__this);
  ppBVar1 = &this->m_Target;
  this->m_Target = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


