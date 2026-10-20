// RVA 0x2035550


bool MoreMountains_Tools_RendererExtensions__MMIsVisibleFrom
               (UnityEngine_Renderer_o *renderer,UnityEngine_Camera_o *camera,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Plane_array *planes;
  UnityEngine_Bounds_o *pUVar4;
  UnityEngine_Bounds_o UStack_48;
  UnityEngine_Bounds_o UStack_28;
  
  planes = UnityEngine_GeometryUtility__CalculateFrustumPlanes(camera);
  if (renderer != (UnityEngine_Renderer_o *)0x0) {
    pUVar4 = UnityEngine_Renderer__get_bounds(&UStack_28,renderer);
    UStack_48.fields.m_Center.fields.x = (pUVar4->fields).m_Center.fields.x;
    UStack_48.fields.m_Center.fields.y = (pUVar4->fields).m_Center.fields.y;
    UStack_48.fields._8_8_ = *(undefined8 *)&(pUVar4->fields).m_Center.fields.z;
    UStack_48.fields.m_Extents.fields.y = (pUVar4->fields).m_Extents.fields.y;
    UStack_48.fields.m_Extents.fields.z = (pUVar4->fields).m_Extents.fields.z;
    bVar2 = UnityEngine_GeometryUtility__TestPlanesAABB(planes,&UStack_48);
    return bVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


