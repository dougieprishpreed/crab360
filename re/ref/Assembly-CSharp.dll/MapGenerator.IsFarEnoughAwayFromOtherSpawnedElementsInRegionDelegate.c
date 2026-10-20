// RVA 0x6274b0


void World_MapGeneration_MapGenerator_IsFarEnoughAwayFromOtherSpawnedElementsInRegionDelegate___ctor
               (void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_18044ee40();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x04') {
    puVar4 = &UNK_180005a90;
    goto code_r0x00018062750f;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
code_r0x00018062750f:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(code **)(in_RCX + 0x38) = FUN_180005a00;
  return;
}


// RVA 0x627490


bool World_MapGeneration_MapGenerator_IsFarEnoughAwayFromOtherSpawnedElementsInRegionDelegate__Invoke
               (World_MapGeneration_MapGenerator_IsFarEnoughAwayFromOtherSpawnedElementsInRegionDelegate_o
                *__this,World_MapGeneration_GridCellId_o originGridGridCell,
               System_Collections_Generic_List_ISpawningClearRadius__o *otherSpawnedElements,
               float spaceNeeded,bool isTutorialText,MethodInfo *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(code *)this->super.super.invoke_impl)
                    (this->super.super.method_code);
  return (bool)uVar1;
}


// RVA 0x6273d0


System_IAsyncResult_o *
World_MapGeneration_MapGenerator_IsFarEnoughAwayFromOtherSpawnedElementsInRegionDelegate__BeginInvoke
          (World_MapGeneration_MapGenerator_IsFarEnoughAwayFromOtherSpawnedElementsInRegionDelegate_o
           *__this,World_MapGeneration_GridCellId_o originGridGridCell,
          System_Collections_Generic_List_ISpawningClearRadius__o *otherSpawnedElements,
          float spaceNeeded,bool isTutorialText,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  World_MapGeneration_GridCellId_Fields aWStackX_10 [2];
  float afStackX_20 [2];
  undefined8 uStack_38;
  System_Collections_Generic_List_ISpawningClearRadius__o *pSStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  aWStackX_10[0] = originGridGridCell.fields;
  afStackX_20[0] = spaceNeeded;
  uStack_38 = 0;
  pSStack_30 = (System_Collections_Generic_List_ISpawningClearRadius__o *)0x0;
  uStack_18 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_38 = func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,aWStackX_10);
  pSStack_30 = otherSpawnedElements;
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b68,afStackX_20);
  uStack_20 = func_0x00018044ede0(_DAT_184bf8b18,&isTutorialText);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_38,callback,object);
  return pSVar1;
}


// RVA 0x5891a0


bool SaveSystem_SaveManager_SaveToDiskDelegate<object>__EndInvoke
               (UnityEngine_U2D_Animation_BurstedSpriteSkinUtilities_ValidateBoneWeights_000001AF_PostfixBurstDelegate_o
                *__this,System_IAsyncResult_o *param_2,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  
  lVar3 = func_0x00018044f6c0(param_2,0);
  if (lVar3 != 0) {
    puVar4 = (undefined1 *)func_0x00018044eff0(lVar3);
    return (bool)*puVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


