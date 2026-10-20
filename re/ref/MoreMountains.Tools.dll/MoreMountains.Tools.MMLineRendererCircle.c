// RVA 0x205fde0


void MoreMountains_Tools_MMLineRendererCircle__Initialization
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_LineRenderer_o *pUVar3;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_LineRenderer_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<LineRenderer>__);
    this->_line = pUVar3;
    func_0x00018044ee10(&this->_line,pUVar3);
    pUVar3 = this->_line;
    if (pUVar3 != (UnityEngine_LineRenderer_o *)0x0) {
      UnityEngine_LineRenderer__set_positionCount
                (pUVar3,this->PositionsCount + 1);
      pUVar3 = this->_line;
      if (pUVar3 != (UnityEngine_LineRenderer_o *)0x0) {
        if (cRam0000000184bf1f3b == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<LineRenderer>__
                        ,0,0);
          cRam0000000184bf1f3b = '\x01';
        }
        if (pUVar3 != (UnityEngine_LineRenderer_o *)0x0) {
          lVar1 = (pUVar3->fields).super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar3);
          }
          if (pcRam0000000184bf1f60 == (code *)0x0) {
            pcRam0000000184bf1f60 = (code *)FUN_18044fe30(&UNK_183ac5060);
          }
                                                  (*pcRam0000000184bf1f60)(lVar1,0);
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


// RVA 0x205fd80


void MoreMountains_Tools_MMLineRendererCircle__DrawCircle
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->Axis;
  this->_angle = 0.0;
  this->_z = this->NormalOffset;
  if (iVar1 == 0) {
                                            (*(__this->klass->vtable)._9_DrawCircleX.methodPtr)
              (__this,(__this->klass->vtable)._9_DrawCircleX.method);
    return;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
                                              (*(__this->klass->vtable)._11_DrawCircleZ.methodPtr)
                (__this,(__this->klass->vtable)._11_DrawCircleZ.method);
      return;
    }
    return;
  }
                                          (*(__this->klass->vtable)._10_DrawCircleY.methodPtr)
            (__this,(__this->klass->vtable)._10_DrawCircleY.method);
  return;
}


// RVA 0x205fa80


float MoreMountains_Tools_MMLineRendererCircle__ComputeX
                (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e31f0(this->_angle * 0.017453292);
  return fVar1 * this->HorizontalRadius;
}


// RVA 0x205fab0


float MoreMountains_Tools_MMLineRendererCircle__ComputeY
                (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_1804e3840(this->_angle * 0.017453292);
  return fVar1 * this->VerticalRadius;
}


// RVA 0x205fae0


void MoreMountains_Tools_MMLineRendererCircle__DrawCircleX
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMLineRendererCircle_c *pMVar1;
  UnityEngine_LineRenderer_o *__this_00;
  code *pcVar2;
  int index;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  index = 0;
  if (0 < this->PositionsCount + 1) {
    do {
      fVar3 = (float)(*(__this->klass->vtable)._7_ComputeX.methodPtr)
                               (__this,(__this->klass->vtable)._7_ComputeX.method);
      pMVar1 = __this->klass;
      this->_x = fVar3;
      fVar4 = (float)(*(pMVar1->vtable)._8_ComputeY.methodPtr)
                               (__this,(pMVar1->vtable)._8_ComputeY.method);
      __this_00 = this->_line;
      this->_newPosition.fields.x = this->_z;
      fVar3 = this->_x;
      this->_newPosition.fields.z = fVar3;
      this->_y = fVar4;
      this->_newPosition.fields.y = fVar4;
      if (__this_00 == (UnityEngine_LineRenderer_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      aUStack_28[0].x = this->_newPosition.fields.x;
      aUStack_28[0].y = this->_newPosition.fields.y;
      aUStack_28[0].z = fVar3;
      UnityEngine_LineRenderer__SetPosition
                (__this_00,index,(UnityEngine_Vector3_o *)aUStack_28);
      index = index + 1;
      this->_angle =
           360.0 / (float)this->PositionsCount + this->_angle;
    } while (index < this->PositionsCount + 1);
  }
  return;
}


// RVA 0x205fbc0


void MoreMountains_Tools_MMLineRendererCircle__DrawCircleY
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMLineRendererCircle_c *pMVar1;
  UnityEngine_LineRenderer_o *__this_00;
  code *pcVar2;
  int index;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  index = 0;
  if (0 < this->PositionsCount + 1) {
    do {
      fVar3 = (float)(*(__this->klass->vtable)._7_ComputeX.methodPtr)
                               (__this,(__this->klass->vtable)._7_ComputeX.method);
      pMVar1 = __this->klass;
      this->_x = fVar3;
      fVar4 = (float)(*(pMVar1->vtable)._8_ComputeY.methodPtr)
                               (__this,(pMVar1->vtable)._8_ComputeY.method);
      __this_00 = this->_line;
      this->_newPosition.fields.y = this->_z;
      fVar3 = this->_x;
      this->_newPosition.fields.z = fVar3;
      this->_y = fVar4;
      this->_newPosition.fields.x = fVar4;
      if (__this_00 == (UnityEngine_LineRenderer_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      aUStack_28[0].x = this->_newPosition.fields.x;
      aUStack_28[0].y = this->_newPosition.fields.y;
      aUStack_28[0].z = fVar3;
      UnityEngine_LineRenderer__SetPosition
                (__this_00,index,(UnityEngine_Vector3_o *)aUStack_28);
      index = index + 1;
      this->_angle =
           360.0 / (float)this->PositionsCount + this->_angle;
    } while (index < this->PositionsCount + 1);
  }
  return;
}


// RVA 0x205fca0


void MoreMountains_Tools_MMLineRendererCircle__DrawCircleZ
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMLineRendererCircle_c *pMVar1;
  UnityEngine_LineRenderer_o *__this_00;
  code *pcVar2;
  int index;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  index = 0;
  if (0 < this->PositionsCount + 1) {
    do {
      fVar3 = (float)(*(__this->klass->vtable)._7_ComputeX.methodPtr)
                               (__this,(__this->klass->vtable)._7_ComputeX.method);
      pMVar1 = __this->klass;
      this->_x = fVar3;
      fVar4 = (float)(*(pMVar1->vtable)._8_ComputeY.methodPtr)
                               (__this,(pMVar1->vtable)._8_ComputeY.method);
      __this_00 = this->_line;
      this->_newPosition.fields.x = this->_x;
      fVar3 = this->_z;
      this->_newPosition.fields.z = fVar3;
      this->_y = fVar4;
      this->_newPosition.fields.y = fVar4;
      if (__this_00 == (UnityEngine_LineRenderer_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      aUStack_28[0].x = this->_newPosition.fields.x;
      aUStack_28[0].y = this->_newPosition.fields.y;
      aUStack_28[0].z = fVar3;
      UnityEngine_LineRenderer__SetPosition
                (__this_00,index,(UnityEngine_Vector3_o *)aUStack_28);
      index = index + 1;
      this->_angle =
           360.0 / (float)this->PositionsCount + this->_angle;
    } while (index < this->PositionsCount + 1);
  }
  return;
}


// RVA 0x205fe70


void MoreMountains_Tools_MMLineRendererCircle___ctor
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  this->Axis = 2;
  this->PositionsCount = 0x3c;
  this->HorizontalRadius = 10.0;
  this->VerticalRadius = 10.0;
  return;
}


