// RVA 0x20805f0


void MoreMountains_TopDownEngine_AIActionSetPlayerAsTarget__Initialization
               (MoreMountains_TopDownEngine_AIActionSetPlayerAsTarget_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)();
  if (cVar1 != '\0') {
    MoreMountains_Tools_AIAction__Initialization
              ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
    this->_alreadyRan = false;
  }
  return;
}


// RVA 0x2080650


void MoreMountains_TopDownEngine_AIActionSetPlayerAsTarget__PerformAction
               (MoreMountains_TopDownEngine_AIActionSetPlayerAsTarget_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_AIBrain_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  System_Collections_Generic_List_object__o *pSVar9;
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Transform_o *pUVar10;
  ulonglong uVar11;
  
  if (((this->OnlyRunOnce != false) && (this->_alreadyRan != false)) ||
     (bVar6 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                        (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_HasInstance__),
     !bVar6)) {
    return;
  }
  pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if (pIVar7 != (Il2CppObject *)0x0) {
    lVar8 = (*pIVar7->klass->vtable[0xe].methodPtr)(pIVar7,pIVar7->klass->vtable[0xe].method);
    if (lVar8 == 0) {
      return;
    }
    pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (pSVar9 = (System_Collections_Generic_List_object__o *)
                 (*pIVar7->klass->vtable[0xe].methodPtr)(pIVar7),
       pSVar9 != (System_Collections_Generic_List_object__o *)0x0)) {
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<DataPoint<int>>__get_Item
                    (pSVar9,0,_Method_System_Collections_Generic_List<Character>_get_Item__);
      bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar6) {
        return;
      }
      pMVar4 = this->super._brain;
      pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
      if (((pIVar7 != (Il2CppObject *)0x0) &&
          (pSVar9 = (System_Collections_Generic_List_object__o *)
                    (*pIVar7->klass->vtable[0xe].methodPtr)(pIVar7),
          pSVar9 != (System_Collections_Generic_List_object__o *)0x0)) &&
         ((__this_00 = (UnityEngine_Component_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 (pSVar9,0,
                                  _Method_System_Collections_Generic_List<Character>_get_Item__),
          __this_00 != (UnityEngine_Component_o *)0x0 &&
          (pUVar10 = UnityEngine_Component__get_transform(__this_00),
          pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0)))) {
        ppUVar1 = &(pMVar4->fields).Target;
        (pMVar4->fields).Target = pUVar10;
        if (_DAT_184bfa5b8 != 0) {
          uVar11 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
          do {
            uVar3 = *(ulonglong *)(uVar11 * 8 + 0x184c42760);
            puVar2 = (ulonglong *)(uVar11 * 8 + 0x184c42760);
            LOCK();
            bVar6 = uVar3 == *puVar2;
            if (bVar6) {
              *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar6);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2080630


void MoreMountains_TopDownEngine_AIActionSetPlayerAsTarget__OnEnterState
               (MoreMountains_TopDownEngine_AIActionSetPlayerAsTarget_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  this->_alreadyRan = false;
  return;
}


