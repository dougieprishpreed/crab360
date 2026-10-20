// RVA 0x20486e0


bool MoreMountains_Tools_MMAutoInputModule_<InitializeInputModule>d__3__MoveNext
               (MoreMountains_Tools_MMAutoInputModule__InitializeInputModule_d__3_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMAutoInputModule_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *pUVar7;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    x = (UnityEngine_Object_o *)
        UnityEngine_Object__FindObjectOfType<object>
                  (_Method_UnityEngine_Object_FindObjectOfType<EventSystem>__);
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return false;
    }
    if ((x != (UnityEngine_Object_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)x),
       pMVar2 != (MoreMountains_Tools_MMAutoInputModule_o *)0x0)) {
      (pMVar2->fields)._eventSystemGameObject = pUVar6;
      func_0x00018044ee10(&(pMVar2->fields)._eventSystemGameObject);
      pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)x)
      ;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        pUVar7 = (UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *)
                 UnityEngine_GameObject__AddComponent<object>
                           (pUVar6,
                            _Method_UnityEngine_GameObject_AddComponent<InputSystemUIInputModule>__)
        ;
        (pMVar2->fields)._module = pUVar7;
        func_0x00018044ee10(&(pMVar2->fields)._module,pUVar7);
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 1;
        return true;
      }
    }
  }
  else if (iVar1 == 1) {
    this->__1__state = -1;
    if ((pMVar2 != (MoreMountains_Tools_MMAutoInputModule_o *)0x0) &&
       (pUVar7 = (pMVar2->fields)._module,
       pUVar7 != (UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar7,false);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return false;
      }
      this->__1__state = -1;
      return false;
    }
    this->__1__state = -1;
    if ((pMVar2 != (MoreMountains_Tools_MMAutoInputModule_o *)0x0) &&
       (pUVar7 = (pMVar2->fields)._module,
       pUVar7 != (UnityEngine_InputSystem_UI_InputSystemUIInputModule_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar7,true);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 3;
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x20488d0


void MoreMountains_Tools_MMAutoInputModule_<InitializeInputModule>d__3__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAutoInputModule__InitializeInputModule_d__3_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAutoInputModule_<InitializeInputModule>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


