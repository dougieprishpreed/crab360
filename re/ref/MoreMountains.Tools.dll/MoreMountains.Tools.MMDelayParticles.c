// RVA 0x204b340


void MoreMountains_Tools_MMDelayParticles__Start
               (MoreMountains_Tools_MMDelayParticles_o *__this,MethodInfo *method)

{
  if (this->ApplyDelayOnStart != false) {
                                            (*(__this->klass->vtable)._5_ApplyDelay.methodPtr)
              (__this,(__this->klass->vtable)._5_ApplyDelay.method);
    return;
  }
  return;
}


// RVA 0x204b0c0


void MoreMountains_Tools_MMDelayParticles__ApplyDelay
               (MoreMountains_Tools_MMDelayParticles_o *__this,MethodInfo *method)

{
  UnityEngine_Component_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Object_o *x;
  UnityEngine_ParticleSystem_o *__this_00;
  UnityEngine_ParticleSystem_MinMaxCurve_o *pUVar5;
  UnityEngine_Component_array *pUVar6;
  UnityEngine_Component_o *pUVar7;
  uint uVar8;
  float fVar9;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_18;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_20;
  undefined1 auStack_78 [40];
  UnityEngine_AnimationCurve_o *pUStack_50;
  UnityEngine_AnimationCurve_o *pUStack_48;
  undefined8 uStack_40;
  UnityEngine_ParticleSystem_MinMaxCurve_o UStack_38;
  
  UStackX_18.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  auStack_78._0_4_ = 0;
  auStack_78._4_4_ = 0.0;
  auStack_78._8_8_ = (UnityEngine_AnimationCurve_o *)0x0;
  UStackX_20.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  auStack_78._16_8_ = (UnityEngine_AnimationCurve_o *)0x0;
  auStack_78._24_4_ = 0.0;
  auStack_78._28_4_ = 0.0;
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018204b331;
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponent<object>
                (pUVar4,_Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018204b331;
    __this_00 = (UnityEngine_ParticleSystem_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (pUVar4,_Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
    if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) goto code_r0x00018204b331;
    UStackX_18.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI(__this_00);
    pUVar5 = UnityEngine_ParticleSystem_MainModule__get_startDelay
                       ((UnityEngine_ParticleSystem_MinMaxCurve_o *)(auStack_78 + 0x20),
                        (UnityEngine_ParticleSystem_MainModule_o)&UStackX_18);
    auStack_78._0_4_ = (pUVar5->fields).m_Mode;
    auStack_78._4_4_ = (pUVar5->fields).m_CurveMultiplier;
    auStack_78._8_8_ = (pUVar5->fields).m_CurveMin;
    auStack_78._16_8_ = (pUVar5->fields).m_CurveMax;
    auStack_78._24_4_ = (pUVar5->fields).m_ConstantMin;
    auStack_78._28_4_ = (pUVar5->fields).m_ConstantMax;
    fVar9 = UnityEngine_RaycastHit__get_distance
                      ((UnityEngine_Touch_o *)auStack_78);
    pUVar5 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                       (&UStack_38,fVar9 + this->Delay);
    auStack_78._32_4_ = (pUVar5->fields).m_Mode;
    auStack_78._36_4_ = (int32_t)(pUVar5->fields).m_CurveMultiplier;
    pUStack_50 = (pUVar5->fields).m_CurveMin;
    pUStack_48 = (pUVar5->fields).m_CurveMax;
    uStack_40._0_4_ = (pUVar5->fields).m_ConstantMin;
    uStack_40._4_4_ = (pUVar5->fields).m_ConstantMax;
    UnityEngine_ParticleSystem_MainModule__set_startDelay
              ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_18,
               (UnityEngine_ParticleSystem_MinMaxCurve_o *)(auStack_78 + 0x20));
  }
  pUVar6 = (UnityEngine_Component_array *)
           UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentsInChildren<ParticleSystem>__);
  this->particleSystems = pUVar6;
  func_0x00018044ee10(&this->particleSystems,pUVar6);
  pUVar6 = this->particleSystems;
  if (pUVar6 != (UnityEngine_Component_array *)0x0) {
    uVar8 = 0;
    while( true ) {
      if ((int)pUVar6->max_length <= (int)uVar8) {
        return;
      }
      if ((uint)pUVar6->max_length <= uVar8) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pUVar1 = pUVar6->m_Items[(int)uVar8];
      if (pUVar1 == (UnityEngine_Component_o *)0x0) break;
      pUVar7 = (UnityEngine_Component_o *)0x0;
      if ((UnityEngine_ParticleSystem_c *)pUVar1->klass == UnityEngine_ParticleSystem_TypeInfo) {
        pUVar7 = pUVar1;
      }
      if (pUVar7 == (UnityEngine_Component_o *)0x0) {
        FUN_18044ee50(pUVar1);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      pUVar7 = (UnityEngine_Component_o *)0x0;
      if ((UnityEngine_ParticleSystem_c *)pUVar1->klass == UnityEngine_ParticleSystem_TypeInfo) {
        pUVar7 = pUVar1;
      }
      UStackX_20.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)pUVar7);
      pUVar5 = UnityEngine_ParticleSystem_MainModule__get_startDelay
                         (&UStack_38,(UnityEngine_ParticleSystem_MainModule_o)&UStackX_20);
      auStack_78._0_4_ = (pUVar5->fields).m_Mode;
      auStack_78._4_4_ = (pUVar5->fields).m_CurveMultiplier;
      auStack_78._8_8_ = (pUVar5->fields).m_CurveMin;
      auStack_78._16_8_ = (pUVar5->fields).m_CurveMax;
      auStack_78._24_4_ = (pUVar5->fields).m_ConstantMin;
      auStack_78._28_4_ = (pUVar5->fields).m_ConstantMax;
      fVar9 = UnityEngine_RaycastHit__get_distance
                        ((UnityEngine_Touch_o *)auStack_78);
      pUVar5 = UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit
                         (&UStack_38,fVar9 + this->Delay);
      auStack_78._32_4_ = (pUVar5->fields).m_Mode;
      auStack_78._36_4_ = (int32_t)(pUVar5->fields).m_CurveMultiplier;
      pUStack_50 = (pUVar5->fields).m_CurveMin;
      pUStack_48 = (pUVar5->fields).m_CurveMax;
      uStack_40._0_4_ = (pUVar5->fields).m_ConstantMin;
      uStack_40._4_4_ = (pUVar5->fields).m_ConstantMax;
      UnityEngine_ParticleSystem_MainModule__set_startDelay
                ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_20,
                 (UnityEngine_ParticleSystem_MinMaxCurve_o *)(auStack_78 + 0x20));
      uVar8 = uVar8 + 1;
    }
  }
code_r0x00018204b331:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x204b360


void MoreMountains_Tools_MMDelayParticles___ctor
               (MoreMountains_Tools_MMDelayParticles_o *__this,MethodInfo *method)

{
  this->DelayChildren = true;
  return;
}


