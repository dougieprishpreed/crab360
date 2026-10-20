// RVA 0x2075270


void MoreMountains_Tools_MMDebugController__Awake
               (MoreMountains_Tools_MMDebugController_o *__this,MethodInfo *method)

{
  bool bVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  bVar1 = this->DebugLogsEnabled;
  MoreMountains_Tools_MMDebug__SetDebugLogsEnabled(bVar1);
  bVar1 = this->DebugDrawEnabled;
  if (*(int *)&(MoreMountains_Tools_MMDebug_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_TypeInfo);
  }
  MoreMountains_Tools_MMDebug_TypeInfo->static_fields->_debugDrawEnabled = bVar1;
  return;
}


// RVA 0x20752e0


void MoreMountains_Tools_MMDebugController___ctor
               (MoreMountains_Tools_MMDebugController_o *__this,MethodInfo *method)

{
  this->DebugLogsEnabled = true;
  this->DebugDrawEnabled = true;
  return;
}


