// RVA 0x7a1500


void BehaviorDesigner_Runtime_Tasks_Movement_EIC_KeepTargetInAttackRange__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_EIC_KeepTargetInAttackRange_o *__this,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  
  pWVar2 = this->super.super._navMeshController;
  if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (pWVar2->fields)._NavigationType_k__BackingField = 0;
  pUVar1 = (pWVar2->fields)._navMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar5 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar1);
    if (!bVar5) {
      return;
    }
    pUVar1 = (pWVar2->fields)._navMeshAgent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (cRam0000000184bf0297 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                     );
        cRam0000000184bf0297 = '\x01';
      }
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        lVar3 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar3 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf0328 == (code *)0x0) {
          pcRam0000000184bf0328 = (code *)FUN_18044fe30(&UNK_183ab4a18);
        }
                                                (*pcRam0000000184bf0328)(lVar3);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


