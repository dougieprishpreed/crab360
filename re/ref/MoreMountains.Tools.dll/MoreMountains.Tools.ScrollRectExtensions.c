// RVA 0x20355f0


void MoreMountains_Tools_ScrollRectExtensions__MMScrollToTop
               (UnityEngine_UI_ScrollRect_o *scrollRect,MethodInfo *method)

{
  code *pcVar1;
  
  if (scrollRect != (UnityEngine_UI_ScrollRect_o *)0x0) {
    (*(scrollRect->klass->vtable)._49_SetNormalizedPosition.methodPtr)
              (0,0x3f80000000000000,0,(scrollRect->klass->vtable)._49_SetNormalizedPosition.method);
                                            (*(scrollRect->klass->vtable)._49_SetNormalizedPosition.methodPtr)(scrollRect);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20355c0


void MoreMountains_Tools_ScrollRectExtensions__MMScrollToBottom
               (UnityEngine_UI_ScrollRect_o *scrollRect,MethodInfo *method)

{
  code *pcVar1;
  
  if (scrollRect != (UnityEngine_UI_ScrollRect_o *)0x0) {
    (*(scrollRect->klass->vtable)._49_SetNormalizedPosition.methodPtr)
              (0,0,0,(scrollRect->klass->vtable)._49_SetNormalizedPosition.method);
                                            (*(scrollRect->klass->vtable)._49_SetNormalizedPosition.methodPtr)(scrollRect);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


