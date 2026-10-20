// RVA 0x15a11f0


void System_Threading_ParameterizedThreadStart___ctor(void)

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
    if (cVar2 == '\0') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        pcVar4 = FUN_180002120;
      }
      else {
        cVar2 = func_0x00018044fd10();
        if (cVar2 == '\0') {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_1800071a0;
          if (cVar2 != '\0') {
            pcVar4 = FUN_180007160;
          }
        }
        else {
          cVar2 = FUN_18044fd20();
          pcVar4 = FUN_1800da510;
          if (cVar2 == '\0') {
            pcVar4 = FUN_180007120;
          }
        }
      }
      goto LAB_1815a12a8;
    }
    if (in_RDX == 0) {
      uVar3 = func_0x00018044f6d0(0,&UNK_18395eba0);
      FUN_18044fd80(uVar3,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  else if (cVar2 == '\x01') {
    pcVar4 = (code *)&UNK_180002150;
    goto LAB_1815a12a8;
  }
  pcVar4 = *(code **)(in_RCX + 0x10);
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
LAB_1815a12a8:
  *(code **)(in_RCX + 0x18) = pcVar4;
  *(code **)(in_RCX + 0x38) = FUN_1800020d0;
  return;
}


