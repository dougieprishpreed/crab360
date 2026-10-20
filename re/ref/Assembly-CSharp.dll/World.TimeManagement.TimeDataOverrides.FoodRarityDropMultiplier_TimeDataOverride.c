// RVA 0x619a80


void World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride__CopyFrom
               (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                        *other,MethodInfo *method)

{
  General_FloatRarityMapping_o *pGVar1;
  General_FloatRarityMapping_o *pGVar2;
  code *pcVar3;
  undefined8 unaff_RDI;
  
  if ((other != (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                 *)0x0) &&
     (pGVar1 = this->_foodRarityToFloatDropMultiplier,
     pGVar1 != (General_FloatRarityMapping_o *)0x0)) {
    pGVar2 = (other->fields)._foodRarityToFloatDropMultiplier;
    if (pGVar2 != (General_FloatRarityMapping_o *)0x0) {
      (*(pGVar1->klass->vtable)._4_DoCopyFrom.methodPtr)
                (pGVar1,&pGVar1->fields,&pGVar2->fields,(pGVar1->klass->vtable)._4_DoCopyFrom.method
                 ,unaff_RDI);
      (*(pGVar1->klass->vtable)._4_DoCopyFrom.methodPtr)
                (pGVar1,&(pGVar1->fields).super._rare,&(pGVar2->fields).super._rare,
                 (pGVar1->klass->vtable)._4_DoCopyFrom.method);
      (*(pGVar1->klass->vtable)._4_DoCopyFrom.methodPtr)
                (pGVar1,&(pGVar1->fields).super._epic,&(pGVar2->fields).super._epic,
                 (pGVar1->klass->vtable)._4_DoCopyFrom.method);
      (*(pGVar1->klass->vtable)._4_DoCopyFrom.methodPtr)
                (pGVar1,&(pGVar1->fields).super._legendary,&(pGVar2->fields).super._legendary,
                 (pGVar1->klass->vtable)._4_DoCopyFrom.method);
                                              (*(pGVar1->klass->vtable)._4_DoCopyFrom.methodPtr)
                (pGVar1,&(pGVar1->fields).super._boss,&(pGVar2->fields).super._boss,
                 (pGVar1->klass->vtable)._4_DoCopyFrom.method);
      return;
    }
    FUN_18044fdc0(pGVar1,0,_Method_General_RarityMapping<float>_CopyFrom__);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x619a10


void World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *pWVar1;
  General_FloatRarityMapping_o *pGVar2;
  General_FloatRarityMapping_o *pGVar3;
  code *pcVar4;
  undefined8 unaff_RDI;
  
  if ((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar1 = (currentSnapshot->fields).FoodRarityDropMultiplier,
     pWVar1 != (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o *
               )0x0)) {
    if ((__this != (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                    *)0x0) &&
       (pGVar2 = (pWVar1->fields)._foodRarityToFloatDropMultiplier,
       pGVar2 != (General_FloatRarityMapping_o *)0x0)) {
      pGVar3 = this->_foodRarityToFloatDropMultiplier;
      if (pGVar3 != (General_FloatRarityMapping_o *)0x0) {
        (*(pGVar2->klass->vtable)._4_DoCopyFrom.methodPtr)
                  (pGVar2,&pGVar2->fields,&pGVar3->fields,
                   (pGVar2->klass->vtable)._4_DoCopyFrom.method,unaff_RDI);
        (*(pGVar2->klass->vtable)._4_DoCopyFrom.methodPtr)
                  (pGVar2,&(pGVar2->fields).super._rare,&(pGVar3->fields).super._rare,
                   (pGVar2->klass->vtable)._4_DoCopyFrom.method);
        (*(pGVar2->klass->vtable)._4_DoCopyFrom.methodPtr)
                  (pGVar2,&(pGVar2->fields).super._epic,&(pGVar3->fields).super._epic,
                   (pGVar2->klass->vtable)._4_DoCopyFrom.method);
        (*(pGVar2->klass->vtable)._4_DoCopyFrom.methodPtr)
                  (pGVar2,&(pGVar2->fields).super._legendary,&(pGVar3->fields).super._legendary,
                   (pGVar2->klass->vtable)._4_DoCopyFrom.method);
                                                (*(pGVar2->klass->vtable)._4_DoCopyFrom.methodPtr)
                  (pGVar2,&(pGVar2->fields).super._boss,&(pGVar3->fields).super._boss,
                   (pGVar2->klass->vtable)._4_DoCopyFrom.method);
        return;
      }
      FUN_18044fdc0(pGVar2,0,_Method_General_RarityMapping<float>_CopyFrom__);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x619ae0


void World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Char_array *pSVar3;
  code *pcVar4;
  uint16_t uVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  int iVar8;
  
  pSVar7 = System_String__Format
                     (_Str_FoodRarityDropChanceMultiplier___0_,
                      (Il2CppObject *)this->_foodRarityToFloatDropMultiplier);
  if (stringBuilder == (System_Text_StringBuilder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Text_StringBuilder__Append(stringBuilder,pSVar7);
  pSVar7 = System_Environment__get_NewLine();
  if (pSVar7 != (System_String_o *)0x0) {
    pSVar3 = (stringBuilder->fields).m_ChunkChars;
    if (pSVar3 == (System_Char_array *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    uVar1 = (stringBuilder->fields).m_ChunkLength;
    uVar2 = (pSVar7->fields)._stringLength;
    iVar8 = uVar1 + uVar2;
    if (iVar8 < (int)pSVar3->max_length) {
      if (2 < (int)uVar2) {
        iVar6 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                          ();
        if (uVar1 < (uint)pSVar3->max_length) {
          System_String__wstrcpy
                    (pSVar3->m_Items + (int)uVar1,
                     (uint16_t *)((longlong)&pSVar7->klass + (longlong)iVar6),(ulonglong)uVar2,
                     (MethodInfo_A29D20 *)0x0);
          (stringBuilder->fields).m_ChunkLength = iVar8;
          return;
        }
LAB_18214700f:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (0 < (int)uVar2) {
        uVar5 = System_String__get_Chars(pSVar7,0);
        if ((uint)pSVar3->max_length <= uVar1) goto LAB_18214700f;
        pSVar3->m_Items[(int)uVar1] = uVar5;
      }
      if (1 < (int)uVar2) {
        uVar5 = System_String__get_Chars(pSVar7,1);
        if ((uint)pSVar3->max_length <= uVar1 + 1) goto LAB_18214700f;
        pSVar3->m_Items[(longlong)(int)uVar1 + 1] = uVar5;
      }
      (stringBuilder->fields).m_ChunkLength = iVar8;
      return;
    }
    iVar6 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                      ();
    System_Text_StringBuilder__Append
              (stringBuilder,(uint16_t *)((longlong)&pSVar7->klass + (longlong)iVar6),
               (pSVar7->fields)._stringLength);
  }
  return;
}


// RVA 0x619b50


void World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_FoodRarityDropMultiplier_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  General_FloatRarityMapping_o *__this_00;
  
  __this_00 = (General_FloatRarityMapping_o *)
              func_0x00018044fd60(General_FloatRarityMapping_TypeInfo);
  General_FloatRarityMapping___ctor(__this_00);
  this->_foodRarityToFloatDropMultiplier = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


