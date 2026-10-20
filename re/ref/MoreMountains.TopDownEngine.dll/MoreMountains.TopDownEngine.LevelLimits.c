// RVA 0x2088cc0


void MoreMountains_TopDownEngine_LevelLimits__Awake
               (MoreMountains_TopDownEngine_LevelLimits_o *__this,MethodInfo *method)

{
  UnityEngine_Collider2D_o *pUVar1;
  code *pcVar2;
  UnityEngine_BoxCollider2D_o *pUVar3;
  UnityEngine_Bounds_o *pUVar4;
  UnityEngine_Bounds_o UStack_28;
  
  pUVar3 = (UnityEngine_BoxCollider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
  this->_collider = pUVar3;
  func_0x00018044ee10(&this->_collider,pUVar3);
  pUVar1 = (UnityEngine_Collider2D_o *)this->_collider;
  if (pUVar1 != (UnityEngine_Collider2D_o *)0x0) {
    pUVar4 = UnityEngine_Collider2D__get_bounds(&UStack_28,pUVar1);
    UStack_28.fields.m_Extents.fields.y = (pUVar4->fields).m_Extents.fields.y;
    UStack_28.fields.m_Extents.fields.z = (pUVar4->fields).m_Extents.fields.z;
    pUVar1 = (UnityEngine_Collider2D_o *)this->_collider;
    this->LeftLimit =
         (pUVar4->fields).m_Center.fields.x - (pUVar4->fields).m_Extents.fields.x;
    if (pUVar1 != (UnityEngine_Collider2D_o *)0x0) {
      pUVar4 = UnityEngine_Collider2D__get_bounds(&UStack_28,pUVar1);
      UStack_28.fields.m_Extents.fields.y = (pUVar4->fields).m_Extents.fields.y;
      UStack_28.fields.m_Extents.fields.z = (pUVar4->fields).m_Extents.fields.z;
      pUVar1 = (UnityEngine_Collider2D_o *)this->_collider;
      this->RightLimit =
           (pUVar4->fields).m_Center.fields.x + (pUVar4->fields).m_Extents.fields.x;
      if (pUVar1 != (UnityEngine_Collider2D_o *)0x0) {
        pUVar4 = UnityEngine_Collider2D__get_bounds(&UStack_28,pUVar1);
        pUVar1 = (UnityEngine_Collider2D_o *)this->_collider;
        this->BottomLimit =
             (pUVar4->fields).m_Center.fields.y - (pUVar4->fields).m_Extents.fields.y;
        if (pUVar1 != (UnityEngine_Collider2D_o *)0x0) {
          pUVar4 = UnityEngine_Collider2D__get_bounds(&UStack_28,pUVar1);
          this->TopLimit =
               (pUVar4->fields).m_Center.fields.y + (pUVar4->fields).m_Extents.fields.y;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


