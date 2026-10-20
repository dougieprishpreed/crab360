// RVA 0x6e7800


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_AIAimAtTarget_DetermineSpawnPosition__DetermineSpawnPosition
          (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_AIAimAtTarget_DetermineSpawnPosition_o
           *__this,World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *attack,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  char cVar4;
  World_Characters_IAttackableEntity_o *pWVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar8;
  float *pfVar9;
  UnityEngine_Vector2_Fields UVar10;
  UnityEngine_Vector2_o UVar11;
  System_Type_o *arg0;
  System_String_o *pSVar12;
  undefined8 uVar13;
  System_Exception_o *__this_01;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector2_Fields aUStackX_10 [3];
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (attack != (World_Evolutions_Abilities_Attacks_CharacterDeployableAttack_o *)0x0) {
    pWVar5 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                       ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)attack);
    if (pWVar5 != (World_Characters_IAttackableEntity_o *)0x0) {
      cVar4 = FUN_180003600(3);
      if (cVar4 != '\0') {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        pSVar12 = (System_String_o *)
                  func_0x00018044faf0(&
                                      Str___0___Unable_to_use_this_component_for_a_Player_Attack__Only
                                     );
        pSVar12 = System_String__Format(pSVar12,(Il2CppObject *)arg0);
        uVar13 = func_0x00018044faf0(&System_Exception_TypeInfo);
        __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar13);
        System_Exception___ctor(__this_01,pSVar12);
        uVar13 = func_0x00018044faf0(&
                                     Method_World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_AIAimAtTarget_DetermineSpawnPosition_DetermineSpawnPosition__
                                    );
        FUN_18044fd80(__this_01,uVar13);
        pcVar3 = (code *)swi(3);
        UVar11.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
        return (UnityEngine_Vector2_o)UVar11.fields;
      }
      pUVar6 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_78,pUVar6);
        fVar1 = (pUVar7->fields).x;
        fVar2 = (pUVar7->fields).y;
        uVar13._0_4_ = (pUVar7->fields).x;
        uVar13._4_4_ = (pUVar7->fields).y;
        __this_00 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo,pWVar5);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          pIVar8 = UnityEngine_GameObject__GetComponentInParent<object>
                             (__this_00,
                              _Method_UnityEngine_GameObject_GetComponentInParent<AIDetectionController>__
                             );
          if (pIVar8 != (Il2CppObject *)0x0) {
            if (pIVar8[0x20].klass == (Il2CppClass *)0x0) {
              aUStackX_10[0] =
                   (UnityEngine_Vector2_Fields)
                   UnityEngine_Random__get_insideUnitCircle();
              fVar17 = this->_maxDistanceToTarget;
              fVar16 = aUStackX_10[0].x * fVar17 + fVar1;
              fVar17 = aUStackX_10[0].y * fVar17 + fVar2;
            }
            else {
              pUVar6 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
              if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806e7ab9;
              pUVar7 = UnityEngine_Transform__get_position
                                 ((UnityEngine_Vector3_o *)&UStack_78,pUVar6);
              fVar16 = (pUVar7->fields).x;
              fVar17 = (pUVar7->fields).y;
            }
            fVar14 = (float)FUN_1805a3020(uVar13,CONCAT44(fVar17,fVar16),0);
            if (fVar14 < this->_maxDistanceToTarget) {
              UVar10.y = fVar17;
              UVar10.x = fVar16;
            }
            else {
              aUStackX_10[0].x = fVar16 - fVar1;
              aUStackX_10[0].y = fVar17 - fVar2;
              FUN_1805f1f90(aUStackX_10);
              fVar16 = this->_maxDistanceToTarget;
              fVar17 = aUStackX_10[0].x * fVar16;
              fVar16 = aUStackX_10[0].y * fVar16;
              if (this->_useRandomOffset == false) {
                fVar14 = this->_offset.fields.x;
                fVar15 = this->_offset.fields.y;
              }
              else {
                fVar15 = UnityRandomExtensions__GetRandomValueInRange
                                   ((UnityEngine_Vector2_o)
                                    this->_randomOffsetRangeFromTarget.fields);
                pUVar7 = UnityEngine_Random__get_onUnitSphere(aUStack_68);
                UStack_78.x = (pUVar7->fields).x;
                UStack_78.y = (pUVar7->fields).y;
                UStack_78.z = (pUVar7->fields).z;
                pfVar9 = (float *)FUN_18063e580(aUStack_68,&UStack_78,0);
                fVar14 = fVar15 * *pfVar9;
                fVar15 = fVar15 * pfVar9[1];
              }
              UVar10.y = fVar15 + fVar16 + fVar2;
              UVar10.x = fVar14 + fVar17 + fVar1;
            }
            return (UnityEngine_Vector2_o)UVar10;
          }
        }
      }
    }
  }
code_r0x0001806e7ab9:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  UVar11.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
  return (UnityEngine_Vector2_o)UVar11.fields;
}


// RVA 0x6e7770


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_AIAimAtTarget_DetermineSpawnPosition__CalculateOffset
          (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_AIAimAtTarget_DetermineSpawnPosition_o
           *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  UnityEngine_Vector3_o *pUVar2;
  float *pfVar3;
  float fVar4;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [3];
  
  if (this->_useRandomOffset != false) {
    fVar4 = UnityRandomExtensions__GetRandomValueInRange
                      ((UnityEngine_Vector2_o)this->_randomOffsetRangeFromTarget.fields);
    pUVar2 = UnityEngine_Random__get_onUnitSphere(aUStack_28);
    uStack_38._0_4_ = (pUVar2->fields).x;
    uStack_38._4_4_ = (pUVar2->fields).y;
    fStack_30 = (pUVar2->fields).z;
    pfVar3 = (float *)FUN_18063e580(aUStack_28,&uStack_38,0);
    UVar1.y = fVar4 * pfVar3[1];
    UVar1.x = fVar4 * *pfVar3;
    return (UnityEngine_Vector2_o)UVar1;
  }
  return (UnityEngine_Vector2_o)this->_offset.fields;
}


// RVA 0x6e7b30


void World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_AIAimAtTarget_DetermineSpawnPosition___ctor
               (World_Evolutions_Abilities_Attacks_DetermineSpawnPosition_AIAimAtTarget_DetermineSpawnPosition_o
                *__this,MethodInfo *method)

{
  this->_maxDistanceToTarget = 4.0;
  this->_randomOffsetRangeFromTarget.fields.x = 0.0;
  this->_randomOffsetRangeFromTarget.fields.y = 1.0;
  return;
}


