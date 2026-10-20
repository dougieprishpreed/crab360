// RVA 0x2021550


void MoreMountains_Tools_EICPlatingBar___ctor
               (MoreMountains_Tools_EICPlatingBar_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMColors_StaticFields *pMVar1;
  code *pcVar2;
  UnityEngine_Gradient_o *pUVar3;
  UnityEngine_GradientColorKey_array *pUVar4;
  UnityEngine_GradientAlphaKey_array *pUVar5;
  UnityEngine_AnimationCurve_o *pUVar6;
  float afStackX_8 [2];
  float afStackX_18 [2];
  float afStackX_20 [2];
  UnityEngine_Color_Fields UStack_128;
  float afStack_118 [2];
  float afStack_110 [2];
  float afStack_108 [2];
  float afStack_100 [2];
  float afStack_f8 [2];
  UnityEngine_GradientColorKey_o UStack_f0;
  UnityEngine_GradientColorKey_o UStack_d8;
  UnityEngine_GradientColorKey_o UStack_c0;
  UnityEngine_GradientColorKey_o UStack_a8;
  UnityEngine_GradientColorKey_o UStack_90;
  UnityEngine_GradientColorKey_o UStack_78;
  UnityEngine_GradientColorKey_o UStack_60;
  UnityEngine_GradientColorKey_o aUStack_48 [2];
  
  this->super.HealthBarType = 1;
  this->super.Size.fields.x = 1.0;
  this->super.Size.fields.y = 0.2;
  this->super.BackgroundPadding.fields.x = 0.01;
  this->super.BackgroundPadding.fields.y = 0.01;
  pUVar3 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
  UnityEngine_Gradient___ctor(pUVar3);
  pUVar4 = (UnityEngine_GradientColorKey_array *)
           func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
  pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  UStack_128.r = (pMVar1->BestRed).fields.r;
  UStack_128.g = (pMVar1->BestRed).fields.g;
  UStack_128.b = (pMVar1->BestRed).fields.b;
  UStack_128.a = (pMVar1->BestRed).fields.a;
  UStack_f0.fields.time = 0.0;
  UStack_f0.fields.color.fields.r = 0.0;
  UStack_f0.fields.color.fields.g = 0.0;
  UStack_f0.fields.color.fields.b = 0.0;
  UStack_f0.fields.color.fields.a = 0.0;
  UnityEngine_GradientColorKey___ctor
            (&UStack_f0,(UnityEngine_Color_o *)&UStack_128,0.0);
  if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0) goto LAB_182030dca;
  if ((int)pUVar4->max_length != 0) {
    pUVar4->m_Items[0].fields.color.fields.r = UStack_f0.fields.color.fields.r;
    pUVar4->m_Items[0].fields.color.fields.g = UStack_f0.fields.color.fields.g;
    pUVar4->m_Items[0].fields.color.fields.b = UStack_f0.fields.color.fields.b;
    pUVar4->m_Items[0].fields.color.fields.a = UStack_f0.fields.color.fields.a;
    pUVar4->m_Items[0].fields.time = UStack_f0.fields.time;
    pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
    UStack_128.r = (pMVar1->BestRed).fields.r;
    UStack_128.g = (pMVar1->BestRed).fields.g;
    UStack_128.b = (pMVar1->BestRed).fields.b;
    UStack_128.a = (pMVar1->BestRed).fields.a;
    UStack_d8.fields.time = 0.0;
    UStack_d8.fields.color.fields.r = 0.0;
    UStack_d8.fields.color.fields.g = 0.0;
    UStack_d8.fields.color.fields.b = 0.0;
    UStack_d8.fields.color.fields.a = 0.0;
    UnityEngine_GradientColorKey___ctor
              (&UStack_d8,(UnityEngine_Color_o *)&UStack_128,1.0);
    if (1 < (uint)pUVar4->max_length) {
      pUVar4->m_Items[1].fields.color.fields.r = UStack_d8.fields.color.fields.r;
      pUVar4->m_Items[1].fields.color.fields.g = UStack_d8.fields.color.fields.g;
      pUVar4->m_Items[1].fields.color.fields.b = UStack_d8.fields.color.fields.b;
      pUVar4->m_Items[1].fields.color.fields.a = UStack_d8.fields.color.fields.a;
      pUVar4->m_Items[1].fields.time = UStack_d8.fields.time;
      if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
        UnityEngine_Gradient__set_colorKeys(pUVar3,pUVar4);
        pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                 func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo,2);
        afStackX_8[0] = 0.0;
        afStackX_8[1] = 0.0;
        System_ValueTuple<float__float>___ctor
                  ((UnityEngine_Splines_SplineUtility_Segment_o)afStackX_8,1.0,0.0,(MethodInfo *)0x0
                  );
        if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0) {
          if ((int)pUVar5->max_length != 0) {
            pUVar5->m_Items[0].fields.time = afStackX_8[1];
            pUVar5->m_Items[0].fields.alpha = afStackX_8[0];
            afStackX_18[0] = 0.0;
            afStackX_18[1] = 0.0;
            System_ValueTuple<float__float>___ctor
                      ((UnityEngine_Splines_SplineUtility_Segment_o)afStackX_18,1.0,1.0);
            if (1 < (uint)pUVar5->max_length) {
              pUVar5->m_Items[1].fields.alpha = afStackX_18[0];
              pUVar5->m_Items[1].fields.time = afStackX_18[1];
              UnityEngine_Gradient__set_alphaKeys(pUVar3,pUVar5);
              this->super.ForegroundColor = pUVar3;
              func_0x00018044ee10(&this->super.ForegroundColor);
              pUVar3 = (UnityEngine_Gradient_o *)func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
              UnityEngine_Gradient___ctor(pUVar3);
              pUVar4 = (UnityEngine_GradientColorKey_array *)
                       func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
              pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
              UStack_128.r = (pMVar1->Orange).fields.r;
              UStack_128.g = (pMVar1->Orange).fields.g;
              UStack_128.b = (pMVar1->Orange).fields.b;
              UStack_128.a = (pMVar1->Orange).fields.a;
              UStack_c0.fields.time = 0.0;
              UStack_c0.fields.color.fields.r = 0.0;
              UStack_c0.fields.color.fields.g = 0.0;
              UStack_c0.fields.color.fields.b = 0.0;
              UStack_c0.fields.color.fields.a = 0.0;
              UnityEngine_GradientColorKey___ctor
                        (&UStack_c0,(UnityEngine_Color_o *)&UStack_128,0.0);
              if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0) goto LAB_182030dca;
              if ((int)pUVar4->max_length != 0) {
                pUVar4->m_Items[0].fields.color.fields.r = UStack_c0.fields.color.fields.r;
                pUVar4->m_Items[0].fields.color.fields.g = UStack_c0.fields.color.fields.g;
                pUVar4->m_Items[0].fields.color.fields.b = UStack_c0.fields.color.fields.b;
                pUVar4->m_Items[0].fields.color.fields.a = UStack_c0.fields.color.fields.a;
                pUVar4->m_Items[0].fields.time = UStack_c0.fields.time;
                pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                UStack_128.r = (pMVar1->Orange).fields.r;
                UStack_128.g = (pMVar1->Orange).fields.g;
                UStack_128.b = (pMVar1->Orange).fields.b;
                UStack_128.a = (pMVar1->Orange).fields.a;
                UStack_a8.fields.time = 0.0;
                UStack_a8.fields.color.fields.r = 0.0;
                UStack_a8.fields.color.fields.g = 0.0;
                UStack_a8.fields.color.fields.b = 0.0;
                UStack_a8.fields.color.fields.a = 0.0;
                UnityEngine_GradientColorKey___ctor
                          (&UStack_a8,(UnityEngine_Color_o *)&UStack_128,1.0);
                if (1 < (uint)pUVar4->max_length) {
                  pUVar4->m_Items[1].fields.color.fields.r = UStack_a8.fields.color.fields.r;
                  pUVar4->m_Items[1].fields.color.fields.g = UStack_a8.fields.color.fields.g;
                  pUVar4->m_Items[1].fields.color.fields.b = UStack_a8.fields.color.fields.b;
                  pUVar4->m_Items[1].fields.color.fields.a = UStack_a8.fields.color.fields.a;
                  pUVar4->m_Items[1].fields.time = UStack_a8.fields.time;
                  if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
                    UnityEngine_Gradient__set_colorKeys(pUVar3,pUVar4);
                    pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                             func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo,2);
                    afStackX_20[0] = 0.0;
                    afStackX_20[1] = 0.0;
                    System_ValueTuple<float__float>___ctor
                              ((UnityEngine_Splines_SplineUtility_Segment_o)afStackX_20,1.0,0.0);
                    if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0) {
                      if ((int)pUVar5->max_length != 0) {
                        pUVar5->m_Items[0].fields.time = afStackX_20[1];
                        pUVar5->m_Items[0].fields.alpha = afStackX_20[0];
                        afStack_118[0] = 0.0;
                        afStack_118[1] = 0.0;
                        System_ValueTuple<float__float>___ctor
                                  ((UnityEngine_Splines_SplineUtility_Segment_o)afStack_118,1.0,1.0);
                        if (1 < (uint)pUVar5->max_length) {
                          pUVar5->m_Items[1].fields.alpha = afStack_118[0];
                          pUVar5->m_Items[1].fields.time = afStack_118[1];
                          UnityEngine_Gradient__set_alphaKeys(pUVar3,pUVar5);
                          this->super.DelayedColor = pUVar3;
                          func_0x00018044ee10(&this->super.DelayedColor);
                          pUVar3 = (UnityEngine_Gradient_o *)
                                   func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
                          UnityEngine_Gradient___ctor(pUVar3);
                          pUVar4 = (UnityEngine_GradientColorKey_array *)
                                   func_0x00018044ee90(UnityEngine_GradientColorKey___TypeInfo,2);
                          pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                          UStack_128.r = (pMVar1->AntiqueWhite).fields.r;
                          UStack_128.g = (pMVar1->AntiqueWhite).fields.g;
                          UStack_128.b = (pMVar1->AntiqueWhite).fields.b;
                          UStack_128.a = (pMVar1->AntiqueWhite).fields.a;
                          UStack_90.fields.time = 0.0;
                          UStack_90.fields.color.fields.r = 0.0;
                          UStack_90.fields.color.fields.g = 0.0;
                          UStack_90.fields.color.fields.b = 0.0;
                          UStack_90.fields.color.fields.a = 0.0;
                          UnityEngine_GradientColorKey___ctor
                                    (&UStack_90,(UnityEngine_Color_o *)&UStack_128,0.0);
                          if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0)
                          goto LAB_182030dca;
                          if ((int)pUVar4->max_length != 0) {
                            pUVar4->m_Items[0].fields.color.fields.r =
                                 UStack_90.fields.color.fields.r;
                            pUVar4->m_Items[0].fields.color.fields.g =
                                 UStack_90.fields.color.fields.g;
                            pUVar4->m_Items[0].fields.color.fields.b =
                                 UStack_90.fields.color.fields.b;
                            pUVar4->m_Items[0].fields.color.fields.a =
                                 UStack_90.fields.color.fields.a;
                            pUVar4->m_Items[0].fields.time = UStack_90.fields.time;
                            pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                            UStack_128.r = (pMVar1->AntiqueWhite).fields.r;
                            UStack_128.g = (pMVar1->AntiqueWhite).fields.g;
                            UStack_128.b = (pMVar1->AntiqueWhite).fields.b;
                            UStack_128.a = (pMVar1->AntiqueWhite).fields.a;
                            UStack_78.fields.time = 0.0;
                            UStack_78.fields.color.fields.r = 0.0;
                            UStack_78.fields.color.fields.g = 0.0;
                            UStack_78.fields.color.fields.b = 0.0;
                            UStack_78.fields.color.fields.a = 0.0;
                            UnityEngine_GradientColorKey___ctor
                                      (&UStack_78,(UnityEngine_Color_o *)&UStack_128,1.0);
                            if (1 < (uint)pUVar4->max_length) {
                              pUVar4->m_Items[1].fields.color.fields.r =
                                   UStack_78.fields.color.fields.r;
                              pUVar4->m_Items[1].fields.color.fields.g =
                                   UStack_78.fields.color.fields.g;
                              pUVar4->m_Items[1].fields.color.fields.b =
                                   UStack_78.fields.color.fields.b;
                              pUVar4->m_Items[1].fields.color.fields.a =
                                   UStack_78.fields.color.fields.a;
                              pUVar4->m_Items[1].fields.time = UStack_78.fields.time;
                              if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
                                UnityEngine_Gradient__set_colorKeys(pUVar3,pUVar4)
                                ;
                                pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                                         func_0x00018044ee90(UnityEngine_GradientAlphaKey___TypeInfo
                                                             ,2);
                                afStack_110[0] = 0.0;
                                afStack_110[1] = 0.0;
                                System_ValueTuple<float__float>___ctor
                                          ((UnityEngine_Splines_SplineUtility_Segment_o)afStack_110,
                                           1.0,0.0);
                                if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0) {
                                  if ((int)pUVar5->max_length != 0) {
                                    pUVar5->m_Items[0].fields.time = afStack_110[1];
                                    pUVar5->m_Items[0].fields.alpha = afStack_110[0];
                                    afStack_108[0] = 0.0;
                                    afStack_108[1] = 0.0;
                                    System_ValueTuple<float__float>___ctor
                                              ((UnityEngine_Splines_SplineUtility_Segment_o)
                                               afStack_108,1.0,1.0);
                                    if (1 < (uint)pUVar5->max_length) {
                                      pUVar5->m_Items[1].fields.alpha = afStack_108[0];
                                      pUVar5->m_Items[1].fields.time = afStack_108[1];
                                      UnityEngine_Gradient__set_alphaKeys
                                                (pUVar3,pUVar5);
                                      this->super.BorderColor = pUVar3;
                                      func_0x00018044ee10(&this->super.BorderColor);
                                      pUVar3 = (UnityEngine_Gradient_o *)
                                               func_0x00018044fd60(UnityEngine_Gradient_TypeInfo);
                                      UnityEngine_Gradient___ctor(pUVar3);
                                      pUVar4 = (UnityEngine_GradientColorKey_array *)
                                               func_0x00018044ee90(
                                                  UnityEngine_GradientColorKey___TypeInfo,2);
                                      pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
                                      UStack_128.r = (pMVar1->Black).fields.r;
                                      UStack_128.g = (pMVar1->Black).fields.g;
                                      UStack_128.b = (pMVar1->Black).fields.b;
                                      UStack_128.a = (pMVar1->Black).fields.a;
                                      UStack_60.fields.time = 0.0;
                                      UStack_60.fields.color.fields.r = 0.0;
                                      UStack_60.fields.color.fields.g = 0.0;
                                      UStack_60.fields.color.fields.b = 0.0;
                                      UStack_60.fields.color.fields.a = 0.0;
                                      UnityEngine_GradientColorKey___ctor
                                                (&UStack_60,(UnityEngine_Color_o *)&UStack_128,0.0);
                                      if (pUVar4 == (UnityEngine_GradientColorKey_array *)0x0)
                                      goto LAB_182030dca;
                                      if ((int)pUVar4->max_length != 0) {
                                        pUVar4->m_Items[0].fields.color.fields.r =
                                             UStack_60.fields.color.fields.r;
                                        pUVar4->m_Items[0].fields.color.fields.g =
                                             UStack_60.fields.color.fields.g;
                                        pUVar4->m_Items[0].fields.color.fields.b =
                                             UStack_60.fields.color.fields.b;
                                        pUVar4->m_Items[0].fields.color.fields.a =
                                             UStack_60.fields.color.fields.a;
                                        pUVar4->m_Items[0].fields.time = UStack_60.fields.time;
                                        pMVar1 = MoreMountains_Tools_MMColors_TypeInfo->
                                                 static_fields;
                                        UStack_128.r = (pMVar1->Black).fields.r;
                                        UStack_128.g = (pMVar1->Black).fields.g;
                                        UStack_128.b = (pMVar1->Black).fields.b;
                                        UStack_128.a = (pMVar1->Black).fields.a;
                                        aUStack_48[0].fields.time = 0.0;
                                        aUStack_48[0].fields.color.fields.r = 0.0;
                                        aUStack_48[0].fields.color.fields.g = 0.0;
                                        aUStack_48[0].fields.color.fields.b = 0.0;
                                        aUStack_48[0].fields.color.fields.a = 0.0;
                                        UnityEngine_GradientColorKey___ctor
                                                  (aUStack_48,(UnityEngine_Color_o *)&UStack_128,1.0
                                                   );
                                        if (1 < (uint)pUVar4->max_length) {
                                          pUVar4->m_Items[1].fields.color.fields.r =
                                               aUStack_48[0].fields.color.fields.r;
                                          pUVar4->m_Items[1].fields.color.fields.g =
                                               aUStack_48[0].fields.color.fields.g;
                                          pUVar4->m_Items[1].fields.color.fields.b =
                                               aUStack_48[0].fields.color.fields.b;
                                          pUVar4->m_Items[1].fields.color.fields.a =
                                               aUStack_48[0].fields.color.fields.a;
                                          pUVar4->m_Items[1].fields.time = aUStack_48[0].fields.time
                                          ;
                                          if (pUVar3 != (UnityEngine_Gradient_o *)0x0) {
                                            UnityEngine_Gradient__set_colorKeys
                                                      (pUVar3,pUVar4);
                                            pUVar5 = (UnityEngine_GradientAlphaKey_array *)
                                                     func_0x00018044ee90(
                                                  UnityEngine_GradientAlphaKey___TypeInfo,2);
                                            afStack_100[0] = 0.0;
                                            afStack_100[1] = 0.0;
                                            System_ValueTuple<float__float>___ctor
                                                      ((UnityEngine_Splines_SplineUtility_Segment_o)
                                                       afStack_100,1.0,0.0);
                                            if (pUVar5 != (UnityEngine_GradientAlphaKey_array *)0x0)
                                            {
                                              if ((int)pUVar5->max_length != 0) {
                                                pUVar5->m_Items[0].fields.time = afStack_100[1];
                                                pUVar5->m_Items[0].fields.alpha = afStack_100[0];
                                                afStack_f8[0] = 0.0;
                                                afStack_f8[1] = 0.0;
                                                System_ValueTuple<float__float>___ctor
                                                          ((
                                                  UnityEngine_Splines_SplineUtility_Segment_o)
                                                  afStack_f8,1.0,1.0);
                                                if (1 < (uint)pUVar5->max_length) {
                                                  pUVar5->m_Items[1].fields.alpha = afStack_f8[0];
                                                  pUVar5->m_Items[1].fields.time = afStack_f8[1];
                                                  UnityEngine_Gradient__set_alphaKeys
                                                            (pUVar3,pUVar5);
                                                  this->super.BackgroundColor = pUVar3;
                                                  func_0x00018044ee10(&this->super.
                                                                       BackgroundColor,pUVar3);
                                                  this->super.SortingLayerName = _Str_UI;
                                                  func_0x00018044ee10(&this->super.
                                                                       SortingLayerName,_Str_UI);
                                                  this->super.Delay = 0.5;
                                                  this->super.LerpFrontBar = true;
                                                  this->super.LerpFrontBarSpeed = 15.0;
                                                  this->super.LerpDelayedBar = true;
                                                  this->super.LerpDelayedBarSpeed = 15.0;
                                                  this->super.BumpScaleOnChange = true;
                                                  this->super.BumpDuration = 0.2;
                                                  pUVar6 = UnityEngine_AnimationCurve__Constant
                                                                     (0.0,1.0,1.0)
                                                  ;
                                                  this->super.BumpAnimationCurve = pUVar6
                                                  ;
                                                  func_0x00018044ee10(&this->super.
                                                                       BumpAnimationCurve);
                                                  this->super.FollowTargetMode = 2;
                                                  this->super.HealthBarOffset.fields.x =
                                                       0.0;
                                                  this->super.HealthBarOffset.fields.y =
                                                       1.0;
                                                  this->super.HealthBarOffset.fields.z =
                                                       0.0;
                                                  this->super.AlwaysVisible = true;
                                                  this->super.DisplayDurationOnHit = 1.0;
                                                  this->super.HideBarAtZero = true;
                                                  this->super.HideBarAtZeroDelay = 1.0;
                                                  this->super.TestMaxHealth = 100.0;
                                                  this->super.TestCurrentHealth = 25.0;
                                                  UnityEngine_Behaviour___ctor
                                                            ((UnityEngine_MonoBehaviour_o *)__this);
                                                  return;
                                                }
                                              }
                                              goto LAB_182030dd0;
                                            }
                                          }
                                          goto LAB_182030dca;
                                        }
                                      }
                                    }
                                  }
                                  goto LAB_182030dd0;
                                }
                              }
                              goto LAB_182030dca;
                            }
                          }
                        }
                      }
                      goto LAB_182030dd0;
                    }
                  }
                  goto LAB_182030dca;
                }
              }
            }
          }
          goto LAB_182030dd0;
        }
      }
LAB_182030dca:
      /*NullRef*/ THROW();
      return;
    }
  }
LAB_182030dd0:
  /*IndexOutOfRange*/ THROW();
  return;
}


