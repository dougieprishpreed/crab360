// RVA 0x6ab800


bool World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoExtendOrRetractTongue>d__30__MoveNext
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoExtendOrRetractTongue_d__30_o
                *__this,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  undefined1 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    UVar3 = this->destination.fields;
    this->__1__state = -1;
    fVar5 = (float)FUN_1805a3020(this->origin.fields,UVar3);
    fVar7 = this->speed;
    fVar6 = UnityEngine_Time__get_time();
    this->_startTime_5__2 = fVar6;
    this->_endTime_5__3 = fVar6 + fVar5 / fVar7;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time();
  fVar7 = this->_startTime_5__2;
  fVar5 = this->_endTime_5__3;
  if ((fVar7 == fVar5) || (fVar7 = (fVar6 - fVar7) / (fVar5 - fVar7), fVar7 < 0.0)) {
    fVar7 = 0.0;
  }
  else if (1.0 < fVar7) {
    fVar7 = 1.0;
  }
  aUStack_38[0].fields.x = this->origin.fields.x;
  aUStack_38[0].fields.y = this->origin.fields.y;
  fVar5 = 0.0;
  if ((0.0 <= fVar7) && (fVar5 = fVar7, 1.0 < fVar7)) {
    fVar5 = 1.0;
  }
  aUStack_38[0].fields.x =
       (this->destination.fields.x - aUStack_38[0].fields.x) * fVar5 +
       aUStack_38[0].fields.x;
  aUStack_38[0].fields.y =
       (this->destination.fields.y - aUStack_38[0].fields.y) * fVar5 +
       aUStack_38[0].fields.y;
  if (__this_00 != (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_o *)0x0) {
    aUStack_38[0].fields.z = 0.0;
    World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__SetTonguePositionOffset
              (__this_00,aUStack_38);
    if (fVar7 < 1.0) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
    }
    else {
      aUStack_38[0].fields.x = this->destination.fields.x;
      aUStack_38[0].fields.y = this->destination.fields.y;
      aUStack_38[0].fields.z = 0.0;
      World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__SetTonguePositionOffset
                (__this_00,aUStack_38);
    }
    return fVar7 < 1.0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6ab9c0


void World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoExtendOrRetractTongue>d__30__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash__CoExtendOrRetractTongue_d__30_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_SpiderfrogTongueLash_<CoExtendOrRetractTongue>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


