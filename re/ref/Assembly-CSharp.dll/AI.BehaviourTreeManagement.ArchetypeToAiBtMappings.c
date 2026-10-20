// RVA 0x80db70


BehaviorDesigner_Runtime_ExternalBehavior_o *
AI_BehaviourTreeManagement_ArchetypeToAiBtMappings__GetAssociatedBt
          (AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_o *__this,int32_t enemyArchetype,
          MethodInfo *method)

{
  ushort uVar1;
  AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_ArchetypeToAiBtDictionary_o *pAVar2;
  AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_ArchetypeToAiBtDictionary_c *pAVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  undefined8 uVar10;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  BehaviorDesigner_Runtime_ExternalBehavior_o *pBVar11;
  ushort uVar12;
  
  if (cRam0000000184bdf35f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__ExternalBehavior>__
                 );
    cRam0000000184bdf35f = '\x01';
  }
  lVar6 = 
  _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__ExternalBehavior>__
  ;
  pBVar11 = this->_defaultBt;
  pAVar2 = this->_archetypeToAiBtMappings;
  if (*(longlong *)
       (
       _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__ExternalBehavior>__
       + 0x38) == 0) {
    FUN_18044d6b0();
  }
  if (pAVar2 == (AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_ArchetypeToAiBtDictionary_o *)
                0x0) {
    uVar10 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar10);
    paramName = (System_String_o *)func_0x00018044faf0(&Str_dictionary);
    System_ArgumentNullException___ctor(__this_00,paramName);
    FUN_18044fd80(__this_00,lVar6);
    pcVar5 = (code *)swi(3);
    pBVar11 = (BehaviorDesigner_Runtime_ExternalBehavior_o *)(*pcVar5)();
    return pBVar11;
  }
  pIVar8 = (Il2CppClass *)**(longlong **)(lVar6 + 0x38);
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_18044d630();
  }
  pAVar3 = pAVar2->klass;
  uVar12 = 0;
  uVar1._0_1_ = (pAVar3->_2).rank;
  uVar1._1_1_ = (pAVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pAVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar12].interfaceType == pIVar8) {
        pVVar9 = &(pAVar3->vtable)._0_Equals + (pIVar4[uVar12].offset + 1);
        goto LAB_180a36393;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar1);
  }
  pVVar9 = (VirtualInvokeData *)FUN_18044cf50(pAVar2,pIVar8,1);
LAB_180a36393:
  cVar7 = (*pVVar9->methodPtr)
                    (pAVar2,(ulonglong)(uint)enemyArchetype,&stack0x00000008,pVVar9->method);
  if (cVar7 != '\0') {
    pBVar11 = (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0;
  }
  return pBVar11;
}


