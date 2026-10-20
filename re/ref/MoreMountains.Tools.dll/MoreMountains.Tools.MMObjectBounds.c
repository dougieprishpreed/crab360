// RVA 0x2053670


void MoreMountains_Tools_MMObjectBounds__DefineBoundsChoice
               (MoreMountains_Tools_MMObjectBounds_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *pUVar2;
  
  this->BoundsBasedOn = 3;
  pUVar2 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Renderer>__);
  bVar1 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    this->BoundsBasedOn = 2;
  }
  pUVar2 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider>__);
  bVar1 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    this->BoundsBasedOn = 0;
  }
  pUVar2 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider2D>__);
  bVar1 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar1) {
    this->BoundsBasedOn = 1;
  }
  return;
}


// RVA 0x2053790


UnityEngine_Bounds_o *
MoreMountains_Tools_MMObjectBounds__GetBounds
          (UnityEngine_Bounds_o *__return_storage_ptr__,MoreMountains_Tools_MMObjectBounds_o *__this
          ,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_Bounds_o *pUVar10;
  UnityEngine_Collider_o *__this_01;
  UnityEngine_Renderer_o *__this_02;
  UnityEngine_GameObject_o *pUVar11;
  System_String_o *pSVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  System_Exception_o *pSVar16;
  UnityEngine_Bounds_o aUStack_38 [2];
  
  if (this->BoundsBasedOn == 2) {
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Renderer>__);
    bVar8 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      FUN_1800020b0(pUVar11);
      pSVar12 = (System_String_o *)func_0x00018347d990(pUVar11,0);
      pSVar13 = (System_String_o *)
                func_0x00018044faf0(&
                                    Str__is_set_as_having_Renderer_based_bounds_but_no_Renderer_comp
                                   );
      pSVar14 = (System_String_o *)func_0x00018044faf0(&Str_The_PoolableObject_);
      pSVar12 = System_String__Concat(pSVar14,pSVar12,pSVar13);
      uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
      pSVar16 = (System_Exception_o *)func_0x00018044fd60(uVar15);
      System_Exception___ctor(pSVar16,pSVar12);
      uVar15 = func_0x00018044faf0(&Method_MoreMountains_Tools_MMObjectBounds_GetBounds__);
      FUN_18044fd80(pSVar16,uVar15);
      pcVar5 = (code *)swi(3);
      pUVar10 = (UnityEngine_Bounds_o *)(*pcVar5)();
      return pUVar10;
    }
    __this_02 = (UnityEngine_Renderer_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           _Method_UnityEngine_Component_GetComponent<Renderer>__);
    if (__this_02 == (UnityEngine_Renderer_o *)0x0) goto code_r0x000182053ba9;
    pUVar10 = UnityEngine_Renderer__get_bounds(aUStack_38,__this_02);
  }
  else if (this->BoundsBasedOn == 0) {
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Collider>__);
    bVar8 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      FUN_1800020b0(pUVar11);
      pSVar12 = (System_String_o *)func_0x00018347d990(pUVar11,0);
      pSVar13 = (System_String_o *)
                func_0x00018044faf0(&
                                    Str__is_set_as_having_Collider_based_bounds_but_no_Collider_comp
                                   );
      pSVar14 = (System_String_o *)func_0x00018044faf0(&Str_The_PoolableObject_);
      pSVar12 = System_String__Concat(pSVar14,pSVar12,pSVar13);
      uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
      pSVar16 = (System_Exception_o *)func_0x00018044fd60(uVar15);
      System_Exception___ctor(pSVar16,pSVar12);
      uVar15 = func_0x00018044faf0(&Method_MoreMountains_Tools_MMObjectBounds_GetBounds__);
      FUN_18044fd80(pSVar16,uVar15);
      pcVar5 = (code *)swi(3);
      pUVar10 = (UnityEngine_Bounds_o *)(*pcVar5)();
      return pUVar10;
    }
    __this_01 = (UnityEngine_Collider_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           _Method_UnityEngine_Component_GetComponent<Collider>__);
    if (__this_01 == (UnityEngine_Collider_o *)0x0) goto code_r0x000182053ba9;
    pUVar10 = UnityEngine_Collider__get_bounds(aUStack_38,__this_01);
  }
  else {
    if (this->BoundsBasedOn != 1) {
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar6 = (pUVar4->zeroVector).fields.x;
      fVar7 = (pUVar4->zeroVector).fields.y;
      fVar3 = (pUVar4->zeroVector).fields.z;
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      (__return_storage_ptr__->fields).m_Center.fields.x = fVar6;
      (__return_storage_ptr__->fields).m_Center.fields.y = fVar7;
      (__return_storage_ptr__->fields).m_Center.fields.z = fVar3;
      uVar1 = (pUVar4->zeroVector).fields.x;
      uVar2 = (pUVar4->zeroVector).fields.y;
      fVar3 = (pUVar4->zeroVector).fields.z;
      (__return_storage_ptr__->fields).m_Extents.fields.x = (float)uVar1 * 0.5;
      (__return_storage_ptr__->fields).m_Extents.fields.y = (float)uVar2 * 0.5;
      (__return_storage_ptr__->fields).m_Extents.fields.z = fVar3 * 0.5;
      return __return_storage_ptr__;
    }
    pUVar9 = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Collider2D>__);
    bVar8 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      FUN_1800020b0(pUVar11);
      pSVar12 = (System_String_o *)func_0x00018347d990(pUVar11,0);
      pSVar13 = (System_String_o *)
                func_0x00018044faf0(&
                                    Str__is_set_as_having_Collider2D_based_bounds_but_no_Collider2D_
                                   );
      pSVar14 = (System_String_o *)func_0x00018044faf0(&Str_The_PoolableObject_);
      pSVar12 = System_String__Concat(pSVar14,pSVar12,pSVar13);
      uVar15 = func_0x00018044faf0(&System_Exception_TypeInfo);
      pSVar16 = (System_Exception_o *)func_0x00018044fd60(uVar15);
      System_Exception___ctor(pSVar16,pSVar12);
      uVar15 = func_0x00018044faf0(&Method_MoreMountains_Tools_MMObjectBounds_GetBounds__);
      FUN_18044fd80(pSVar16,uVar15);
      pcVar5 = (code *)swi(3);
      pUVar10 = (UnityEngine_Bounds_o *)(*pcVar5)();
      return pUVar10;
    }
    __this_00 = (UnityEngine_Collider2D_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           _Method_UnityEngine_Component_GetComponent<Collider2D>__);
    if (__this_00 == (UnityEngine_Collider2D_o *)0x0) {
code_r0x000182053ba9:
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pUVar10 = (UnityEngine_Bounds_o *)(*pcVar5)();
      return pUVar10;
    }
    pUVar10 = UnityEngine_Collider2D__get_bounds(aUStack_38,__this_00);
  }
  fVar3 = (pUVar10->fields).m_Center.fields.y;
  uVar15 = *(undefined8 *)&(pUVar10->fields).m_Center.fields.z;
  fVar6 = (pUVar10->fields).m_Extents.fields.y;
  fVar7 = (pUVar10->fields).m_Extents.fields.z;
  (__return_storage_ptr__->fields).m_Center.fields.x = (pUVar10->fields).m_Center.fields.x;
  (__return_storage_ptr__->fields).m_Center.fields.y = fVar3;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Center.fields.z = uVar15;
  (__return_storage_ptr__->fields).m_Extents.fields.y = fVar6;
  (__return_storage_ptr__->fields).m_Extents.fields.z = fVar7;
  return __return_storage_ptr__;
}


