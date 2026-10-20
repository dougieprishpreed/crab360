// RVA 0x1ff7f60


void MoreMountains_Tools_MMPlaylistChangeEvent_Delegate___ctor(void)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  func_0x00018044ee10(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar2 = FUN_18044ee40();
  if (cVar2 == '\0') {
    if (in_RDX == 0) {
      uVar4 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar4,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  else if (cVar1 == '\x03') {
    pcVar3 = FUN_18033c870;
    goto code_r0x000181ff7fbf;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  pcVar3 = *(code **)(in_RCX + 0x10);
code_r0x000181ff7fbf:
  *(code **)(in_RCX + 0x18) = pcVar3;
  *(code **)(in_RCX + 0x38) = FUN_18033c800;
  return;
}


// RVA 0x1ff7b30


System_IAsyncResult_o *
MoreMountains_Tools_MMPlaylistChangeEvent_Delegate__BeginInvoke
          (MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_o *__this,int32_t channel,
          MoreMountains_Tools_MMSMPlaylist_o *newPlaylist,bool andPlay,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [4];
  undefined1 auStackX_20 [8];
  undefined8 uStack_28;
  MoreMountains_Tools_MMSMPlaylist_o *pMStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_28 = 0;
  pMStack_20 = (MoreMountains_Tools_MMSMPlaylist_o *)0x0;
  uStack_18 = 0;
  uStack_10 = 0;
  aiStackX_10[0] = channel;
  auStackX_20[0] = andPlay;
  uStack_28 = func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
  pMStack_20 = newPlaylist;
  uStack_18 = func_0x00018044ede0(_DAT_184bf8b18,auStackX_20);
  pSVar1 = (System_IAsyncResult_o *)func_0x00018044f6b0(__this,&uStack_28,callback,object);
  return pSVar1;
}


