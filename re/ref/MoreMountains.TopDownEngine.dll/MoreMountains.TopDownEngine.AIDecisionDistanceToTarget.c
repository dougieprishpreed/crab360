// RVA 0x2085e00


bool MoreMountains_TopDownEngine_AIDecisionDistanceToTarget__EvaluateDistance
               (MoreMountains_TopDownEngine_AIDecisionDistanceToTarget_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  MoreMountains_Tools_AIBrain_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  undefined1 uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pMVar5 = this->super._brain;
  if (pMVar5 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar9 = (pMVar5->fields).Target;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      return false;
    }
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar9);
      pMVar5 = this->super._brain;
      if ((pMVar5 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
         (pUVar9 = (pMVar5->fields).Target, pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        fVar12 = (pUVar10->fields).y;
        fVar13 = (pUVar10->fields).x;
        fVar14 = (pUVar10->fields).z;
        pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar9);
        fVar2 = (pUVar10->fields).x;
        fVar3 = (pUVar10->fields).y;
        fVar4 = (pUVar10->fields).z;
        fVar13 = fVar13 - fVar2;
        fVar12 = fVar12 - fVar3;
        fVar14 = fVar14 - fVar4;
        dVar11 = (double)(fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14);
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_1804e2a60(dVar11);
        }
        else {
          dVar11 = SQRT(dVar11);
        }
        fVar12 = (float)dVar11;
        if (this->ComparisonMode == 0) {
          return fVar12 < this->Distance;
        }
        if (this->ComparisonMode == 1) {
          return fVar12 <= this->Distance;
        }
        if (this->ComparisonMode != 2) {
          if (this->ComparisonMode == 3) {
            return this->Distance <= fVar12;
          }
          if (this->ComparisonMode != 4) {
            return false;
          }
          pfVar1 = &this->Distance;
          return *pfVar1 <= fVar12 && fVar12 != *pfVar1;
        }
        if (fVar12 != this->Distance) {
          return false;
        }
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x2086030


void MoreMountains_TopDownEngine_AIDecisionDistanceToTarget___ctor
               (MoreMountains_TopDownEngine_AIDecisionDistanceToTarget_o *__this,MethodInfo *method)

{
  this->ComparisonMode = 3;
  return;
}


