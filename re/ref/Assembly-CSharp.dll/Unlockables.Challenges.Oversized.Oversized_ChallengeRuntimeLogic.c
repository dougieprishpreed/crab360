// RVA 0x7c59a0


float Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic__get_SizeAdjustment
                (Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *__this,
                MethodInfo *method)

{
  Unlockables_Challenges_Oversized_Oversized_ChallengeData_o *pUVar1;
  code *pcVar2;
  float fVar3;
  
  if (cRam0000000184bdef9a == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<Oversized_ChallengeData>_get_Data__
                 );
    cRam0000000184bdef9a = '\x01';
  }
  pUVar1 = this->super._data;
  if (pUVar1 != (Unlockables_Challenges_Oversized_Oversized_ChallengeData_o *)0x0) {
    return (pUVar1->fields)._playerStartingSizeReduction;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x7c5770


void Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic__TriggerOnBeforeMapSetupStarted
               (Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  float fVar1;
  Unlockables_Challenges_Oversized_Oversized_ChallengeData_o *pUVar2;
  General_CameraScaler_o *__this_00;
  code *pcVar3;
  char cVar4;
  Unity_Cinemachine_CinemachineBrain_o *x;
  bool bVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *__this_01;
  Unity_Cinemachine_ICinemachineCamera_o *pUVar7;
  Unity_Cinemachine_ICinemachineCamera_o *pUVar8;
  Unity_Cinemachine_CinemachineBrain_o *apUStackX_18 [2];
  
  apUStackX_18[0] = (Unity_Cinemachine_CinemachineBrain_o *)0x0;
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<CombatCamera>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = **(longlong **)(lVar6 + 0xb8);
  if (((lVar6 != 0) &&
      (*(UnityEngine_Component_o **)(lVar6 + 0x28) != (UnityEngine_Component_o *)0x0)) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            (*(UnityEngine_Component_o **)(lVar6 + 0x28)),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    bVar5 = UnityEngine_GameObject__TryGetComponent<object>
                      (__this_01,(Il2CppObject **)apUStackX_18,
                       _Method_UnityEngine_GameObject_TryGetComponent<CinemachineBrain>__);
    x = apUStackX_18[0];
    if (bVar5) {
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        if ((apUStackX_18[0] != (Unity_Cinemachine_CinemachineBrain_o *)0x0) &&
           (pUVar7 = Unity_Cinemachine_CinemachineBrain__get_ActiveVirtualCamera
                               (apUStackX_18[0]),
           pUVar7 != (Unity_Cinemachine_ICinemachineCamera_o *)0x0)) {
          pUVar8 = (Unity_Cinemachine_ICinemachineCamera_o *)0x0;
          if ((Unity_Cinemachine_CinemachineCamera_c *)pUVar7->klass ==
              Unity_Cinemachine_CinemachineCamera_TypeInfo) {
            pUVar8 = pUVar7;
          }
          if (pUVar8 == (Unity_Cinemachine_ICinemachineCamera_o *)0x0) {
            FUN_18044ee50(pUVar7);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          pUVar8 = (Unity_Cinemachine_ICinemachineCamera_o *)0x0;
          if ((Unity_Cinemachine_CinemachineCamera_c *)pUVar7->klass ==
              Unity_Cinemachine_CinemachineCamera_TypeInfo) {
            pUVar8 = pUVar7;
          }
          fVar1 = *(float *)((longlong)&pUVar8[0xb].monitor + 4);
          if (cRam0000000184bdef9a == '\0') {
            il2cpp_init_metadata(&
                          Method_Unlockables_Challenges_AChallengeRuntimeLogic<Oversized_ChallengeData>_get_Data__
                         );
            cRam0000000184bdef9a = '\x01';
          }
          cVar4 = cRam0000000184bdef9a;
          pUVar2 = this->super._data;
          if (pUVar2 != (Unlockables_Challenges_Oversized_Oversized_ChallengeData_o *)0x0) {
            *(float *)((longlong)&pUVar8[0xb].monitor + 4) =
                 fVar1 * (pUVar2->fields)._playerStartingSizeReduction;
            __this_00 = *(General_CameraScaler_o **)(lVar6 + 0x30);
            if (cVar4 == '\0') {
              il2cpp_init_metadata(&
                            Method_Unlockables_Challenges_AChallengeRuntimeLogic<Oversized_ChallengeData>_get_Data__
                           );
              cRam0000000184bdef9a = '\x01';
            }
            pUVar2 = this->super._data;
            if ((pUVar2 != (Unlockables_Challenges_Oversized_Oversized_ChallengeData_o *)0x0) &&
               (__this_00 != (General_CameraScaler_o *)0x0)) {
              General_CameraScaler__AdjustOversizedCameraSize
                        (__this_00,(pUVar2->fields)._playerStartingSizeReduction);
              return;
            }
          }
        }
        goto code_r0x0001807c594e;
      }
    }
    return;
  }
code_r0x0001807c594e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c5960


void Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic___ctor
               (Unlockables_Challenges_Oversized_Oversized_ChallengeRuntimeLogic_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdef9c == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Challenges_AChallengeRuntimeLogic<Oversized_ChallengeData>__ctor__
                 );
    cRam0000000184bdef9c = '\x01';
  }
  return;
}


