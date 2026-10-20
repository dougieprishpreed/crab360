// RVA 0x2026c30


void MoreMountains_Tools_MMCursorVisible__Update
               (MoreMountains_Tools_MMCursorVisible_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->CursorVisibility;
  if (_DAT_184bf2bb0 == (code *)0x0) {
    _DAT_184bf2bb0 = (code *)FUN_18044fe30(&UNK_183acc818,0);
  }
                                          (*_DAT_184bf2bb0)(iVar1 == 0);
  return;
}


