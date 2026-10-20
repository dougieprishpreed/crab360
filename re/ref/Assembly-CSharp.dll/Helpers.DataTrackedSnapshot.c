// RVA 0x7d7880


void Helpers_DataTrackedSnapshot___ctor
               (Helpers_DataTrackedSnapshot_o *__this,int32_t secondsIntoGameplay,MethodInfo *method
               )

{
  Helpers_EnemiesExisting_DataTrackerCapture_o **ppHVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Helpers_EnemiesExisting_DataTrackerCapture_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->SecondsIntoGameplay = secondsIntoGameplay;
  __this_00 = (Helpers_EnemiesExisting_DataTrackerCapture_o *)
              func_0x00018044fd60(Helpers_EnemiesExisting_DataTrackerCapture_TypeInfo);
  Helpers_AEnemyData_DataTrackerCapture___ctor
            ((Helpers_AEnemyData_DataTrackerCapture_o *)__this_00);
  ppHVar1 = &this->EnemiesExisting;
  this->EnemiesExisting = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppHVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppHVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7d77b0


Helpers_ADataTrackerCapture_o *
Helpers_DataTrackedSnapshot__GetDataTrackerCapture
          (Helpers_DataTrackedSnapshot_o *__this,int32_t trackingType,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  System_NotImplementedException_o *__this_00;
  Helpers_ADataTrackerCapture_o *pHVar4;
  int32_t aiStackX_10 [6];
  
  if (trackingType == 0) {
    return (Helpers_ADataTrackerCapture_o *)this->EnemiesExisting;
  }
  if (trackingType != 1) {
    if (trackingType != 2) {
      if ((trackingType != 3) && (trackingType == 4)) {
        return (Helpers_ADataTrackerCapture_o *)this->FoodExisting;
      }
    }
    aiStackX_10[0] = trackingType;
    uVar2 = func_0x00018044faf0(&Helpers_EDataTrackingType_TypeInfo);
    arg0 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str_Tracking_type__0__is_not_implemented_);
    pSVar3 = System_String__Format(pSVar3,arg0);
    uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
    System_NotImplementedException___ctor(__this_00,pSVar3);
    uVar2 = func_0x00018044faf0(&Method_Helpers_DataTrackedSnapshot_GetDataTrackerCapture__);
    FUN_18044fd80(__this_00,uVar2);
    pcVar1 = (code *)swi(3);
    pHVar4 = (Helpers_ADataTrackerCapture_o *)(*pcVar1)();
    return pHVar4;
  }
  return (Helpers_ADataTrackerCapture_o *)this->EnemiesOnScreen;
}


