// RVA 0x805230


bool Cheats_LockCameraCheat__get_LockCameraInCenter(MethodInfo *method)

{
  return Cheats_LockCameraCheat_TypeInfo->static_fields->__lockCameraInCenter;
}


// RVA 0x805270


void Cheats_LockCameraCheat__set_LockCameraInCenter(bool value,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  void *pvVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  
  Cheats_LockCameraCheat_TypeInfo->static_fields->__lockCameraInCenter = value;
  x = (UnityEngine_Object_o *)
      UnityEngine_Object__FindAnyObjectByType<object>
                (_Method_UnityEngine_Object_FindAnyObjectByType<LockCameraCheat>__);
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (x == (UnityEngine_Object_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pvVar3 = x[1].monitor;
    if (pvVar3 != (void *)0x0) {
      if (Cheats_LockCameraCheat_TypeInfo->static_fields->__lockCameraInCenter == false) {
        *(char *)((longlong)pvVar3 + 0x38) = (char)x[1].fields.m_CachedPtr;
        if (x[1].monitor != (void *)0x0) {
          *(undefined1 *)((longlong)x[1].monitor + 0x74) =
               *(undefined1 *)((longlong)&x[1].fields.m_CachedPtr + 1);
          pvVar3 = x[1].monitor;
          if (pvVar3 != (void *)0x0) {
            uVar1 = *(undefined4 *)((longlong)&x[2].klass + 4);
            *(undefined8 *)((longlong)pvVar3 + 0x68) =
                 *(undefined8 *)((longlong)&x[1].fields.m_CachedPtr + 4);
            *(undefined4 *)((longlong)pvVar3 + 0x70) = uVar1;
            return;
          }
        }
      }
      else {
        *(undefined1 *)((longlong)pvVar3 + 0x38) = 0;
        if (x[1].monitor != (void *)0x0) {
          *(undefined1 *)((longlong)x[1].monitor + 0x74) = 0;
          pvVar3 = x[1].monitor;
          if (pvVar3 != (void *)0x0) {
            fVar2 = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.z;
            *(undefined8 *)((longlong)pvVar3 + 0x68) =
                 *(undefined8 *)&(UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields;
            *(float *)((longlong)pvVar3 + 0x70) = fVar2;
            return;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x8050f0


void Cheats_LockCameraCheat__Awake(Cheats_LockCameraCheat_o *__this,MethodInfo *method)

{
  float fVar1;
  Unity_Cinemachine_CinemachinePositionComposer_o *pUVar2;
  code *pcVar3;
  float fVar4;
  
  pUVar2 = this->_cinemachinePositionComposer;
  if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
    this->_defaultDeadZone = (pUVar2->fields).Composition.fields.DeadZone.fields.Enabled;
    pUVar2 = this->_cinemachinePositionComposer;
    if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
      method = (MethodInfo *)this->_cinemachinePositionComposer;
      this->_defaultLookahead = (pUVar2->fields).Lookahead.fields.Enabled;
      if ((Unity_Cinemachine_CinemachinePositionComposer_o *)method !=
          (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
        fVar4 = (((Unity_Cinemachine_CinemachinePositionComposer_o *)method)->fields).Damping.fields
                .y;
        fVar1 = (((Unity_Cinemachine_CinemachinePositionComposer_o *)method)->fields).Damping.fields
                .z;
        this->_defaultDamping.fields.x =
             (((Unity_Cinemachine_CinemachinePositionComposer_o *)method)->fields).Damping.fields.x;
        this->_defaultDamping.fields.y = fVar4;
        this->_defaultDamping.fields.z = fVar1;
        return;
      }
    }
  }
  FUN_18044fdc0(__this,method);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x805140


void Cheats_LockCameraCheat__OnEnable(Cheats_LockCameraCheat_o *__this,MethodInfo *method)

{
  float fVar1;
  Unity_Cinemachine_CinemachinePositionComposer_o *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  float fVar5;
  
  pUVar2 = this->_cinemachinePositionComposer;
  if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
    if (Cheats_LockCameraCheat_TypeInfo->static_fields->__lockCameraInCenter == false) {
      (pUVar2->fields).Composition.fields.DeadZone.fields.Enabled =
           this->_defaultDeadZone;
      pUVar2 = this->_cinemachinePositionComposer;
      if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
        (pUVar2->fields).Lookahead.fields.Enabled = this->_defaultLookahead;
        pUVar2 = this->_cinemachinePositionComposer;
        if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
          fVar5 = this->_defaultDamping.fields.y;
          fVar1 = this->_defaultDamping.fields.z;
          (pUVar2->fields).Damping.fields.x = this->_defaultDamping.fields.x;
          (pUVar2->fields).Damping.fields.y = fVar5;
          (pUVar2->fields).Damping.fields.z = fVar1;
          return;
        }
      }
    }
    else {
      (pUVar2->fields).Composition.fields.DeadZone.fields.Enabled = false;
      pUVar2 = this->_cinemachinePositionComposer;
      if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
        (pUVar2->fields).Lookahead.fields.Enabled = false;
        pUVar2 = this->_cinemachinePositionComposer;
        if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar5 = (pUVar3->zeroVector).fields.y;
          fVar1 = (pUVar3->zeroVector).fields.z;
          (pUVar2->fields).Damping.fields.x = (pUVar3->zeroVector).fields.x;
          (pUVar2->fields).Damping.fields.y = fVar5;
          (pUVar2->fields).Damping.fields.z = fVar1;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x805150


void Cheats_LockCameraCheat__RefreshState(Cheats_LockCameraCheat_o *__this,MethodInfo *method)

{
  float fVar1;
  Unity_Cinemachine_CinemachinePositionComposer_o *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  float fVar5;
  
  pUVar2 = this->_cinemachinePositionComposer;
  if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
    if (Cheats_LockCameraCheat_TypeInfo->static_fields->__lockCameraInCenter == false) {
      (pUVar2->fields).Composition.fields.DeadZone.fields.Enabled =
           this->_defaultDeadZone;
      pUVar2 = this->_cinemachinePositionComposer;
      if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
        (pUVar2->fields).Lookahead.fields.Enabled = this->_defaultLookahead;
        pUVar2 = this->_cinemachinePositionComposer;
        if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
          fVar5 = this->_defaultDamping.fields.y;
          fVar1 = this->_defaultDamping.fields.z;
          (pUVar2->fields).Damping.fields.x = this->_defaultDamping.fields.x;
          (pUVar2->fields).Damping.fields.y = fVar5;
          (pUVar2->fields).Damping.fields.z = fVar1;
          return;
        }
      }
    }
    else {
      (pUVar2->fields).Composition.fields.DeadZone.fields.Enabled = false;
      pUVar2 = this->_cinemachinePositionComposer;
      if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
        (pUVar2->fields).Lookahead.fields.Enabled = false;
        pUVar2 = this->_cinemachinePositionComposer;
        if (pUVar2 != (Unity_Cinemachine_CinemachinePositionComposer_o *)0x0) {
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar5 = (pUVar3->zeroVector).fields.y;
          fVar1 = (pUVar3->zeroVector).fields.z;
          (pUVar2->fields).Damping.fields.x = (pUVar3->zeroVector).fields.x;
          (pUVar2->fields).Damping.fields.y = fVar5;
          (pUVar2->fields).Damping.fields.z = fVar1;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


