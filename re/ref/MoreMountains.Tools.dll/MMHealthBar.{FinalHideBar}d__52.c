// RVA 0x2036340


bool MoreMountains_Tools_MMHealthBar_<FinalHideBar>d__52__MoveNext
               (MoreMountains_Tools_MMHealthBar__FinalHideBar_d__52_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  MoreMountains_Tools_MMHealthBar_o *__this_00;
  UnityEngine_Object_o *x;
  MoreMountains_Tools_MMHealthBar_c *pMVar8;
  MoreMountains_Tools_MMProgressBar_o *pMVar9;
  code *pcVar10;
  bool bVar11;
  undefined1 uVar12;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Quaternion_o *pUVar15;
  UnityEngine_GameObject_o *pUVar16;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Quaternion_Fields aUStack_58 [5];
  
  iVar7 = this->__1__state;
  if (iVar7 == 0) {
    __this_00 = this->__4__this;
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMHealthBar_o *)0x0) goto code_r0x0001820365cb;
    x = (UnityEngine_Object_o *)(__this_00->fields).InstantiatedOnDeath;
    (__this_00->fields)._finalHideStarted = true;
    bVar11 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      pUVar16 = (__this_00->fields).InstantiatedOnDeath;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820365cb;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_68,pUVar13);
      fVar1 = (__this_00->fields).HealthBarOffset.fields.x;
      fVar2 = (__this_00->fields).HealthBarOffset.fields.y;
      fVar3 = (__this_00->fields).HealthBarOffset.fields.z;
      fVar4 = (pUVar14->fields).x;
      fVar5 = (pUVar14->fields).y;
      fVar6 = (pUVar14->fields).z;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820365cb;
      pUVar15 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_58,pUVar13);
      aUStack_58[0].x = (pUVar15->fields).x;
      aUStack_58[0].y = (pUVar15->fields).y;
      aUStack_58[0].z = (pUVar15->fields).z;
      aUStack_58[0].w = (pUVar15->fields).w;
      UStack_68.fields.x = fVar1 + fVar4;
      UStack_68.fields.y = fVar2 + fVar5;
      UStack_68.fields.z = fVar3 + fVar6;
      pUVar16 = (UnityEngine_GameObject_o *)
                UnityEngine_Object__Instantiate<object>
                          ((Il2CppObject *)pUVar16,&UStack_68,(UnityEngine_Quaternion_o *)aUStack_58
                           ,_Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820365cb;
      pUVar16 = System_IntPtr__op_Explicit(pUVar16);
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820365cb;
      scene = UnityEngine_GameObject__get_scene(__this_01);
      UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                (pUVar16,scene);
    }
    fVar1 = (__this_00->fields).HideBarAtZeroDelay;
    if (fVar1 == 0.0) {
      pMVar8 = __this_00->klass;
      (__this_00->fields)._showBar = false;
      (*(pMVar8->vtable)._6_ShowBar.methodPtr)(__this_00,0,(pMVar8->vtable)._6_ShowBar.method);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    pMVar9 = (__this_00->fields)._progressBar;
    if (pMVar9 == (MoreMountains_Tools_MMProgressBar_o *)0x0) {
code_r0x0001820365cb:
      /*NullRef*/ THROW();
      return (bool)uVar12;
    }
    (*(pMVar9->klass->vtable)._30_HideBar.methodPtr)
              (pMVar9,fVar1,(pMVar9->klass->vtable)._30_HideBar.method);
  }
  else if (iVar7 == 1) {
    this->__1__state = -1;
  }
  return false;
}


// RVA 0x20365e0


void MoreMountains_Tools_MMHealthBar_<FinalHideBar>d__52__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMHealthBar__FinalHideBar_d__52_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMHealthBar_<FinalHideBar>d__52_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


