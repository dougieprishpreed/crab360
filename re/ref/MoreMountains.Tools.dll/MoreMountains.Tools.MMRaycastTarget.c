// RVA 0x20347b0


void MoreMountains_Tools_MMRaycastTarget__OnPopulateMesh
               (MoreMountains_Tools_MMRaycastTarget_o *__this,UnityEngine_UI_VertexHelper_o *vh,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Vector3__o *pSVar2;
  System_Collections_Generic_List_Color32__o *pSVar3;
  System_Collections_Generic_List_Vector4__o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  code *pcVar6;
  
  if (vh == (UnityEngine_UI_VertexHelper_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((vh->fields).m_ListsInitalized == false) {
    return;
  }
  pSVar2 = (vh->fields).m_Positions;
  if (pSVar2 != (System_Collections_Generic_List_Vector3__o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    pSVar3 = (vh->fields).m_Colors;
    if (pSVar3 != (System_Collections_Generic_List_Color32__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      pSVar4 = (vh->fields).m_Uv0S;
      if (pSVar4 != (System_Collections_Generic_List_Vector4__o *)0x0) {
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        pSVar4 = (vh->fields).m_Uv1S;
        if (pSVar4 != (System_Collections_Generic_List_Vector4__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          pSVar4 = (vh->fields).m_Uv2S;
          if (pSVar4 != (System_Collections_Generic_List_Vector4__o *)0x0) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar4->fields)._size = 0;
            pSVar4 = (vh->fields).m_Uv3S;
            if (pSVar4 != (System_Collections_Generic_List_Vector4__o *)0x0) {
              piVar1 = &(pSVar4->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar4->fields)._size = 0;
              pSVar2 = (vh->fields).m_Normals;
              if (pSVar2 != (System_Collections_Generic_List_Vector3__o *)0x0) {
                piVar1 = &(pSVar2->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar2->fields)._size = 0;
                pSVar4 = (vh->fields).m_Tangents;
                if (pSVar4 != (System_Collections_Generic_List_Vector4__o *)0x0) {
                  piVar1 = &(pSVar4->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar4->fields)._size = 0;
                  pSVar5 = (vh->fields).m_Indices;
                  if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
                    piVar1 = &(pSVar5->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pSVar5->fields)._size = 0;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20347d0


void MoreMountains_Tools_MMRaycastTarget___ctor
               (MoreMountains_Tools_MMRaycastTarget_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *pUVar2;
  
  this->super.m_Color.fields.r = 1.0;
  this->super.m_Color.fields.g = 1.0;
  this->super.m_Color.fields.b = 1.0;
  this->super.m_Color.fields.a = 1.0;
  this->super.m_RaycastTarget = true;
  this->super.m_RaycastTargetCache = true;
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  if (this->super.m_ColorTweenRunner ==
      (UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *)0x0) {
    pUVar2 = (UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *)
             func_0x00018044fd60(UnityEngine_UI_CoroutineTween_TweenRunner<ColorTween>_TypeInfo);
    ExampleSceneManagerController_<>c___ctor
              ((Unity_Services_Core_Environments_Internal_Environments_o *)pUVar2,
               _Method_UnityEngine_UI_CoroutineTween_TweenRunner<ColorTween>__ctor__);
    this->super.m_ColorTweenRunner = pUVar2;
    func_0x00018044ee10(&this->super.m_ColorTweenRunner,pUVar2);
  }
  pUVar2 = this->super.m_ColorTweenRunner;
  if (pUVar2 != (UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween__o *)0x0) {
    (pUVar2->fields).m_CoroutineContainer = (UnityEngine_MonoBehaviour_o *)__this;
    func_0x00018044ee10(&pUVar2->fields,__this);
    this->super._useLegacyMeshGeneration_k__BackingField = true;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


