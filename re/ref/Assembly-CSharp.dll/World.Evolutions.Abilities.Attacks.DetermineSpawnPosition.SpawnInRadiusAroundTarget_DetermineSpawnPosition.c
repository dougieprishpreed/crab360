// RVA 0x6f2df0


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_SpawnInRadiusAroundTarget_DetermineSpawnPosition__DetermineSpawnPosition
          (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_SpawnInRadiusAroundTarget_DetermineSpawnPosition_o
           *__this,World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *attack,
          MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_List_ETerrainType__o *pSVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_01;
  code *pcVar3;
  UnityEngine_Vector2_Fields UVar4;
  char cVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar7;
  World_Characters_IAttackableEntity_o *pWVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_GameObject_o *__this_02;
  Il2CppObject *pIVar11;
  longlong lVar12;
  UnityEngine_Vector3_o *pUVar13;
  float *pfVar14;
  World_MapGeneration_GridCellId_o gridCell;
  UnityEngine_Vector2_o UVar15;
  System_Type_o *arg0;
  System_String_o *pSVar16;
  undefined8 uVar17;
  System_Exception_o *__this_03;
  int32_t index;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  undefined1 auStack_98 [128];
  
  if ((attack != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) &&
     (pWVar8 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                         ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)attack), pWVar8 != (World_Characters_IAttackableEntity_o *)0x0)
     ) {
    cVar5 = FUN_180003600(3);
    if (cVar5 != '\0') {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      pSVar16 = (System_String_o *)
                func_0x00018044faf0(&
                                    Str___0___Unable_to_use_this_component_for_a_Player_Attack__Only
                                   );
      pSVar16 = System_String__Format(pSVar16,(Il2CppObject *)arg0);
      uVar17 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this_03 = (System_Exception_o *)func_0x00018044fd60(uVar17);
      System_Exception___ctor(__this_03,pSVar16);
      uVar17 = func_0x00018044faf0(&
                                   Method_World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_SpawnInRadiusAroundTarget_DetermineSpawnPosition_DetermineSpawnPosition__
                                  );
      FUN_18044fd80(__this_03,uVar17);
      pcVar3 = (code *)swi(3);
      UVar15.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
      return (UnityEngine_Vector2_o)UVar15.fields;
    }
    pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_b8,pUVar9);
      fVar22 = ((UnityEngine_Vector3_Fields *)&pUVar10->x)->x;
      fVar23 = pUVar10->y;
      UVar4 = *pUVar10;
      __this_02 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      if ((__this_02 != (UnityEngine_GameObject_o *)0x0) &&
         (pIVar11 = UnityEngine_GameObject__GetComponentInParent<object>
                              (__this_02,
                               _Method_UnityEngine_GameObject_GetComponentInParent<AIDetectionController>__
                              ), pIVar11 != (Il2CppObject *)0x0)) {
        fVar21 = 0.0;
        if (pIVar11[0x20].klass != (Il2CppClass *)0x0) {
          pUVar9 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806f3176;
          pUVar13 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_b8,pUVar9);
          fVar22 = (pUVar13->fields).x;
          fVar23 = (pUVar13->fields).y;
          fVar21 = (float)FUN_180003600(0xc);
        }
        lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        iVar18 = 0;
        __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar12 + 0xb8);
        while( true ) {
          fVar19 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2_o)this->_rangeSurroundingTarget.fields
                              );
          pUVar13 = UnityEngine_Random__get_onUnitSphere(&UStack_a8);
          UStack_b8.x = (pUVar13->fields).x;
          UStack_b8.y = (pUVar13->fields).y;
          UStack_b8.z = (pUVar13->fields).z;
          pfVar14 = (float *)FUN_18063e580(auStack_98,&UStack_b8);
          fVar20 = (fVar19 + fVar21) * *pfVar14 + fVar22;
          fVar19 = (fVar19 + fVar21) * pfVar14[1] + fVar23;
          pSVar2 = this->_terrainTypesToTryToAvoid;
          if (pSVar2 == (System_Collections_Generic_List_ETerrainType__o *)0x0) break;
          if ((pSVar2->fields)._size < 1) {
code_r0x0001806f30f5:
            UVar4.y = fVar19;
            UVar4.x = fVar20;
            return (UnityEngine_Vector2_o)UVar4;
          }
          if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) break;
          UStack_c8.fields.z = 0.0;
          UStack_c8.fields.x = fVar20;
          UStack_c8.fields.y = fVar19;
          gridCell = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                               (__this_00,&UStack_c8);
          SVar6 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                  World_MapGeneration_MapGenerator__GetExistingTerrainTypeAtCell
                            (__this_00,gridCell);
          pSVar2 = this->_terrainTypesToTryToAvoid;
          if (pSVar2 == (System_Collections_Generic_List_ETerrainType__o *)0x0) break;
          iVar1 = (pSVar2->fields)._size;
          index = 0;
          if (iVar1 < 1) goto code_r0x0001806f30f5;
          while( true ) {
            __this_01 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                        this->_terrainTypesToTryToAvoid;
            if (__this_01 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto code_r0x0001806f3176;
            SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                    System_Collections_Generic_List<Color32>__get_Item
                              (__this_01,index,
                               _Method_System_Collections_Generic_List<ETerrainType>_get_Item__);
            if (SVar7 == SVar6) break;
            index = index + 1;
            if (iVar1 <= index) goto code_r0x0001806f30f5;
          }
          iVar18 = iVar18 + 1;
          if (9 < iVar18) {
            return (UnityEngine_Vector2_o)UVar4;
          }
        }
      }
    }
  }
code_r0x0001806f3176:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar15.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
  return (UnityEngine_Vector2_o)UVar15.fields;
}


// RVA 0x6f31f0


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_SpawnInRadiusAroundTarget_DetermineSpawnPosition__GetRandomPosition
          (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_SpawnInRadiusAroundTarget_DetermineSpawnPosition_o
           *__this,UnityEngine_Vector2_o targetPosition,float radiusOfTarget,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  UnityEngine_Vector3_o *pUVar2;
  float *pfVar3;
  float fVar4;
  float fStackX_c;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [6];
  
  fVar4 = UnityRandomExtensions__GetRandomValueInRange
                    ((UnityEngine_Vector2_o)this->_rangeSurroundingTarget.fields);
  pUVar2 = UnityEngine_Random__get_onUnitSphere(aUStack_48);
  uStack_58._0_4_ = (pUVar2->fields).x;
  uStack_58._4_4_ = (pUVar2->fields).y;
  fStack_50 = (pUVar2->fields).z;
  pfVar3 = (float *)FUN_18063e580(aUStack_48,&uStack_58,0);
  fStackX_c = targetPosition.fields.y;
  UVar1.y = (fVar4 + radiusOfTarget) * pfVar3[1] + fStackX_c;
  UVar1.x = (fVar4 + radiusOfTarget) * *pfVar3 + targetPosition.fields.x;
  return (UnityEngine_Vector2_o)UVar1;
}


// RVA 0x6f32a0


void World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_SpawnInRadiusAroundTarget_DetermineSpawnPosition___ctor
               (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_SpawnInRadiusAroundTarget_DetermineSpawnPosition_o
                *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ETerrainType__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_rangeSurroundingTarget.fields.x = 5.0;
  this->_rangeSurroundingTarget.fields.y = 10.0;
  __this_00 = (System_Collections_Generic_List_ETerrainType__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ETerrainType>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<ETerrainType>__ctor__);
  this->_terrainTypesToTryToAvoid = __this_00;
  func_0x00018044ee10(&this->_terrainTypesToTryToAvoid,__this_00);
  return;
}


