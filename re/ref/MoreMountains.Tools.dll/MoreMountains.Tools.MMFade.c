// RVA 0x203c3e0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMFade__FadeImage
          (UnityEngine_UI_Image_o *target,float duration,UnityEngine_Color_o *color,
          MethodInfo *method)

{
  void *pvVar1;
  System_Collections_IEnumerator_c *pSVar2;
  System_Collections_IEnumerator_o *__this;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)color;
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMFade_<FadeImage>d__0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)target;
  func_0x00018044ee10(__this + 2,target);
  pvVar1 = *(void **)&color->fields;
  pSVar2 = *(System_Collections_IEnumerator_c **)&(color->fields).b;
  *(float *)&__this[3].monitor = duration;
  __this[2].monitor = pvVar1;
  __this[3].klass = pSVar2;
  return __this;
}


// RVA 0x203c500


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMFade__FadeText
          (UnityEngine_UI_Text_o *target,float duration,UnityEngine_Color_o *color,
          MethodInfo *method)

{
  void *pvVar1;
  System_Collections_IEnumerator_c *pSVar2;
  System_Collections_IEnumerator_o *__this;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)color;
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMFade_<FadeText>d__1_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)target;
  func_0x00018044ee10(__this + 2,target);
  pvVar1 = *(void **)&color->fields;
  pSVar2 = *(System_Collections_IEnumerator_c **)&(color->fields).b;
  *(float *)&__this[3].monitor = duration;
  __this[2].monitor = pvVar1;
  __this[3].klass = pSVar2;
  return __this;
}


// RVA 0x203c470


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMFade__FadeSprite
          (UnityEngine_SpriteRenderer_o *target,float duration,UnityEngine_Color_o *color,
          MethodInfo *method)

{
  void *pvVar1;
  System_Collections_IEnumerator_c *pSVar2;
  System_Collections_IEnumerator_o *__this;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)color;
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMFade_<FadeSprite>d__2_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)target;
  func_0x00018044ee10(__this + 2,target);
  pvVar1 = *(void **)&color->fields;
  pSVar2 = *(System_Collections_IEnumerator_c **)&(color->fields).b;
  *(float *)&__this[3].monitor = duration;
  __this[2].monitor = pvVar1;
  __this[3].klass = pSVar2;
  return __this;
}


// RVA 0x203c340


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMFade__FadeCanvasGroup
          (UnityEngine_CanvasGroup_o *target,float duration,float targetAlpha,bool unscaled,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMFade_<FadeCanvasGroup>d__3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)target;
  func_0x00018044ee10(__this + 2,target);
  *(float *)&__this[3].klass = duration;
  *(float *)&__this[2].monitor = targetAlpha;
  *(bool *)((longlong)&__this[2].monitor + 4) = unscaled;
  return __this;
}


