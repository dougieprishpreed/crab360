// RVA 0x5f3110


void World_Stats_StatValueTypes_AStatValue__set_ShouldEnforceRangeLimits
               (Unity_Hierarchy_HierarchySearchQueryDescriptor_o *__this,bool value,
               MethodInfo *method)

{
  this->_Strict_k__BackingField = value;
  return;
}


// RVA 0x5f3050


void World_Stats_StatValueTypes_AStatValue__EnableEnforcingRangeLimits
               (World_Stats_StatValueTypes_AStatValue_o *__this,MethodInfo *method)

{
  World_Stats_StatValueTypes_AStatValue_c *pWVar1;
  
  pWVar1 = __this->klass;
  this->_ShouldEnforceRangeLimits_k__BackingField = true;
                                          (*(pWVar1->vtable)._6_unknown.methodPtr)(__this,(pWVar1->vtable)._6_unknown.method);
  return;
}


// RVA 0x5f2f50


int32_t World_Stats_StatValueTypes_AStatValue__CompareTo
                  (World_Stats_StatValueTypes_AStatValue_o *__this,Il2CppObject *obj,
                  MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Type_o *arg0;
  System_Type_o *arg1;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_Exception_o *__this_00;
  
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (World_Stats_StatValueTypes_AStatValue_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (obj->klass->_2).naturalAligment) &&
       ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Stats_StatValueTypes_AStatValue_TypeInfo)) {
                                              iVar3 = (*(__this->klass->vtable)._9_CompareTo.methodPtr)
                        (__this,obj,(__this->klass->vtable)._9_CompareTo.method);
      return iVar3;
    }
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  FUN_1800020b0(obj);
  arg1 = System_Object__GetType(obj);
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str___0___Trying_to_CompareTo_a_different_type___1__);
  pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,(Il2CppObject *)arg1)
  ;
  uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar5);
  System_Exception___ctor(__this_00,pSVar4);
  uVar5 = func_0x00018044faf0(&Method_World_Stats_StatValueTypes_AStatValue_CompareTo__);
  FUN_18044fd80(__this_00,uVar5);
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}


// RVA 0x5f3070


System_Byte_array *
World_Stats_StatValueTypes_AStatValue__ToString
          (UnityEngine_Networking_DownloadHandler_o *__this,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
                                          pSVar1 = (System_Byte_array *)
           (*(__this->klass->vtable)._7_GetData.methodPtr)
                     (__this,(__this->klass->vtable)._7_GetData.method);
  return pSVar1;
}


// RVA 0x5f3090


void World_Stats_StatValueTypes_AStatValue___ctor
               (World_Stats_StatValueTypes_AStatValue_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  
  __this_00 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_00);
  this->OnChanged = __this_00;
  func_0x00018044ee10(&this->OnChanged,__this_00);
  return;
}


