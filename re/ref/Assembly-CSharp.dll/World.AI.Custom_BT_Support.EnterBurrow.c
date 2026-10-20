// RVA 0x740fe0


void World_AI_Custom_BT_Support_EnterBurrow__OnAwake
               (World_AI_Custom_BT_Support_EnterBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  World_Burrows_BurrowHunter_o *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = this->super.super.owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_Burrows_BurrowHunter_o *)
           UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponentInChildren<BurrowHunter>__);
  ppWVar1 = &this->_burrowHunter;
  this->_burrowHunter = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x741040


void World_AI_Custom_BT_Support_EnterBurrow__OnBehaviorRestart
               (World_AI_Custom_BT_Support_EnterBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  code *pcVar4;
  World_Burrows_BurrowHunter_o *pWVar5;
  ulonglong uVar6;
  MethodInfo *in_R8;
  bool bVar7;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super.owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = (World_Burrows_BurrowHunter_o *)
           UnityEngine_Component__GetComponentInChildren<object>
                     ((UnityEngine_Component_o *)__this_00,
                      _Method_UnityEngine_Component_GetComponentInChildren<BurrowHunter>__);
  ppWVar1 = &this->_burrowHunter;
  this->_burrowHunter = pWVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x7410a0


void World_AI_Custom_BT_Support_EnterBurrow__OnStart
               (World_AI_Custom_BT_Support_EnterBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o *pWVar1;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  World_AI_Custom_BT_Support_EnterBurrow_StaticFields *pWVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar1 = this->_burrowHunter;
  if (pWVar1 != (World_Burrows_BurrowHunter_o *)0x0) {
    bVar4 = World_Burrows_BurrowHunter__TryEnterBurrow(pWVar1);
    this->_didEnterBurrow = bVar4;
    if (!bVar4) {
      return;
    }
    __this_00 = this->super.super.owner;
    if ((__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      __this_02 = UnityEngine_GameObject__get_transform(__this_01);
      pWVar1 = this->_burrowHunter;
      if ((pWVar1 != (World_Burrows_BurrowHunter_o *)0x0) &&
         (__this_03 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pWVar1),
         __this_03 != (UnityEngine_Transform_o *)0x0)) {
        pUVar5 = UnityEngine_Transform__get_position(aUStack_48,__this_03);
        aUStack_48[0].fields.x = (pUVar5->fields).x;
        aUStack_48[0].fields.y = (pUVar5->fields).y;
        aUStack_48[0].fields.z = (pUVar5->fields).z;
        if (*(int *)&(World_AI_Custom_BT_Support_EnterBurrow_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_AI_Custom_BT_Support_EnterBurrow_TypeInfo);
        }
        pWVar2 = World_AI_Custom_BT_Support_EnterBurrow_TypeInfo->static_fields;
        aUStack_48[0].fields.x = aUStack_48[0].fields.x + (pWVar2->_burrowPosOffset).fields.x;
        aUStack_48[0].fields.y = aUStack_48[0].fields.y + (pWVar2->_burrowPosOffset).fields.y;
        aUStack_48[0].fields.z = aUStack_48[0].fields.z + (pWVar2->_burrowPosOffset).fields.z;
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_position(__this_02,aUStack_48);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7411e0


int32_t World_AI_Custom_BT_Support_EnterBurrow__OnUpdate
                  (World_AI_Custom_BT_Support_EnterBurrow_o *__this,MethodInfo *method)

{
  World_Burrows_BurrowHunter_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  if (this->_didEnterBurrow == false) {
    return 1;
  }
  __this_00 = this->_burrowHunter;
  if (__this_00 != (World_Burrows_BurrowHunter_o *)0x0) {
    bVar2 = World_Burrows_BurrowHunter__get_IsInBurrow(__this_00);
    return bVar2 + 1;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x741220


void World_AI_Custom_BT_Support_EnterBurrow___cctor(MethodInfo *method)

{
  World_AI_Custom_BT_Support_EnterBurrow_StaticFields *pWVar1;
  
  pWVar1 = World_AI_Custom_BT_Support_EnterBurrow_TypeInfo->static_fields;
  (pWVar1->_burrowPosOffset).fields.x = 0.0;
  (pWVar1->_burrowPosOffset).fields.y = 0.04;
  (pWVar1->_burrowPosOffset).fields.z = 0.0;
  return;
}


