// RVA 0x748c10


void World_AI_OverrideNavMeshAreaCost__OnEnable
               (World_AI_OverrideNavMeshAreaCost_o *__this,MethodInfo *method)

{
  World_AI_OverrideNavMeshAreaCost_NavMeshAreaOverride_array *pWVar1;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar2;
  uint uVar3;
  float fStackX_c;
  
  uVar3 = 0;
  pWVar1 = this->_areaOverrides;
  while (pWVar1 != (World_AI_OverrideNavMeshAreaCost_NavMeshAreaOverride_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar3) {
      return;
    }
    pWVar1 = this->_areaOverrides;
    if (pWVar1 == (World_AI_OverrideNavMeshAreaCost_NavMeshAreaOverride_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    fStackX_c = pWVar1->m_Items[(int)uVar3].fields.AreaOverrideCost;
    if (fStackX_c <= 1.0) {
      fStackX_c = 1.0;
    }
    __this_00 = this->_agent;
    if (__this_00 == (UnityEngine_AI_NavMeshAgent_o *)0x0) break;
    UnityEngine_AI_NavMeshAgent__SetAreaCost
              (__this_00,pWVar1->m_Items[(int)uVar3].fields.NavMeshArea,fStackX_c)
    ;
    uVar3 = uVar3 + 1;
    pWVar1 = this->_areaOverrides;
  }
  /*NullRef*/ THROW();
  return;
}


