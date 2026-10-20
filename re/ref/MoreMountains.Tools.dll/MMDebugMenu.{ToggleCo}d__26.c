// RVA 0x2021030


bool MoreMountains_Tools_MMDebugMenu_<ToggleCo>d__26__MoveNext
               (MoreMountains_Tools_MMDebugMenu__ToggleCo_d__26_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int32_t curve;
  MoreMountains_Tools_MMDebugMenu_o *mono;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  MoreMountains_Tools_MMDebugMenuData_o *pMVar8;
  code *pcVar9;
  undefined1 uVar10;
  float fVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  Il2CppObject *pIVar14;
  bool bVar15;
  undefined8 uVar16;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_Fields aUStack_58 [5];
  
  iVar3 = this->__1__state;
  mono = this->__4__this;
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      this->__1__state = -1;
      if (mono == (MoreMountains_Tools_MMDebugMenu_o *)0x0) goto code_r0x0001820212da;
      bVar15 = this->active == false;
      if (!bVar15) {
        pUVar6 = (mono->fields).OnCloseEvent;
        if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar6);
        }
        pUVar7 = (mono->fields)._containerRect;
        if ((pUVar7 == (UnityEngine_RectTransform_o *)0x0) ||
           (pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar7),
           pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820212da;
        UnityEngine_GameObject__SetActive(pUVar12,false);
        bVar15 = this->active == false;
      }
      (mono->fields)._toggling = false;
      (mono->fields).Active = bVar15;
    }
    return false;
  }
  this->__1__state = -1;
  if (mono != (MoreMountains_Tools_MMDebugMenu_o *)0x0) {
    if ((mono->fields)._toggling != false) {
      return false;
    }
    if (this->active == false) {
      pUVar6 = (mono->fields).OnOpenEvent;
      if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar6);
      }
      pUVar7 = (mono->fields)._containerRect;
      if ((pUVar7 == (UnityEngine_RectTransform_o *)0x0) ||
         (pUVar12 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar7),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820212da;
      UnityEngine_GameObject__SetActive(pUVar12,true);
    }
    (mono->fields)._toggling = true;
    (mono->fields).Active = this->active;
    if (this->active == false) {
      uVar16._0_4_ = (mono->fields)._initialContainerPosition.fields.x;
      uVar16._4_4_ = (mono->fields)._initialContainerPosition.fields.y;
      fVar11 = (mono->fields)._initialContainerPosition.fields.z;
    }
    else {
      uVar16._0_4_ = (mono->fields)._offPosition.fields.x;
      uVar16._4_4_ = (mono->fields)._offPosition.fields.y;
      fVar11 = (mono->fields)._offPosition.fields.z;
    }
    (mono->fields)._newPosition.fields.x = (float)(int)uVar16;
    (mono->fields)._newPosition.fields.y = (float)(int)((ulonglong)uVar16 >> 0x20);
    (mono->fields)._newPosition.fields.z = fVar11;
    pUVar7 = (mono->fields)._containerRect;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar13 = UnityEngine_Transform__get_localPosition
                          ((UnityEngine_Vector3_o *)aUStack_58,(UnityEngine_Transform_o *)pUVar7);
      pMVar8 = (mono->fields).Data;
      if (pMVar8 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
        fVar4 = (pUVar13->fields).z;
        fVar5 = (mono->fields)._newPosition.fields.z;
        curve = (pMVar8->fields).ToggleCurve;
        uVar1._0_4_ = (pUVar13->fields).x;
        uVar1._4_4_ = (pUVar13->fields).y;
        uVar2._0_4_ = (mono->fields)._newPosition.fields.x;
        uVar2._4_4_ = (mono->fields)._newPosition.fields.y;
        fVar11 = (pMVar8->fields).ToggleDuration;
        UStack_68._0_8_ = uVar2;
        UStack_68.z = fVar5;
        aUStack_58[0]._0_8_ = uVar1;
        aUStack_58[0].z = fVar4;
        MoreMountains_Tools_MMTween__MoveRectTransform
                  ((UnityEngine_MonoBehaviour_o *)mono,pUVar7,(UnityEngine_Vector3_o *)aUStack_58,
                   (UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_WaitForSeconds_o *)0x0,0.0,
                   fVar11,curve,true);
        pMVar8 = (mono->fields).Data;
        if (pMVar8 != (MoreMountains_Tools_MMDebugMenuData_o *)0x0) {
          pIVar14 = (Il2CppObject *)
                    MoreMountains_Tools_MMCoroutine__WaitForUnscaled
                              ((pMVar8->fields).ToggleDuration);
          this->__2__current = pIVar14;
          func_0x00018044ee10(&this->__2__current,pIVar14);
          this->__1__state = 1;
          return true;
        }
      }
    }
  }
code_r0x0001820212da:
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x20212e0


void MoreMountains_Tools_MMDebugMenu_<ToggleCo>d__26__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMDebugMenu__ToggleCo_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMDebugMenu_<ToggleCo>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


