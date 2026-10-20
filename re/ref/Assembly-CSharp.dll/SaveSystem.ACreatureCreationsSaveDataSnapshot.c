// RVA 0x7d1340


bool SaveSystem_ACreatureCreationsSaveDataSnapshot__IsAtCapacity
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_SaveableCreature__o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  
  pSVar2 = this->_creatures;
  if (pSVar2 != (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    iVar5 = (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
    return iVar5 <= iVar1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7d1140


void SaveSystem_ACreatureCreationsSaveDataSnapshot__ForceAdd
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,
               World_Evolutions_SaveableCreature_o *creature,bool insertAtFront,bool removeSameRunId
               ,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_SaveableCreature__o *pSVar4;
  System_Collections_Generic_List_UsageHint__o *pSVar5;
  World_Evolutions_SaveableCreature_array *pWVar6;
  code *pcVar7;
  longlong lVar8;
  int iVar9;
  Il2CppObject *pIVar10;
  int32_t index;
  
  if (creature == (World_Evolutions_SaveableCreature_o *)0x0) {
    return;
  }
  this->super._IsDirty_k__BackingField = true;
  if (removeSameRunId) {
    iVar2 = (creature->fields).RunId;
    pSVar4 = this->_creatures;
    if (pSVar4 == (System_Collections_Generic_List_SaveableCreature__o *)0x0)
    goto code_r0x0001807d1333;
    iVar9 = (pSVar4->fields)._size;
    while (iVar9 = iVar9 + -1, -1 < iVar9) {
      pSVar4 = this->_creatures;
      if ((pSVar4 == (System_Collections_Generic_List_SaveableCreature__o *)0x0) ||
         (pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar4,iVar9,
                               _Method_System_Collections_Generic_List<SaveableCreature>_get_Item__)
         , pIVar10 == (Il2CppObject *)0x0)) goto code_r0x0001807d1333;
      if (*(int *)&pIVar10[1].monitor == iVar2) {
        pSVar5 = (System_Collections_Generic_List_UsageHint__o *)this->_creatures;
        if (pSVar5 == (System_Collections_Generic_List_UsageHint__o *)0x0)
        goto code_r0x0001807d1333;
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (pSVar5,iVar9,_Method_System_Collections_Generic_List<SaveableCreature>_RemoveAt__
                  );
        this->super._IsDirty_k__BackingField = true;
      }
    }
  }
  lVar8 = _Method_System_Collections_Generic_List<SaveableCreature>_Add__;
  pSVar4 = this->_creatures;
  if (pSVar4 != (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
    if (insertAtFront) {
      System_Collections_Generic_List<object>__Insert
                ((System_Collections_Generic_List_object__o *)pSVar4,0,(Il2CppObject *)creature,
                 _Method_System_Collections_Generic_List<SaveableCreature>_Insert__);
    }
    else {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar6 = (pSVar4->fields)._items;
      if (pWVar6 == (World_Evolutions_SaveableCreature_array *)0x0) goto code_r0x0001807d1333;
      uVar3 = (pSVar4->fields)._size;
      if (uVar3 < (uint)pWVar6->max_length) {
        (pSVar4->fields)._size = uVar3 + 1;
        if ((uint)pWVar6->max_length <= uVar3) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar6->m_Items[(int)uVar3] = creature;
        func_0x00018044ee10(pWVar6->m_Items + (int)uVar3,creature);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)creature,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70)
                  );
      }
    }
    pSVar4 = this->_creatures;
    if (pSVar4 != (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      iVar9 = (*(code *)__this->klass[1]._1.image)(__this);
      if (iVar2 <= iVar9) {
        return;
      }
      pSVar5 = (System_Collections_Generic_List_UsageHint__o *)this->_creatures;
      if (insertAtFront) {
        if (pSVar5 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
          index = (pSVar5->fields)._size + -1;
          goto code_r0x0001807d130c;
        }
      }
      else if (pSVar5 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
        index = 0;
code_r0x0001807d130c:
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (pSVar5,index,_Method_System_Collections_Generic_List<SaveableCreature>_RemoveAt__
                  );
        return;
      }
    }
  }
code_r0x0001807d1333:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d1550


bool SaveSystem_ACreatureCreationsSaveDataSnapshot__Remove
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,
               World_Evolutions_SaveableCreature_o *creature,MethodInfo *method)

{
  System_Collections_Generic_List_SaveableCreature__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (creature == (World_Evolutions_SaveableCreature_o *)0x0) {
    bVar2 = false;
  }
  else {
    __this_00 = this->_creatures;
    if (__this_00 == (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      bVar2 = (bool)(*pcVar1)();
      return bVar2;
    }
    bVar2 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)creature,
                       _Method_System_Collections_Generic_List<SaveableCreature>_Remove__);
    if (bVar2) {
      this->super._IsDirty_k__BackingField = true;
      return bVar2;
    }
  }
  return bVar2;
}


// RVA 0x7d13a0


bool SaveSystem_ACreatureCreationsSaveDataSnapshot__RemoveByRunId
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,int32_t runId,
               MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_SaveableCreature__o *pSVar1;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  
  pSVar1 = this->_creatures;
  if (pSVar1 != (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
    index = (pSVar1->fields)._size;
    bVar5 = false;
    while( true ) {
      do {
        index = index + -1;
        if (index < 0) {
          return bVar5;
        }
        pSVar1 = this->_creatures;
        if ((pSVar1 == (System_Collections_Generic_List_SaveableCreature__o *)0x0) ||
           (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                _Method_System_Collections_Generic_List<SaveableCreature>_get_Item__
                               ), pIVar4 == (Il2CppObject *)0x0)) goto code_r0x0001807d145e;
      } while (*(int *)&pIVar4[1].monitor != runId);
      __this_00 = (System_Collections_Generic_List_UsageHint__o *)this->_creatures;
      if (__this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0) break;
      System_Collections_Generic_List<CustomModifiers>__RemoveAt
                (__this_00,index,
                 _Method_System_Collections_Generic_List<SaveableCreature>_RemoveAt__);
      this->super._IsDirty_k__BackingField = true;
      bVar5 = true;
    }
  }
code_r0x0001807d145e:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7d0fd0


bool SaveSystem_ACreatureCreationsSaveDataSnapshot__ContainsRunId
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,int32_t runId,
               MethodInfo *method)

{
  System_Collections_Generic_List_SaveableCreature__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  int index;
  
  index = 0;
  pSVar1 = this->_creatures;
  while (pSVar1 != (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = this->_creatures;
    if ((pSVar1 == (System_Collections_Generic_List_SaveableCreature__o *)0x0) ||
       (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<SaveableCreature>_get_Item__),
       pIVar4 == (Il2CppObject *)0x0)) break;
    if (*(int *)&pIVar4[1].monitor == runId) {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_creatures;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7d1470


bool SaveSystem_ACreatureCreationsSaveDataSnapshot__RemoveByUID
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,System_String_o *uid,
               MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_SaveableCreature__o *pSVar1;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  bool bVar6;
  
  pSVar1 = this->_creatures;
  if (pSVar1 != (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
    index = (pSVar1->fields)._size;
    bVar6 = false;
    while( true ) {
      do {
        index = index + -1;
        if (index < 0) {
          return bVar6;
        }
        pSVar1 = this->_creatures;
        if ((pSVar1 == (System_Collections_Generic_List_SaveableCreature__o *)0x0) ||
           (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                _Method_System_Collections_Generic_List<SaveableCreature>_get_Item__
                               ), pIVar5 == (Il2CppObject *)0x0)) goto code_r0x0001807d153d;
        cVar3 = func_0x000182133030(pIVar5[1].klass,uid,0);
      } while (cVar3 == '\0');
      __this_00 = (System_Collections_Generic_List_UsageHint__o *)this->_creatures;
      if (__this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0) break;
      System_Collections_Generic_List<CustomModifiers>__RemoveAt
                (__this_00,index,
                 _Method_System_Collections_Generic_List<SaveableCreature>_RemoveAt__);
      this->super._IsDirty_k__BackingField = true;
      bVar6 = true;
    }
  }
code_r0x0001807d153d:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7d1080


bool SaveSystem_ACreatureCreationsSaveDataSnapshot__ContainsUID
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,System_String_o *uid,
               MethodInfo *method)

{
  System_Collections_Generic_List_SaveableCreature__o *pSVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  int index;
  
  index = 0;
  pSVar1 = this->_creatures;
  while (pSVar1 != (System_Collections_Generic_List_SaveableCreature__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = this->_creatures;
    if ((pSVar1 == (System_Collections_Generic_List_SaveableCreature__o *)0x0) ||
       (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<SaveableCreature>_get_Item__),
       pIVar5 == (Il2CppObject *)0x0)) break;
    cVar3 = func_0x000182133030(pIVar5[1].klass,uid,0);
    if (cVar3 != '\0') {
      return true;
    }
    index = index + 1;
    pSVar1 = this->_creatures;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7d15c0


void SaveSystem_ACreatureCreationsSaveDataSnapshot___ctor
               (SaveSystem_ACreatureCreationsSaveDataSnapshot_o *__this,MethodInfo *method)

{
  System_DateTime_o SVar1;
  System_Collections_Generic_List_SaveableCreature__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_List_SaveableCreature__o *)
              func_0x00018044fd60(System_Collections_Generic_List<SaveableCreature>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<SaveableCreature>__ctor__);
  this->_creatures = __this_00;
  func_0x00018044ee10(&this->_creatures);
  System_DateTime__get_Now();
  SVar1 = System_DateTime__ToUniversalTime((System_DateTime_o)&stack0x00000008);
  this->super.OriginalCreationTime.fields._dateData = (uint64_t)SVar1.fields._dateData;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  return;
}


