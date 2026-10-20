// RVA 0x7faea0


void BugReporting_EnemyNavmeshData___ctor
               (BugReporting_EnemyNavmeshData_o *__this,World_AI_AIDetectionController_o *controller
               ,MethodInfo *method)

{
  System_String_o **ppSVar1;
  ulonglong *puVar2;
  ushort uVar3;
  ulonglong uVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  UnityEngine_Transform_o *pUVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  World_Characters_IStatCharacter_o *pWVar11;
  VirtualInvokeData *pVVar12;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Object_o *x;
  System_String_o *pSVar13;
  ushort uVar14;
  ulonglong uVar15;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if ((controller != (World_AI_AIDetectionController_o *)0x0) &&
     (pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter(controller),
     pWVar11 != (World_Characters_IStatCharacter_o *)0x0)) {
    pWVar5 = pWVar11->klass;
    uVar3._0_1_ = (pWVar5->_2).rank;
    uVar3._1_1_ = (pWVar5->_2).minimumAlignment;
    if (uVar3 != 0) {
      pIVar6 = (pWVar5->_1).interfaceOffsets;
      uVar14 = 0;
      do {
        if (pIVar6[uVar14].interfaceType ==
            (Il2CppClass *)World_Characters_Enemies_IEnemyCharacter_TypeInfo) {
          pVVar12 = pWVar5->vtable + (pIVar6[uVar14].offset + 2);
          goto code_r0x0001807faf89;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar3);
    }
    pVVar12 = (VirtualInvokeData *)
              FUN_18044cf50(pWVar11,World_Characters_Enemies_IEnemyCharacter_TypeInfo,2);
code_r0x0001807faf89:
    __this_00 = (World_Characters_Enemies_Navigation_NavMeshController_o *)
                (*pVVar12->methodPtr)(pWVar11);
    pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter(controller);
    if ((pWVar11 != (World_Characters_IStatCharacter_o *)0x0) &&
       (__this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      x = (UnityEngine_Object_o *)
          UnityEngine_GameObject__GetComponent<object>
                    (__this_01,_Method_UnityEngine_GameObject_GetComponent<AutoGuideToPlayer>__);
      bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001807fb2bc;
        cVar10 = *(char *)&x[4].monitor;
      }
      else {
        cVar10 = '\0';
      }
      if ((__this != (BugReporting_EnemyNavmeshData_o *)0x0) &&
         (this->IsAutoGuided = cVar10 != '\0',
         __this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)) {
        bVar9 = World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
                          (__this_00);
        this->IsOnNavMesh = bVar9;
        if (bVar9) {
          bVar9 = World_Characters_Enemies_Navigation_NavMeshController__get_IsStopped
                            (__this_00);
        }
        this->IsStoppedOnNavMesh = bVar9;
        bVar9 = World_Characters_Enemies_Navigation_NavMeshController__get_IsStopped
                          (__this_00);
        this->IsStopped = bVar9;
        this->MovementState = (__this_00->fields).__movementType;
        this->NavigationType = (__this_00->fields)._NavigationType_k__BackingField;
        pUVar7 = (__this_00->fields)._CurrentTransformTargetDestination_k__BackingField;
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
        pSVar13 = _Str__None_;
        if (bVar9) {
          pUVar7 = (__this_00->fields)._CurrentTransformTargetDestination_k__BackingField;
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807fb2bc;
          pSVar13 = (System_String_o *)
                    (*(pUVar7->klass->vtable)._3_ToString.methodPtr)
                              (pUVar7,(pUVar7->klass->vtable)._3_ToString.method);
        }
        ppSVar1 = &this->NavigationTransformTarget;
        this->NavigationTransformTarget = pSVar13;
        if (_DAT_184bfa5b8 != 0) {
          uVar15 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
          do {
            uVar4 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
            puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
            LOCK();
            bVar9 = uVar4 == *puVar2;
            if (bVar9) {
              *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar9);
        }
        return;
      }
    }
  }
code_r0x0001807fb2bc:
  /*NullRef*/ THROW();
  return;
}


