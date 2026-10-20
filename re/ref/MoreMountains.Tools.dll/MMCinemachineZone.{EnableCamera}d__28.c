// RVA 0x2020640


bool MoreMountains_Tools_MMCinemachineZone_<EnableCamera>d__28__MoveNext
               (MoreMountains_Tools_MMCinemachineZone__EnableCamera_d__28_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMCinemachineZone_o *pMVar2;
  Unity_Cinemachine_CinemachineCamera_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  Il2CppObject *pIVar7;
  Unity_Cinemachine_PrioritySettings_Fields UVar8;
  longlong lVar9;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMCinemachineZone_o *)0x0) goto code_r0x000182020769;
    pUVar3 = (pMVar2->fields).VirtualCamera;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      return false;
    }
    if (0 < this->frames) {
      pIVar7 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitForFrames
                         (this->frames);
      this->__2__current = pIVar7;
      func_0x00018044ee10(&this->__2__current,pIVar7);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMCinemachineZone_o *)0x0) goto code_r0x000182020769;
  }
  if ((pMVar2->fields).Mode == 0) {
    pUVar3 = (pMVar2->fields).VirtualCamera;
    if (pUVar3 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)pUVar3,this->state);
      return false;
    }
code_r0x000182020769:
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  if ((pMVar2->fields).Mode == 1) {
    pUVar3 = (pMVar2->fields).VirtualCamera;
    lVar9 = 0x30;
    if (this->state == false) {
      lVar9 = 0x34;
    }
    UVar8 = (Unity_Cinemachine_PrioritySettings_Fields)
            System_Data_SqlTypes_SqlInt32__op_Implicit
                      (*(int32_t *)((longlong)&pMVar2->klass + lVar9));
    if (pUVar3 == (Unity_Cinemachine_CinemachineCamera_o *)0x0) goto code_r0x000182020769;
    (pUVar3->fields).super.Priority.fields = UVar8;
  }
  return false;
}


// RVA 0x2020770


void MoreMountains_Tools_MMCinemachineZone_<EnableCamera>d__28__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMCinemachineZone__EnableCamera_d__28_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMCinemachineZone_<EnableCamera>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


