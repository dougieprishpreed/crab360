// RVA 0x20fefb0


bool MoreMountains_TopDownEngine_DialogueZone_<PlayNextDialogue>d__28__MoveNext
               (MoreMountains_TopDownEngine_DialogueZone__PlayNextDialogue_d__28_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  MoreMountains_TopDownEngine_DialogueZone_o *__this_00;
  MoreMountains_TopDownEngine_DialogueBox_o *pMVar4;
  MoreMountains_TopDownEngine_DialogueElement_array *pMVar5;
  UnityEngine_UI_Text_o *pUVar6;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar7;
  MoreMountains_TopDownEngine_DialogueZone_c *pMVar8;
  code *pcVar9;
  bool bVar10;
  undefined1 uVar11;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Object_o *obj;
  Il2CppObject *pIVar12;
  UnityEngine_GameObject_o *__this_01;
  
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_TopDownEngine_DialogueZone_o *)0x0) goto code_r0x0001820ff31b;
    pMVar4 = (__this_00->fields)._dialogueBox;
    bVar10 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      return false;
    }
    if ((__this_00->fields)._currentIndex != 0) {
      pMVar4 = (__this_00->fields)._dialogueBox;
      if (pMVar4 != (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) {
        (*(pMVar4->klass->vtable)._8_FadeOut.methodPtr)
                  (pMVar4,(__this_00->fields).FadeDuration,(pMVar4->klass->vtable)._8_FadeOut.method
                  );
        this->__2__current = (Il2CppObject *)(__this_00->fields)._transitionTimeWFS;
        func_0x00018044ee10(&this->__2__current);
        this->__1__state = 1;
        return true;
      }
      goto code_r0x0001820ff31b;
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_TopDownEngine_DialogueZone_o *)0x0) goto code_r0x0001820ff31b;
  }
  pMVar5 = (__this_00->fields).Dialogue;
  if (pMVar5 == (MoreMountains_TopDownEngine_DialogueElement_array *)0x0) goto code_r0x0001820ff31b;
  pMVar4 = (__this_00->fields)._dialogueBox;
  if ((__this_00->fields)._currentIndex < (int)pMVar5->max_length) {
    if (pMVar4 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) goto code_r0x0001820ff31b;
    pUVar6 = (pMVar4->fields).DialogueText;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pMVar4 = (__this_00->fields)._dialogueBox;
      if (pMVar4 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) {
code_r0x0001820ff31b:
        /*NullRef*/ THROW();
        return (bool)uVar11;
      }
      (*(pMVar4->klass->vtable)._7_FadeIn.methodPtr)
                (pMVar4,(__this_00->fields).FadeDuration,(pMVar4->klass->vtable)._7_FadeIn.method);
      pMVar4 = (__this_00->fields)._dialogueBox;
      if ((pMVar4 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) ||
         (pMVar5 = (__this_00->fields).Dialogue,
         pMVar5 == (MoreMountains_TopDownEngine_DialogueElement_array *)0x0))
      goto code_r0x0001820ff31b;
      uVar3 = (__this_00->fields)._currentIndex;
      if ((uint)pMVar5->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar11;
      }
      if ((pMVar5->m_Items[(int)uVar3] == (MoreMountains_TopDownEngine_DialogueElement_o *)0x0) ||
         (pUVar6 = (pMVar4->fields).DialogueText, pUVar6 == (UnityEngine_UI_Text_o *)0x0))
      goto code_r0x0001820ff31b;
      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                (pUVar6,(pMVar5->m_Items[(int)uVar3]->fields).DialogueLine);
    }
    piVar1 = &(__this_00->fields)._currentIndex;
    *piVar1 = *piVar1 + 1;
    if ((__this_00->fields).ButtonHandled != false) {
      return false;
    }
    routine = (System_Collections_IEnumerator_o *)
              (*(__this_00->klass->vtable)._36_AutoNextDialogue.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._36_AutoNextDialogue.method);
  }
  else {
    (__this_00->fields)._currentIndex = 0;
    if (pMVar4 == (MoreMountains_TopDownEngine_DialogueBox_o *)0x0) goto code_r0x0001820ff31b;
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar4)
    ;
    UnityEngine_Object__Destroy(obj);
    (*(__this_00->klass->vtable)._34_EnableCollider.methodPtr)(__this_00);
    (__this_00->fields)._activated = true;
    if ((__this_00->fields).CanMoveWhileTalking == false) {
      pIVar12 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                          (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
      if (pIVar12 == (Il2CppObject *)0x0) goto code_r0x0001820ff31b;
      (*pIVar12->klass->vtable[0x1f].methodPtr)(pIVar12);
    }
    pMVar7 = (__this_00->fields).super._characterButtonActivation;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pMVar7 = (__this_00->fields).super._characterButtonActivation;
      if (pMVar7 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
      goto code_r0x0001820ff31b;
      (pMVar7->fields)._InButtonActivatedZone_k__BackingField = false;
      pMVar7 = (__this_00->fields).super._characterButtonActivation;
      if (pMVar7 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
      goto code_r0x0001820ff31b;
      (pMVar7->fields).ButtonActivatedZone = (MoreMountains_TopDownEngine_ButtonActivated_o *)0x0;
      func_0x00018044ee10(&(pMVar7->fields).ButtonActivatedZone);
    }
    if ((__this_00->fields).ActivableMoreThanOnce == false) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false);
        return false;
      }
      goto code_r0x0001820ff31b;
    }
    pMVar8 = __this_00->klass;
    (__this_00->fields)._activable = false;
    (__this_00->fields)._playing = false;
    routine = (System_Collections_IEnumerator_o *)
              (*(pMVar8->vtable)._37_Reactivate.methodPtr)
                        (__this_00,(pMVar8->vtable)._37_Reactivate.method);
  }
  UnityEngine_MonoBehaviour__StartCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
  return false;
}


// RVA 0x20ff330


void MoreMountains_TopDownEngine_DialogueZone_<PlayNextDialogue>d__28__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_DialogueZone__PlayNextDialogue_d__28_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_DialogueZone_<PlayNextDialogue>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


