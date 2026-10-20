// RVA 0x204b090


void MoreMountains_Tools_MMChangeFogColor__SetupFogColor
               (MoreMountains_Tools_MMChangeFogColor_o *__this,MethodInfo *method)

{
  UnityEngine_Color_Fields UStack_18;
  
  UStack_18.r = this->FogColor.fields.r;
  UStack_18.g = this->FogColor.fields.g;
  UStack_18.b = this->FogColor.fields.b;
  UStack_18.a = this->FogColor.fields.a;
  UnityEngine_RenderSettings__set_fogColor((UnityEngine_Color_o *)&UStack_18);
  if (pcRam0000000184bf2130 == (code *)0x0) {
    pcRam0000000184bf2130 = (code *)FUN_18044fe30(&UNK_183ac6380,0);
  }
                                          (*pcRam0000000184bf2130)(1);
  return;
}


