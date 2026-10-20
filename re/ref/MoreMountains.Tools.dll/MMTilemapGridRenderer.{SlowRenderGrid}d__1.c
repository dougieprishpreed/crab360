// RVA 0x2072160


bool MoreMountains_Tools_MMTilemapGridRenderer_<SlowRenderGrid>d__1__MoveNext
               (MoreMountains_Tools_MMTilemapGridRenderer__SlowRenderGrid_d__1_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  MoreMountains_Tools_MMTweenType_o *pMVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar5;
  undefined1 uVar6;
  int32_t iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float currentTime;
  float fVar11;
  double dVar12;
  double dVar13;
  double dStackX_8;
  
  iVar8 = this->__1__state;
  if (iVar8 == 0) {
    this->__1__state = -1;
    iVar7 = MoreMountains_Tools_MMTilemapGridRenderer__TotalFilledBlocks
                      (this->grid);
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    this->_totalBlocks_5__2 = iVar7;
    iVar8 = 1;
    if (this->frameRate != 0) {
      iVar8 = this->frameRate;
    }
    this->frameRate = iVar8;
    this->_refreshFrequency_5__3 = 1.0 / (float)iVar8;
    fVar9 = UnityEngine_Time__get_unscaledTime();
    this->_startedAt_5__4 = fVar9;
    this->_drawnBlocks_5__6 = 0;
    this->_lastIndex_5__7 = 0;
    while( true ) {
      this->_lastWaitAt_5__5 = fVar9;
      fVar9 = UnityEngine_Time__get_unscaledTime();
      if (this->slowRenderDuration <= fVar9 - this->_startedAt_5__4) break;
code_r0x000182072280:
      fVar9 = UnityEngine_Time__get_unscaledTime();
      if (fVar9 - this->_lastWaitAt_5__5 < this->_refreshFrequency_5__3) {
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 1;
        return true;
      }
      iVar8 = this->_totalBlocks_5__2;
      iVar3 = this->_drawnBlocks_5__6;
      fVar10 = UnityEngine_Time__get_unscaledTime();
      fVar9 = this->slowRenderDuration;
      fVar10 = fVar10 - this->_startedAt_5__4;
      currentTime = MoreMountains_Tools_MMMaths__Remap(fVar10,0.0,fVar9,0.0,1.0);
      pMVar4 = this->slowRenderTweenType;
      if (pMVar4 == (MoreMountains_Tools_MMTweenType_o *)0x0) {
code_r0x000182072584:
        /*NullRef*/ THROW();
        return (bool)uVar6;
      }
      if ((pMVar4->fields).MMTweenDefinitionType == 0) {
        iVar7 = (pMVar4->fields).MMTweenCurve;
        fVar11 = MoreMountains_Tools_MMTween__Tween
                           (currentTime,0.0,1.0,0.0,1.0,iVar7);
      }
      else if ((pMVar4->fields).MMTweenDefinitionType == 1) {
        __this_00 = (pMVar4->fields).Curve;
        fVar11 = MoreMountains_Tools_MMMaths__Remap(currentTime,0.0,1.0,0.0,1.0);
        if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x000182072584;
        fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar11);
        fVar11 = fVar11 + 0.0;
      }
      else {
        fVar11 = 0.0;
      }
      fVar2 = this->_refreshFrequency_5__3;
      dVar12 = (double)func_0x0001804e3b90();
      dVar13 = dStackX_8;
      if (((float)(iVar8 - iVar3) / (fVar9 - fVar10)) * fVar2 * (1.0 - (currentTime - fVar11)) < 0.0
         ) {
        if (dVar12 == -0.5) {
          if (((longlong)dStackX_8 & 1U) != 0) {
            dVar13 = dStackX_8 - 1.0;
          }
        }
        else {
          dVar13 = (double)func_0x0001804e2e80();
        }
      }
      else if (dVar12 == 0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dVar13 = dStackX_8 + 1.0;
        }
      }
      else {
        dVar13 = (double)func_0x0001804e3410();
      }
      iVar7 = MoreMountains_Tools_MMTilemapGridRenderer__DrawGrid
                        (this->grid,this->tilemap,this->tile,
                         this->_lastIndex_5__7,(int)dVar13);
      this->_lastIndex_5__7 = iVar7;
      piVar1 = &this->_drawnBlocks_5__6;
      *piVar1 = *piVar1 + (int)dVar13;
      fVar9 = UnityEngine_Time__get_unscaledTime();
    }
    MoreMountains_Tools_MMTilemapGridRenderer__DrawGrid
              (this->grid,this->tilemap,this->tile,
               this->_lastIndex_5__7,
               this->_totalBlocks_5__2 - this->_lastIndex_5__7);
  }
  else if (iVar8 == 1) {
    this->__1__state = -1;
    goto code_r0x000182072280;
  }
  return false;
}


// RVA 0x2072590


void MoreMountains_Tools_MMTilemapGridRenderer_<SlowRenderGrid>d__1__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMTilemapGridRenderer__SlowRenderGrid_d__1_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMTilemapGridRenderer_<SlowRenderGrid>d__1_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


