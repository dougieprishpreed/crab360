// RVA 0x6e99f0


void World_Characters_DamageValueAdjustment___ctor(void)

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
        pcVar4 = FUN_180007dc0;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180007f60;
          if (cVar2 != '\0') {
            pcVar4 = FUN_180007e20;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_180007c40;
          if (cVar2 == '\0') {
            pcVar4 = FUN_180007d30;
          }
        }
      }
      goto code_r0x0001806e9aa9;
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
    pcVar4 = FUN_180007f10;
    goto code_r0x0001806e9aa9;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
code_r0x0001806e9aa9:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_180007b70;
  return;
}


// RVA 0x6e99d0


int32_t World_Characters_DamageValueAdjustment__Invoke
                  (UnityEngine_Rendering_LODGroupDataPoolBurst_AllocateOrGetLODGroupDataInstances_000002F3_PostfixBurstDelegate_o
                   *__this,Unity_Collections_NativeArray_int__o *lodGroupsID,
                  Unity_Collections_NativeList_LODGroupData__o *lodGroupsData,
                  Unity_Collections_NativeList_LODGroupCullingData__o *lodGroupCullingData,
                  Unity_Collections_NativeParallelHashMap_int__GPUInstanceIndex__o *lodGroupDataHash
                  ,Unity_Collections_NativeList_GPUInstanceIndex__o *freeLODGroupDataHandles,
                  Unity_Collections_NativeArray_GPUInstanceIndex__o *lodGroupInstances,
                  MethodInfo *method)

{
  int32_t iVar1;
  
                                          iVar1 = (*(code *)this->super.super.invoke_impl)
                    (this->super.super.method_code);
  return iVar1;
}


// RVA 0x6e98a0


System_IAsyncResult_o *
World_Characters_DamageValueAdjustment__BeginInvoke
          (World_Characters_DamageValueAdjustment_o *__this,
          World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
          int32_t attackDamageType,World_Stats_AEntityStats_o *stats,float originalDamage,
          float currentAdjustedDamage,int32_t damageMode,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_18 [4];
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStack_48;
  undefined8 uStack_40;
  World_Stats_AEntityStats_o *pWStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  aiStackX_18[0] = attackDamageType;
  uStack_40 = 0;
  pWStack_38 = (World_Stats_AEntityStats_o *)0x0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  pWStack_48 = owningAttack;
  uStack_40 = func_0x00018044ede0(World_Evolutions_Abilities_Attacks_EAttackDamageType_TypeInfo,
                                  aiStackX_18);
  pWStack_38 = stats;
  uStack_30 = func_0x00018044ede0(_DAT_184bf8b68,&originalDamage);
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b68,&currentAdjustedDamage);
  uStack_20 = func_0x00018044ede0(MoreMountains_TopDownEngine_EDamageMode_TypeInfo,&damageMode);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&pWStack_48,callback,object);
  return pSVar1;
}


// RVA 0x6e99a0


float World_Characters_DamageValueAdjustment__EndInvoke
                (Unity_Cinemachine_CinemachineInputAxisController_Reader_ControlValueReader_o
                 *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  float *pfVar3;
  float fVar4;
  
  lVar2 = func_0x00018044f6c0(result,0);
  if (lVar2 != 0) {
    pfVar3 = (float *)func_0x00018044eff0(lVar2);
    return *pfVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


