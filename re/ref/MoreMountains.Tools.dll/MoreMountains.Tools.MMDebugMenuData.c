// RVA 0x20123e0


void MoreMountains_Tools_MMDebugMenuData___ctor
               (MoreMountains_Tools_MMDebugMenuData_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMColors_StaticFields *pMVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  MethodInfo *in_R8;
  
  this->DebugTabName = _Str_Logs;
  func_0x00018044ee10(&this->DebugTabName);
  this->DisplayDebugTab = true;
  this->BackgroundColor.fields.r = 0.0;
  this->BackgroundColor.fields.g = 0.0;
  this->BackgroundColor.fields.b = 0.0;
  this->MaxTabs = 5;
  this->ToggleDirection = 2;
  this->ToggleDuration = 0.2;
  this->ToggleCurve = 4;
  this->ToggleKey = 4;
  this->BackgroundColor.fields.a = 1.0;
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar2 = (pMVar1->ReunoYellow).fields.r;
  fVar3 = (pMVar1->ReunoYellow).fields.g;
  fVar4 = (pMVar1->ReunoYellow).fields.b;
  fVar5 = (pMVar1->ReunoYellow).fields.a;
  this->TextColor.fields.r = 1.0;
  this->TextColor.fields.g = 1.0;
  this->AccentColor.fields.r = fVar2;
  this->AccentColor.fields.g = fVar3;
  this->AccentColor.fields.b = fVar4;
  this->AccentColor.fields.a = fVar5;
  this->TextColor.fields.b = 1.0;
  this->TextColor.fields.a = 1.0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


