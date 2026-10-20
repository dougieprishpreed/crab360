// RVA 0x74c1b0


void World_AI_Custom_BT_Support_UseCharacterAbility_StartDashAbility__OnStart
               (World_AI_Custom_BT_Support_UseCharacterAbility_StartDashAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Component_c *pUVar1;
  void *pvVar2;
  AK_Wwise_Event_o *__this_00;
  World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *__this_01;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Component_o *__this_03;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184bdea58 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                 );
    cRam0000000184bdea58 = '\x01';
  }
  __this_01 = this->_ability;
  if (__this_01 != (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *)0x0) {
    __this_03 = (UnityEngine_Component_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                          );
    if (__this_03 != (UnityEngine_Component_o *)0x0) {
      pUVar1 = __this_03[0xb].klass;
      if (pUVar1 != (UnityEngine_Component_c *)0x0) {
        pvVar2 = (pUVar1->_1).image;
        cVar4 = (**(code **)((longlong)pvVar2 + 0x198))
                          (pUVar1,*(undefined8 *)((longlong)pvVar2 + 0x1a0));
        if (cVar4 == '\0') {
          return;
        }
        if (__this_03[0xb].klass != (UnityEngine_Component_c *)0x0) {
          (**(code **)((longlong)((__this_03[0xb].klass)->_1).image + 0x188))();
          pUVar1 = __this_03[0xc].klass;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pUVar1 = __this_03[0xc].klass;
            __this_02 = UnityEngine_Component__get_transform(__this_03);
            if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806847a9;
            pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_02);
            if (pUVar1 == (UnityEngine_Component_c *)0x0) goto code_r0x0001806847a9;
            uStack_28._0_4_ = (pUVar6->fields).x;
            uStack_28._4_4_ = (pUVar6->fields).y;
            fStack_20 = (pUVar6->fields).z;
            pvVar2 = (pUVar1->_1).image;
            (**(code **)((longlong)pvVar2 + 0x248))
                      (pUVar1,&uStack_28,0x3f800000,0,*(undefined8 *)((longlong)pvVar2 + 0x250));
          }
          (**(code **)&__this_03->klass[2]._1.byval_arg.bits)
                    (__this_03,__this_03->klass[2]._1.this_arg.data);
          if ((longlong *)__this_03[0xc].monitor != (longlong *)0x0) {
                                cVar4 = (**(code **)(*__this_03[0xc].monitor + 0x1b8))();
            if (cVar4 != '\0') {
              __this_00 = (AK_Wwise_Event_o *)__this_03[0xc].monitor;
              gameObject = UnityEngine_Component__get_gameObject(__this_03);
              if (__this_00 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806847a9;
              AK_Wwise_Event__Post(__this_00,gameObject);
            }
            if ((char)__this_03[0xb].fields.super.m_CachedPtr != '\0') {
              pUVar1 = __this_03[7].klass;
              if (pUVar1 == (UnityEngine_Component_c *)0x0) goto code_r0x0001806847a9;
              pvVar2 = (pUVar1->_1).image;
              (**(code **)((longlong)pvVar2 + 0x3b8))
                        (pUVar1,*(undefined8 *)((longlong)pvVar2 + 0x3c0));
            }
            (*(code *)__this_03->klass[2]._2.cctor_thread)
                      (__this_03,__this_03->klass[2]._2.genericContainerHandle);
            return;
          }
        }
      }
code_r0x0001806847a9:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c210


int32_t World_AI_Custom_BT_Support_UseCharacterAbility_StartDashAbility__OnUpdate
                  (World_AI_Custom_BT_Support_UseCharacterAbility_StartDashAbility_o *__this,
                  MethodInfo *method)

{
  World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  Il2CppObject *pIVar3;
  
  if (cRam0000000184bdea59 == '\0') {
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                 );
    cRam0000000184bdea59 = '\x01';
  }
  __this_00 = this->_ability;
  if (__this_00 != (World_AI_Custom_BT_Support_UseCharacterAbility_SharedDashAbility_o *)0x0) {
    pIVar3 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<ADashCharacterAbility>_get_Value__
                       );
    if ((pIVar3 != (Il2CppObject *)0x0) && (pIVar3[0x10].monitor != (void *)0x0)) {
      return (*(int *)((longlong)pIVar3[0x10].monitor + 0x24) == 1) + 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


