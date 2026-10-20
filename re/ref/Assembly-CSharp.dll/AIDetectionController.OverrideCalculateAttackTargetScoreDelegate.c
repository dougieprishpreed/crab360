// RVA 0x748b20


void World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate___ctor(void)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  longlong in_RCX;
  code *pcVar4;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar2 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar1 = FUN_18044ee40();
  if (cVar1 == '\0') {
    if (cVar2 == '\x05') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        pcVar4 = FUN_180008c00;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180008dc0;
          if (cVar2 != '\0') {
            pcVar4 = FUN_180008c70;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180008a70;
          if (cVar2 == '\0') {
            pcVar4 = FUN_180008b70;
          }
        }
      }
      goto code_r0x000180748bd9;
    }
    if (in_RDX == 0) {
      uVar3 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar3,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  else if (cVar2 == '\x06') {
    pcVar4 = FUN_180008d70;
    goto code_r0x000180748bd9;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
code_r0x000180748bd9:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_1800089a0;
  return;
}


// RVA 0x748a60


System_IAsyncResult_o *
World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate__BeginInvoke
          (World_AI_AIDetectionController_OverrideCalculateAttackTargetScoreDelegate_o *__this,
          World_Characters_IAttackableEntity_o *currentTarget,bool hasActiveAttackTarget,
          UnityEngine_GameObject_o *activeAttackTargetGameObject,float currentTime,
          float distanceToTarget,float lookAngleOffset,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined1 auStackX_18 [16];
  World_Characters_IAttackableEntity_o *pWStack_48;
  undefined8 uStack_40;
  UnityEngine_GameObject_o *pUStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_40 = 0;
  pUStack_38 = (UnityEngine_GameObject_o *)0x0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  auStackX_18[0] = hasActiveAttackTarget;
  pWStack_48 = currentTarget;
  uStack_40 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_18);
  pUStack_38 = activeAttackTargetGameObject;
  uStack_30 = func_0x00018044ede0(_DAT_184bf8b68,&currentTime);
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b68,&distanceToTarget);
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b68,&lookAngleOffset);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pWStack_48,callback,object);
  return pSVar1;
}


