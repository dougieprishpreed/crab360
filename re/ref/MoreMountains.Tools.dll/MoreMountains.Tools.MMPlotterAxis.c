// RVA 0x2017d50


void MoreMountains_Tools_MMPlotterAxis__SetLabel
               (MoreMountains_Tools_MMPlotterAxis_o *__this,System_String_o *newLabel,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->Label;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,newLabel,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


