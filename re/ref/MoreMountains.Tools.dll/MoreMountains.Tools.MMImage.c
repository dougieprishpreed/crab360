// RVA 0x203e200


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMImage__Flicker
          (UnityEngine_Renderer_o *renderer,UnityEngine_Color_o *initialColor,
          UnityEngine_Color_o *flickerColor,float flickerSpeed,float flickerDuration,
          MethodInfo *method)

{
  System_Collections_IEnumerator_c *pSVar1;
  void *pvVar2;
  System_Collections_IEnumerator_c *pSVar3;
  System_Collections_IEnumerator_o *__this;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)flickerColor;
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMImage_<Flicker>d__0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)renderer;
  func_0x00018044ee10(__this + 2,renderer);
  pSVar1 = *(System_Collections_IEnumerator_c **)&(initialColor->fields).b;
  pvVar2 = *(void **)&flickerColor->fields;
  pSVar3 = *(System_Collections_IEnumerator_c **)&(flickerColor->fields).b;
  __this[2].monitor = *(void **)&initialColor->fields;
  __this[3].klass = pSVar1;
  *(float *)((longlong)&__this[4].monitor + 4) = flickerSpeed;
  *(float *)&__this[4].monitor = flickerDuration;
  __this[3].monitor = pvVar2;
  __this[4].klass = pSVar3;
  return __this;
}


