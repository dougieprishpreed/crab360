// RVA 0x2060020


void MoreMountains_Tools_MMLineRendererDriver__Initialization
               (MoreMountains_Tools_MMLineRendererDriver_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_LineRenderer_o *pUVar4;
  System_String_o *pSVar5;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar4 = (UnityEngine_LineRenderer_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponent<LineRenderer>__);
  this->_lineRenderer = pUVar4;
  func_0x00018044ee10(&this->_lineRenderer,pUVar4);
  bVar3 = (bool)(*(__this->klass->vtable)._9_CheckPositionCounts.methodPtr)
                          (__this,(__this->klass->vtable)._9_CheckPositionCounts.method);
  this->_countsMatch = bVar3;
  if (bVar3 != false) {
    return;
  }
  pSVar5 = (System_String_o *)func_0x00018347d990(__this,0);
  pSVar5 = System_String__Concat
                     (pSVar5,_Str___MMLineRendererDriver_s_Targets_list_doesn_t_have_the_same_);
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pSVar5);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2060100


void MoreMountains_Tools_MMLineRendererDriver__Update
               (MoreMountains_Tools_MMLineRendererDriver_o *__this,MethodInfo *method)

{
  if (this->BindPositionsToTargetsAtUpdate != false) {
                                            (*(__this->klass->vtable)._8_BindPositionsToTargets.methodPtr)
              (__this,(__this->klass->vtable)._8_BindPositionsToTargets.method);
    return;
  }
  return;
}


// RVA 0x205ff80


void MoreMountains_Tools_MMLineRendererDriver__Bind
               (MoreMountains_Tools_MMLineRendererDriver_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._5_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._5_Initialization.method);
                                          (*(__this->klass->vtable)._8_BindPositionsToTargets.methodPtr)
            (__this,(__this->klass->vtable)._8_BindPositionsToTargets.method);
  return;
}


// RVA 0x205fea0


void MoreMountains_Tools_MMLineRendererDriver__BindPositionsToTargets
               (MoreMountains_Tools_MMLineRendererDriver_o *__this,MethodInfo *method)

{
  UnityEngine_LineRenderer_o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar3;
  int index;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_countsMatch == false) {
    return;
  }
  pSVar2 = this->Targets;
  index = 0;
  if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
    while( true ) {
      if ((pSVar2->fields)._size <= index) {
        return;
      }
      pSVar2 = this->Targets;
      if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      __this_00 = this->_lineRenderer;
      __this_01 = (UnityEngine_Transform_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar2,index,
                             _Method_System_Collections_Generic_List<Transform>_get_Item__);
      if ((__this_01 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_01),
         __this_00 == (UnityEngine_LineRenderer_o *)0x0)) break;
      UStack_28.x = (pUVar3->fields).x;
      UStack_28.y = (pUVar3->fields).y;
      UStack_28.z = (pUVar3->fields).z;
      UnityEngine_LineRenderer__SetPosition
                (__this_00,index,(UnityEngine_Vector3_o *)&UStack_28);
      pSVar2 = this->Targets;
      index = index + 1;
      if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205ffc0


bool MoreMountains_Tools_MMLineRendererDriver__CheckPositionCounts
               (MoreMountains_Tools_MMLineRendererDriver_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_LineRenderer_o *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  int32_t iVar5;
  
  pSVar2 = this->Targets;
  if ((pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) &&
     (__this_00 = this->_lineRenderer, __this_00 != (UnityEngine_LineRenderer_o *)0x0)) {
    iVar1 = (pSVar2->fields)._size;
    iVar5 = UnityEngine_LineRenderer__get_positionCount(__this_00);
    return iVar1 == iVar5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


