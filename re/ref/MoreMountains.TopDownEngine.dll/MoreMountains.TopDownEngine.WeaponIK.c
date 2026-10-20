// RVA 0x20e7dc0


void MoreMountains_TopDownEngine_WeaponIK__Start
               (MoreMountains_TopDownEngine_WeaponIK_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Animator_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pUVar4 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Animator>__);
  ppUVar1 = &this->_animator;
  this->_animator = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20e7c30


void MoreMountains_TopDownEngine_WeaponIK__OnAnimatorIK
               (MoreMountains_TopDownEngine_WeaponIK_o *__this,int32_t layerIndex,MethodInfo *method
               )

{
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar1;
  MoreMountains_TopDownEngine_WeaponIK_c *pMVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    if (this->AttachLeftHand != bVar5) {
      pUVar1 = this->LeftHandTarget;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      pMVar2 = __this->klass;
      if (bVar5) {
        (*(pMVar2->vtable)._6_AttachHandToHandle.methodPtr)
                  (__this,2,this->LeftHandTarget,
                   (pMVar2->vtable)._6_AttachHandToHandle.method);
        pUVar3 = this->_animator;
        if (pUVar3 == (UnityEngine_Animator_o *)0x0) {
code_r0x0001820e7db4:
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_Animator__SetLookAtWeight
                  (pUVar3,this->HeadWeights.fields.y);
        pUVar1 = this->LeftHandTarget;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e7db4;
        pUVar3 = this->_animator;
        pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar1);
        if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820e7db4;
        UStack_28.x = (pUVar6->fields).x;
        UStack_28.y = (pUVar6->fields).y;
        UStack_28.z = (pUVar6->fields).z;
        UnityEngine_Animator__SetLookAtPosition
                  (pUVar3,(UnityEngine_Vector3_o *)&UStack_28);
      }
      else {
        (*(pMVar2->vtable)._7_DetachHandFromHandle.methodPtr)();
      }
    }
    if (this->AttachRightHand != false) {
      pUVar1 = this->RightHandTarget;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      pMVar2 = __this->klass;
      if (!bVar5) {
                                                (*(pMVar2->vtable)._7_DetachHandFromHandle.methodPtr)
                  (__this,3,(pMVar2->vtable)._7_DetachHandFromHandle.method);
        return;
      }
      (*(pMVar2->vtable)._6_AttachHandToHandle.methodPtr)
                (__this,3,this->RightHandTarget,
                 (pMVar2->vtable)._6_AttachHandToHandle.method);
    }
  }
  return;
}


// RVA 0x20e7b00


void MoreMountains_TopDownEngine_WeaponIK__AttachHandToHandle
               (MoreMountains_TopDownEngine_WeaponIK_o *__this,int32_t hand,
               UnityEngine_Transform_o *handle,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields UStack_38;
  
  pUVar1 = this->_animator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetIKPositionWeight(pUVar1,hand,1.0);
    pUVar1 = this->_animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetIKRotationWeight(pUVar1,hand,1.0);
      if (handle != (UnityEngine_Transform_o *)0x0) {
        pUVar1 = this->_animator;
        pUVar3 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_38,handle);
        if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
          UStack_48.x = (pUVar3->fields).x;
          UStack_48.y = (pUVar3->fields).y;
          UStack_48.z = (pUVar3->fields).z;
          UnityEngine_Animator__SetIKPosition
                    (pUVar1,hand,(UnityEngine_Vector3_o *)&UStack_48);
          pUVar1 = this->_animator;
          pUVar4 = UnityEngine_Transform__get_rotation
                             ((UnityEngine_Quaternion_o *)&UStack_38,handle);
          if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
            UStack_38.x = (pUVar4->fields).x;
            UStack_38.y = (pUVar4->fields).y;
            UStack_38.z = (pUVar4->fields).z;
            UStack_38.w = (pUVar4->fields).w;
            UnityEngine_Animator__SetIKRotation
                      (pUVar1,hand,(UnityEngine_Quaternion_o *)&UStack_38);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e7bd0


void MoreMountains_TopDownEngine_WeaponIK__DetachHandFromHandle
               (MoreMountains_TopDownEngine_WeaponIK_o *__this,int32_t hand,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Animator_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  
  pUVar2 = this->_animator;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetIKPositionWeight(pUVar2,hand,0.0);
    pUVar2 = this->_animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetIKRotationWeight(pUVar2,hand,0.0);
      pUVar2 = this->_animator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        fVar1 = this->HeadWeights.fields.x;
        UnityEngine_Animator__CheckIfInIKPass(pUVar2);
        if (cRam0000000184bf090c == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__)
          ;
          cRam0000000184bf090c = '\x01';
        }
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar2);
          }
          if (pcRam0000000184bf09a8 == (code *)0x0) {
            pcRam0000000184bf09a8 = (code *)FUN_18044fe30(&UNK_183ab7f30);
          }
          (*pcRam0000000184bf09a8)(lVar3,fVar1,0,0x3f800000,0,0x3f000000);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e7e10


void MoreMountains_TopDownEngine_WeaponIK___ctor
               (MoreMountains_TopDownEngine_WeaponIK_o *__this,MethodInfo *method)

{
  this->AttachLeftHand = true;
  this->AttachRightHand = true;
  this->HeadWeights.fields.x = 0.0;
  this->HeadWeights.fields.y = 1.0;
  return;
}


