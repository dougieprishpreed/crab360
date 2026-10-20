// RVA 0x205eec0


void MoreMountains_Tools_MMBezierLineRenderer__Initialization
               (MoreMountains_Tools_MMBezierLineRenderer_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_array *pUVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_LineRenderer_o *pUVar6;
  
  if (this->_initialized == false) {
    iVar5 = UnityEngine_SortingLayer__NameToID(this->SortingLayerName);
    pUVar2 = this->AdjustmentHandles;
    this->_sortingLayerID = iVar5;
    if (pUVar2 == (UnityEngine_Transform_array *)0x0) {
code_r0x00018205ef99:
      /*NullRef*/ THROW();
      return;
    }
    iVar1 = (int)pUVar2->max_length;
    this->NumberOfCurves =
         iVar1 / 3 + (iVar1 >> 0x1f) +
         (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f);
    pUVar6 = (UnityEngine_LineRenderer_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<LineRenderer>__);
    this->_lineRenderer = pUVar6;
    func_0x00018044ee10(&this->_lineRenderer);
    x = (UnityEngine_Object_o *)this->_lineRenderer;
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      __this_00 = (UnityEngine_Renderer_o *)this->_lineRenderer;
      if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto code_r0x00018205ef99;
      UnityEngine_Renderer__set_sortingLayerID
                (__this_00,this->_sortingLayerID);
    }
    this->_initialized = true;
  }
  return;
}


// RVA 0x205ebf0


void MoreMountains_Tools_MMBezierLineRenderer__DrawCurve
               (MoreMountains_Tools_MMBezierLineRenderer_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Transform_array *pUVar8;
  UnityEngine_LineRenderer_o *pUVar9;
  code *pcVar10;
  uint uVar11;
  UnityEngine_Vector3_o *pUVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_f8;
  float fStack_f0;
  undefined8 uStack_e8;
  float fStack_e0;
  undefined8 uStack_d8;
  float fStack_d0;
  undefined8 uStack_c8;
  float fStack_c0;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  undefined1 auStack_68 [80];
  
  iVar15 = 0;
  if (0 < this->NumberOfCurves) {
    do {
      iVar14 = 1;
      if (0 < this->NumberOfSegments) {
        do {
          pUVar8 = this->AdjustmentHandles;
          iVar4 = this->NumberOfSegments;
          if (pUVar8 == (UnityEngine_Transform_array *)0x0) goto DAT_18205eea6;
          uVar11 = iVar15 * 3;
          if ((uint)pUVar8->max_length <= uVar11) {
code_r0x00018205eeac:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if (pUVar8->m_Items[(int)uVar11] == (UnityEngine_Transform_o *)0x0) {
DAT_18205eea6:
            /*NullRef*/ THROW();
            return;
          }
          pUVar12 = UnityEngine_Transform__get_position
                              (&UStack_a8,pUVar8->m_Items[(int)uVar11]);
          pUVar8 = this->AdjustmentHandles;
          if (pUVar8 == (UnityEngine_Transform_array *)0x0) goto DAT_18205eea6;
          if ((uint)pUVar8->max_length <= uVar11 + 1) goto code_r0x00018205eeac;
          if (pUVar8->m_Items[(longlong)(int)uVar11 + 1] == (UnityEngine_Transform_o *)0x0)
          goto DAT_18205eea6;
          uVar3._0_4_ = (pUVar12->fields).x;
          uVar3._4_4_ = (pUVar12->fields).y;
          fVar5 = (pUVar12->fields).z;
          pUVar12 = UnityEngine_Transform__get_position
                              (&UStack_98,pUVar8->m_Items[(longlong)(int)uVar11 + 1]);
          pUVar8 = this->AdjustmentHandles;
          if (pUVar8 == (UnityEngine_Transform_array *)0x0) goto DAT_18205eea6;
          if ((uint)pUVar8->max_length <= uVar11 + 2) goto code_r0x00018205eeac;
          if (pUVar8->m_Items[(longlong)(int)uVar11 + 2] == (UnityEngine_Transform_o *)0x0)
          goto DAT_18205eea6;
          uVar1._0_4_ = (pUVar12->fields).x;
          uVar1._4_4_ = (pUVar12->fields).y;
          fVar6 = (pUVar12->fields).z;
          pUVar12 = UnityEngine_Transform__get_position
                              (&UStack_88,pUVar8->m_Items[(longlong)(int)uVar11 + 2]);
          pUVar8 = this->AdjustmentHandles;
          if (pUVar8 == (UnityEngine_Transform_array *)0x0) goto DAT_18205eea6;
          if ((uint)pUVar8->max_length <= uVar11 + 3) goto code_r0x00018205eeac;
          if (pUVar8->m_Items[(longlong)(int)uVar11 + 3] == (UnityEngine_Transform_o *)0x0)
          goto DAT_18205eea6;
          uVar2._0_4_ = (pUVar12->fields).x;
          uVar2._4_4_ = (pUVar12->fields).y;
          fVar7 = (pUVar12->fields).z;
          pUVar12 = UnityEngine_Transform__get_position
                              (&UStack_78,pUVar8->m_Items[(longlong)(int)uVar11 + 3]);
          uStack_f8._0_4_ = (pUVar12->fields).x;
          uStack_f8._4_4_ = (pUVar12->fields).y;
          fStack_f0 = (pUVar12->fields).z;
          uStack_e8 = uVar2;
          fStack_e0 = fVar7;
          uStack_d8 = uVar1;
          fStack_d0 = fVar6;
          uStack_c8 = uVar3;
          fStack_c0 = fVar5;
          puVar13 = (undefined8 *)
                    (*(__this->klass->vtable)._8_BezierPoint.methodPtr)
                              (auStack_68,__this,(float)(iVar14 + -1) / (float)(iVar4 + -1),
                               &uStack_c8,&uStack_d8,&uStack_e8,&uStack_f8,
                               (__this->klass->vtable)._8_BezierPoint.method);
          fVar5 = *(float *)(puVar13 + 1);
          uVar3 = *puVar13;
          this->_point.fields.x = (float)(int)uVar3;
          this->_point.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
          this->_point.fields.z = fVar5;
          pUVar9 = this->_lineRenderer;
          if (pUVar9 == (UnityEngine_LineRenderer_o *)0x0) goto DAT_18205eea6;
          UnityEngine_LineRenderer__set_positionCount
                    (pUVar9,iVar15 * this->NumberOfSegments + iVar14);
          pUVar9 = this->_lineRenderer;
          if (pUVar9 == (UnityEngine_LineRenderer_o *)0x0) goto DAT_18205eea6;
          UStack_b8.x = this->_point.fields.x;
          UStack_b8.y = this->_point.fields.y;
          UStack_b8.z = this->_point.fields.z;
          UnityEngine_LineRenderer__SetPosition
                    (pUVar9,iVar15 * this->NumberOfSegments + -1 + iVar14,
                     (UnityEngine_Vector3_o *)&UStack_b8);
          iVar14 = iVar14 + 1;
        } while (iVar14 <= this->NumberOfSegments);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < this->NumberOfCurves);
  }
  return;
}


// RVA 0x205eac0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMBezierLineRenderer__BezierPoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMBezierLineRenderer_o *__this,float t,UnityEngine_Vector3_o *p0,
          UnityEngine_Vector3_o *p1,UnityEngine_Vector3_o *p2,UnityEngine_Vector3_o *p3,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 1.0 - t;
  fVar2 = fVar5 * fVar5 * fVar5;
  fVar1 = (p0->fields).y;
  fVar3 = fVar2 * (p0->fields).z;
  this->_p.fields.x = fVar2 * (p0->fields).x;
  this->_p.fields.y = fVar2 * fVar1;
  this->_p.fields.z = fVar3;
  fVar4 = fVar5 * fVar5 * 3.0 * t;
  fVar1 = (p1->fields).y;
  fVar2 = this->_p.fields.y;
  fVar5 = fVar5 * 3.0 * t * t;
  fVar3 = fVar4 * (p1->fields).z + fVar3;
  this->_p.fields.x = fVar4 * (p1->fields).x + this->_p.fields.x;
  this->_p.fields.y = fVar4 * fVar1 + fVar2;
  this->_p.fields.z = fVar3;
  fVar4 = t * t * t;
  fVar1 = (p2->fields).y;
  fVar2 = this->_p.fields.y;
  fVar3 = fVar5 * (p2->fields).z + fVar3;
  this->_p.fields.x = fVar5 * (p2->fields).x + this->_p.fields.x;
  this->_p.fields.y = fVar5 * fVar1 + fVar2;
  this->_p.fields.z = fVar3;
  fVar1 = (p3->fields).y;
  fVar2 = this->_p.fields.y;
  fVar3 = fVar4 * (p3->fields).z + fVar3;
  this->_p.fields.x = fVar4 * (p3->fields).x + this->_p.fields.x;
  this->_p.fields.y = fVar4 * fVar1 + fVar2;
  this->_p.fields.z = fVar3;
  fVar1 = this->_p.fields.y;
  (__return_storage_ptr__->fields).x = this->_p.fields.x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x205efa0


void MoreMountains_Tools_MMBezierLineRenderer___ctor
               (MoreMountains_Tools_MMBezierLineRenderer_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->NumberOfSegments = 0x32;
  this->SortingLayerName = _Str_Default;
  func_0x00018044ee10(&this->SortingLayerName,_Str_Default);
  return;
}


