// RVA 0x729e20


void World_Characters_Enemies_EnemySpawnInfo___ctor
               (World_Characters_Enemies_EnemySpawnInfo_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,int32_t archetype,int32_t rank,
               int32_t shinyState,MethodInfo *method)

{
  this->ShinyState = shinyState;
  this->GridCellId.fields = gridCellId.fields;
  this->Archetype = archetype;
  this->Rank = rank;
  return;
}


// RVA 0x729bf0


System_String_o *
World_Characters_Enemies_EnemySpawnInfo__ToString
          (World_Characters_Enemies_EnemySpawnInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Object_array *args;
  longlong lVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  int32_t aiStackX_8 [4];
  int32_t aiStackX_18 [2];
  World_MapGeneration_GridCellId_Fields WStackX_20;
  
  pIVar3 = _Str_;
  if (this->ShinyState == 1) {
    pIVar3 = _Str_Shiny_;
  }
  args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
  if (args == (System_Object_array *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    lVar2 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class);
    if (lVar2 == 0) {
      uVar5 = func_0x00018044f6f0();
      FUN_18044fd80(uVar5,0);
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
  }
  if ((int)args->max_length != 0) {
    args->m_Items[0] = pIVar3;
    func_0x00018044ee10(args->m_Items,pIVar3);
    aiStackX_8[0] = this->Rank;
    pIVar3 = (Il2CppObject *)
             func_0x00018044ede0(World_Characters_Enemies_EEnemyRank_TypeInfo,aiStackX_8);
    if (pIVar3 != (Il2CppObject *)0x0) {
      lVar2 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class);
      if (lVar2 == 0) {
        uVar5 = func_0x00018044f6f0();
        FUN_18044fd80(uVar5,0);
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
    }
    if (1 < (uint)args->max_length) {
      args->m_Items[1] = pIVar3;
      func_0x00018044ee10(args->m_Items + 1,pIVar3);
      aiStackX_18[0] = this->Archetype;
      pIVar3 = (Il2CppObject *)
               func_0x00018044ede0(World_Characters_Enemies_EEnemyArchetype_TypeInfo,aiStackX_18);
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar2 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class);
        if (lVar2 == 0) {
          uVar5 = func_0x00018044f6f0();
          FUN_18044fd80(uVar5,0);
          pcVar1 = (code *)swi(3);
          pSVar4 = (System_String_o *)(*pcVar1)();
          return pSVar4;
        }
      }
      if (2 < (uint)args->max_length) {
        args->m_Items[2] = pIVar3;
        func_0x00018044ee10(args->m_Items + 2,pIVar3);
        WStackX_20 = this->GridCellId.fields;
        pIVar3 = (Il2CppObject *)
                 func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo,&WStackX_20);
        if (pIVar3 != (Il2CppObject *)0x0) {
          lVar2 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class);
          if (lVar2 == 0) {
            uVar5 = func_0x00018044f6f0();
            FUN_18044fd80(uVar5,0);
            pcVar1 = (code *)swi(3);
            pSVar4 = (System_String_o *)(*pcVar1)();
            return pSVar4;
          }
        }
        if (3 < (uint)args->max_length) {
          args->m_Items[3] = pIVar3;
          func_0x00018044ee10(args->m_Items + 3,pIVar3);
          pSVar4 = System_String__Format(_Str___0__1___2___3__,args);
          return pSVar4;
        }
      }
    }
  }
  FUN_18044fdb0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


