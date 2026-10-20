// RVA 0x20fafd0


void MoreMountains_TopDownEngine_ProximityManaged__DebugAddObject
               (MoreMountains_TopDownEngine_ProximityManaged_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ProximityManager_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->DebugProximityManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_ProximityManager_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._10_AddControlledObject.methodPtr)
              (pMVar1,__this,(pMVar1->klass->vtable)._10_AddControlledObject.method);
    return;
  }
  FUN_18044fdc0(0,__this);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20fb0e0


void MoreMountains_TopDownEngine_ProximityManaged__OnEnable
               (MoreMountains_TopDownEngine_ProximityManaged_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  longlong lVar4;
  UnityEngine_Object_o *x;
  
  pUVar3 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._4_get_Manager.methodPtr)(__this);
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    lVar4 = *(longlong *)
             (_Method_MoreMountains_Tools_MMSingleton<ProximityManager>_get_Current__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    pUVar3 = (UnityEngine_Object_o *)**(undefined8 **)(lVar4 + 0xb8);
    bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      if (pUVar3 == (UnityEngine_Object_o *)0x0) {
code_r0x0001820fb270:
        /*NullRef*/ THROW();
        return;
      }
      if ((pUVar3[2].monitor != (void *)0x0) && (0 < *(int *)((longlong)pUVar3[2].monitor + 0x18)))
      {
        x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._4_get_Manager.methodPtr)(__this);
        bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          (*(__this->klass->vtable)._5_set_Manager.methodPtr)
                    (__this,pUVar3,(__this->klass->vtable)._5_set_Manager.method);
          if (pUVar3[2].monitor == (void *)0x0) goto code_r0x0001820fb270;
          FUN_1800036f0(pUVar3[2].monitor,__this,
                        _Method_System_Collections_Generic_List<ProximityManaged>_Add__);
        }
      }
    }
  }
  return;
}


// RVA 0x20fb000


void MoreMountains_TopDownEngine_ProximityManaged__OnDestroy
               (MoreMountains_TopDownEngine_ProximityManaged_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  longlong lVar3;
  
  x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._4_get_Manager.methodPtr)(__this);
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    lVar3 = (*(__this->klass->vtable)._4_get_Manager.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_Manager.method);
    if (lVar3 == 0) {
code_r0x0001820fb0cb:
      /*NullRef*/ THROW();
      return;
    }
    if (*(longlong *)(lVar3 + 0x38) != 0) {
      lVar3 = (*(__this->klass->vtable)._4_get_Manager.methodPtr)
                        (__this,(__this->klass->vtable)._4_get_Manager.method);
      if ((lVar3 == 0) ||
         (*(System_Collections_Generic_List_object__o **)(lVar3 + 0x38) ==
          (System_Collections_Generic_List_object__o *)0x0)) goto code_r0x0001820fb0cb;
      System_Collections_Generic_List<object>__Remove
                (*(System_Collections_Generic_List_object__o **)(lVar3 + 0x38),
                 (Il2CppObject *)__this,
                 _Method_System_Collections_Generic_List<ProximityManaged>_Remove__);
    }
  }
  return;
}


// RVA 0x20fb280


void MoreMountains_TopDownEngine_ProximityManaged___ctor
               (MoreMountains_TopDownEngine_ProximityManaged_o *__this,MethodInfo *method)

{
  this->EnableDistance = 35.0;
  this->DisableDistance = 45.0;
  return;
}


