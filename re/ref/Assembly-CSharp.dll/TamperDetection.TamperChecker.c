// RVA 0x7cce90


int32_t TamperDetection_TamperChecker__get_TamperTypeDetectedDuringThisSession(MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  return TamperDetection_TamperChecker_TypeInfo->static_fields->
         _TamperTypeDetectedDuringThisSession_k__BackingField;
}


// RVA 0x7ccff0


void TamperDetection_TamperChecker__set_TamperTypeDetectedDuringThisSession
               (int32_t value,MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  TamperDetection_TamperChecker_TypeInfo->static_fields->
  _TamperTypeDetectedDuringThisSession_k__BackingField = value;
  return;
}


// RVA 0x7ccdc0


bool TamperDetection_TamperChecker__get_HasDetectedTamperingInThisSession(MethodInfo *method)

{
  return TamperDetection_TamperChecker_TypeInfo->static_fields->
         _TamperTypeDetectedDuringThisSession_k__BackingField != 0;
}


// RVA 0x7ccee0


int32_t TamperDetection_TamperChecker__get_TamperTypeDetectedInAnySession(MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  return TamperDetection_TamperChecker_TypeInfo->static_fields->
         _TamperTypeDetectedInAnySession_k__BackingField;
}


// RVA 0x7cd050


void TamperDetection_TamperChecker__set_TamperTypeDetectedInAnySession
               (int32_t value,MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  TamperDetection_TamperChecker_TypeInfo->static_fields->
  _TamperTypeDetectedInAnySession_k__BackingField = value;
  return;
}


// RVA 0x7cccf0


bool TamperDetection_TamperChecker__get_HasDetectedTamperingInAnySession(MethodInfo *method)

{
  return TamperDetection_TamperChecker_TypeInfo->static_fields->
         _TamperTypeDetectedInAnySession_k__BackingField != 0;
}


// RVA 0x7ccd70


bool TamperDetection_TamperChecker__get_HasDetectedTamperingInPreviousSession(MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  return TamperDetection_TamperChecker_TypeInfo->static_fields->
         _HasDetectedTamperingInPreviousSession_k__BackingField;
}


// RVA 0x7ccf30


void TamperDetection_TamperChecker__set_HasDetectedTamperingInPreviousSession
               (bool value,MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  TamperDetection_TamperChecker_TypeInfo->static_fields->
  _HasDetectedTamperingInPreviousSession_k__BackingField = value;
  return;
}


// RVA 0x7cce40


bool TamperDetection_TamperChecker__get_HasDetectedTamperingWithPlatformAchievements
               (MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  return TamperDetection_TamperChecker_TypeInfo->static_fields->
         _HasDetectedTamperingWithPlatformAchievements_k__BackingField;
}


// RVA 0x7ccf90


void TamperDetection_TamperChecker__set_HasDetectedTamperingWithPlatformAchievements
               (bool value,MethodInfo *method)

{
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  TamperDetection_TamperChecker_TypeInfo->static_fields->
  _HasDetectedTamperingWithPlatformAchievements_k__BackingField = value;
  return;
}


// RVA 0x7cc030


int32_t TamperDetection_TamperChecker__CheckForTampering(ILogger_o *logger,MethodInfo *method)

{
  uint uVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  undefined8 uVar7;
  System_AppDomain_o *__this;
  System_Reflection_Assembly_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  uint uVar11;
  int32_t aiStackX_18 [2];
  
  aiStackX_18[0] = 0;
  uVar7 = FUN_180003f00();
  if (logger != (ILogger_o *)0x0) {
    FUN_180004330(0,ILogger_TypeInfo,logger,_Str__TamperChecker__Check__1,uVar7);
    __this = System_AppDomain__getCurDomain();
    if (__this != (System_AppDomain_o *)0x0) {
      pSVar8 = System_AppDomain__GetAssemblies(__this);
      uVar11 = 0;
      if (pSVar8 != (System_Reflection_Assembly_array *)0x0) {
        for (; uVar1 = (uint)pSVar8->max_length, (int)uVar11 < (int)uVar1; uVar11 = uVar11 + 1) {
          if (uVar1 <= uVar11) {
            FUN_18044fdb0();
code_r0x0001807cc3ac:
            FUN_18044fdc0();
code_r0x0001807cc3b1:
            FUN_18044fdc0();
code_r0x0001807cc3b6:
            FUN_18044fdc0();
            goto code_r0x0001807cc3bb;
          }
          if (pSVar8->m_Items[(int)uVar11] == (System_Reflection_Assembly_o *)0x0)
          goto code_r0x0001807cc3b6;
          lVar9 = (*(pSVar8->m_Items[(int)uVar11]->klass->vtable)._22_GetName.methodPtr)();
          if (lVar9 == 0) goto code_r0x0001807cc3b1;
          if (*(System_String_o **)(lVar9 + 0x10) == (System_String_o *)0x0)
          goto code_r0x0001807cc3ac;
          pSVar10 = System_String__ToLowerInvariant
                              (*(System_String_o **)(lVar9 + 0x10));
          bVar4 = TamperDetection_TamperChecker__ContainsBadPath(pSVar10);
          if (bVar4) {
            pSVar10 = System_String__Concat
                                (_Str__TamperChecker__Detected_,pSVar10,_Str___RA_,(MethodInfo *)0x0
                                );
            uVar7 = FUN_180003f00(_Method_System_Array_Empty<object>__);
            FUN_180004330(1,ILogger_TypeInfo,logger,pSVar10,uVar7);
            aiStackX_18[0] = 2;
            break;
          }
        }
        TamperDetection_TamperChecker__CheckForModifiedFiles(aiStackX_18);
        lVar9 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20)
        ;
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630(lVar9);
        }
        plVar2 = (longlong *)**(longlong **)(lVar9 + 0xb8);
        if (plVar2 != (longlong *)0x0) {
          cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,900,*(undefined8 *)(*plVar2 + 0x1f0));
          if ((cVar5 == '\0') ||
             (cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x146,*(undefined8 *)(*plVar2 + 0x1f0)),
             cVar5 != '\0')) {
            cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,5,*(undefined8 *)(*plVar2 + 0x1f0));
            if ((cVar5 == '\0') ||
               (cVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,4,*(undefined8 *)(*plVar2 + 0x1f0)),
               cVar5 != '\0')) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
          }
          else {
            bVar4 = true;
          }
          if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
          }
          TamperDetection_TamperChecker_TypeInfo->static_fields->
          _HasDetectedTamperingWithPlatformAchievements_k__BackingField = bVar4;
          return aiStackX_18[0];
        }
code_r0x0001807cc3bb:
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x7cbd70


bool TamperDetection_TamperChecker__CheckForPlatformAchievements(MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  plVar1 = (longlong *)**(longlong **)(lVar5 + 0xb8);
  if (plVar1 == (longlong *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,900,*(undefined8 *)(*plVar1 + 0x1f0));
  if ((cVar3 != '\0') &&
     (cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x146,*(undefined8 *)(*plVar1 + 0x1f0)),
     cVar3 == '\0')) {
    return true;
  }
  cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,5,*(undefined8 *)(*plVar1 + 0x1f0));
  if ((cVar3 != '\0') &&
     (cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,4,*(undefined8 *)(*plVar1 + 0x1f0)),
     cVar3 == '\0')) {
    return true;
  }
  return false;
}


// RVA 0x7cbe70


void TamperDetection_TamperChecker__CheckForRuntimeAssemblies
               (int32_t *tamperType,ILogger_o *logger,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  System_AppDomain_o *__this;
  System_Reflection_Assembly_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  uint uVar7;
  
  uVar3 = FUN_180003f00();
  if (logger != (ILogger_o *)0x0) {
    FUN_180004330(0,ILogger_TypeInfo,logger,_Str__TamperChecker__Check__1,uVar3);
    __this = System_AppDomain__getCurDomain();
    if ((__this != (System_AppDomain_o *)0x0) &&
       (pSVar4 = System_AppDomain__GetAssemblies(__this),
       pSVar4 != (System_Reflection_Assembly_array *)0x0)) {
      uVar7 = 0;
      while( true ) {
        if ((int)pSVar4->max_length <= (int)uVar7) {
          return;
        }
        if ((uint)pSVar4->max_length <= uVar7) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (((pSVar4->m_Items[(int)uVar7] == (System_Reflection_Assembly_o *)0x0) ||
            (lVar5 = (*(pSVar4->m_Items[(int)uVar7]->klass->vtable)._22_GetName.methodPtr)(),
            lVar5 == 0)) || (*(System_String_o **)(lVar5 + 0x10) == (System_String_o *)0x0)) break;
        pSVar6 = System_String__ToLowerInvariant
                           (*(System_String_o **)(lVar5 + 0x10));
        bVar2 = TamperDetection_TamperChecker__ContainsBadPath(pSVar6);
        if (bVar2) {
          pSVar6 = System_String__Concat
                             (_Str__TamperChecker__Detected_,pSVar6,_Str___RA_);
          uVar3 = FUN_180003f00(_Method_System_Array_Empty<object>__);
          FUN_180004330(1,ILogger_TypeInfo,logger,pSVar6,uVar3);
          *tamperType = *tamperType | 2;
          return;
        }
        uVar7 = uVar7 + 1;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cb9c0


void TamperDetection_TamperChecker__CheckForModifiedFiles(int32_t *tamperType,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_IO_DirectoryInfo_o *pSVar4;
  System_Collections_Generic_List_DirectoryInfo__o *directoriesSoFar;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_FileInfo__o *fileSoFar;
  int iVar6;
  System_String_o *str2;
  
  if ((*tamperType & 2) != 0) {
    return;
  }
  pSVar3 = UnityEngine_Application__get_dataPath();
  pSVar4 = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
  System_IO_DirectoryInfo___ctor(pSVar4,pSVar3);
  if (pSVar4 != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar4 = System_IO_DirectoryInfo__get_Parent(pSVar4);
    UnityEngine_Debug__Log(_Str__TamperChecker__Check__2);
    directoriesSoFar =
         (System_Collections_Generic_List_DirectoryInfo__o *)
         func_0x00018044fd60(System_Collections_Generic_List<DirectoryInfo>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)directoriesSoFar,
               _Method_System_Collections_Generic_List<DirectoryInfo>__ctor__);
    TamperDetection_TamperChecker__DoGetDirectories(pSVar4,directoriesSoFar);
    iVar6 = 0;
    if (directoriesSoFar != (System_Collections_Generic_List_DirectoryInfo__o *)0x0) {
      for (; iVar6 < (directoriesSoFar->fields)._size; iVar6 = iVar6 + 1) {
        pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)directoriesSoFar,iVar6,
                            _Method_System_Collections_Generic_List<DirectoryInfo>_get_Item__);
        if (pIVar5 == (Il2CppObject *)0x0) goto DAT_1807cbd5c;
        pSVar3 = (System_String_o *)(*pIVar5->klass->vtable[9].methodPtr)(pIVar5);
        bVar2 = TamperDetection_TamperChecker__ContainsBadPath(pSVar3);
        str2 = _Str___Fo_;
        if (bVar2) goto code_r0x0001807cbd0a;
      }
      fileSoFar = (System_Collections_Generic_List_FileInfo__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<FileInfo>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)fileSoFar,
                 _Method_System_Collections_Generic_List<FileInfo>__ctor__);
      TamperDetection_TamperChecker__DoGetFiles(pSVar4,fileSoFar);
      iVar6 = 0;
      if (fileSoFar != (System_Collections_Generic_List_FileInfo__o *)0x0) {
        while( true ) {
          if ((fileSoFar->fields)._size <= iVar6) {
            return;
          }
          pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)fileSoFar,iVar6,
                              _Method_System_Collections_Generic_List<FileInfo>_get_Item__);
          if (pIVar5 == (Il2CppObject *)0x0) break;
          pSVar3 = (System_String_o *)(*pIVar5->klass->vtable[9].methodPtr)(pIVar5);
          bVar2 = TamperDetection_TamperChecker__ContainsBadPath(pSVar3);
          str2 = _Str___Fi_;
          if (bVar2) {
code_r0x0001807cbd0a:
            pSVar3 = System_String__Concat
                               (_Str__TamperChecker__Detected_,pSVar3,str2);
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3);
            *tamperType = *tamperType | 2;
            return;
          }
          iVar6 = iVar6 + 1;
        }
      }
    }
  }
DAT_1807cbd5c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cca30


System_Collections_Generic_List_DirectoryInfo__o *
TamperDetection_TamperChecker__GetDirectoriesSafe
          (System_IO_DirectoryInfo_o *rootDir,MethodInfo *method)

{
  System_Collections_Generic_List_DirectoryInfo__o *directoriesSoFar;
  
  directoriesSoFar =
       (System_Collections_Generic_List_DirectoryInfo__o *)
       func_0x00018044fd60(System_Collections_Generic_List<DirectoryInfo>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)directoriesSoFar,
             _Method_System_Collections_Generic_List<DirectoryInfo>__ctor__);
  TamperDetection_TamperChecker__DoGetDirectories(rootDir,directoriesSoFar);
  return directoriesSoFar;
}


// RVA 0x7cc4e0


void TamperDetection_TamperChecker__DoGetDirectories
               (System_IO_DirectoryInfo_o *rootDirectory,
               System_Collections_Generic_List_DirectoryInfo__o *directoriesSoFar,MethodInfo *method
               )

{
  int32_t *piVar1;
  uint uVar2;
  longlong lVar3;
  System_IO_DirectoryInfo_array *pSVar4;
  code *pcVar5;
  char cVar6;
  System_String_o *pSVar7;
  System_Collections_Generic_IEnumerable_string__o *pSVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  System_IO_DirectoryInfo_o *__this;
  ushort uVar11;
  
  if (rootDirectory != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar7 = (System_String_o *)
             (*(rootDirectory->klass->vtable)._8_get_FullName.methodPtr)(rootDirectory);
    pSVar8 = System_IO_Directory__EnumerateDirectories(pSVar7);
    if (pSVar8 == (System_Collections_Generic_IEnumerable_string__o *)0x0) {
code_r0x0001807cc77f:
      FUN_18044fdc0();
    }
    else {
      plVar9 = (longlong *)
               FUN_180003600(0,System_Collections_Generic_IEnumerable<string>_TypeInfo,pSVar8);
      while (plVar9 != (longlong *)0x0) {
        cVar6 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar6 == '\0') {
          if (plVar9 != (longlong *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,plVar9);
          }
          return;
        }
        if (plVar9 == (longlong *)0x0) {
code_r0x0001807cc779:
          FUN_18044fdc0();
          goto code_r0x0001807cc77f;
        }
        lVar3 = *plVar9;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          uVar11 = 0;
          do {
            if (*(System_Collections_Generic_IEnumerator_string__c **)
                 (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
                System_Collections_Generic_IEnumerator<string>_TypeInfo) {
              puVar10 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) * 0x10
                         + 0x138 + lVar3);
              goto code_r0x0001807cc646;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(lVar3 + 0x12e));
        }
        puVar10 = (undefined8 *)
                  FUN_18044cf50(plVar9,System_Collections_Generic_IEnumerator<string>_TypeInfo);
code_r0x0001807cc646:
        pSVar7 = (System_String_o *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        __this = (System_IO_DirectoryInfo_o *)func_0x00018044fd60(System_IO_DirectoryInfo_TypeInfo);
        System_IO_DirectoryInfo___ctor(__this,pSVar7);
        lVar3 = _Method_System_Collections_Generic_List<DirectoryInfo>_Add__;
        if (directoriesSoFar == (System_Collections_Generic_List_DirectoryInfo__o *)0x0) {
code_r0x0001807cc774:
          FUN_18044fdc0();
          goto code_r0x0001807cc779;
        }
        piVar1 = &(directoriesSoFar->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (directoriesSoFar->fields)._items;
        if (pSVar4 == (System_IO_DirectoryInfo_array *)0x0) {
code_r0x0001807cc76f:
          FUN_18044fdc0();
          goto code_r0x0001807cc774;
        }
        uVar2 = (directoriesSoFar->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (directoriesSoFar->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
            FUN_18044fdb0();
            goto code_r0x0001807cc76f;
          }
          pSVar4->m_Items[(int)uVar2] = __this;
          func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,__this);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)directoriesSoFar,
                     (Il2CppObject *)__this,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        TamperDetection_TamperChecker__DoGetDirectories(__this,directoriesSoFar);
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ccac0


System_Collections_Generic_List_FileInfo__o *
TamperDetection_TamperChecker__GetFilesSafe(System_IO_DirectoryInfo_o *rootDir,MethodInfo *method)

{
  System_Collections_Generic_List_FileInfo__o *fileSoFar;
  
  fileSoFar = (System_Collections_Generic_List_FileInfo__o *)
              func_0x00018044fd60(System_Collections_Generic_List<FileInfo>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)fileSoFar,
             _Method_System_Collections_Generic_List<FileInfo>__ctor__);
  TamperDetection_TamperChecker__DoGetFiles(rootDir,fileSoFar);
  return fileSoFar;
}


// RVA 0x7cc7a0


void TamperDetection_TamperChecker__DoGetFiles
               (System_IO_DirectoryInfo_o *rootDirectory,
               System_Collections_Generic_List_FileInfo__o *fileSoFar,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  longlong lVar3;
  System_IO_FileInfo_array *pSVar4;
  code *pcVar5;
  char cVar6;
  System_String_o *pSVar7;
  System_Collections_Generic_IEnumerable_string__o *pSVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  System_IO_FileInfo_o *__this;
  ushort uVar11;
  
  if (rootDirectory != (System_IO_DirectoryInfo_o *)0x0) {
    pSVar7 = (System_String_o *)
             (*(rootDirectory->klass->vtable)._8_get_FullName.methodPtr)(rootDirectory);
    pSVar8 = System_IO_Directory__EnumerateFiles(pSVar7);
    if (pSVar8 == (System_Collections_Generic_IEnumerable_string__o *)0x0) {
code_r0x0001807cca0b:
      FUN_18044fdc0();
    }
    else {
      plVar9 = (longlong *)
               FUN_180003600(0,System_Collections_Generic_IEnumerable<string>_TypeInfo,pSVar8);
      while (plVar9 != (longlong *)0x0) {
        cVar6 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar6 == '\0') {
          if (plVar9 != (longlong *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,plVar9);
          }
          return;
        }
        if (plVar9 == (longlong *)0x0) {
code_r0x0001807cca05:
          FUN_18044fdc0();
          goto code_r0x0001807cca0b;
        }
        lVar3 = *plVar9;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          uVar11 = 0;
          do {
            if (*(System_Collections_Generic_IEnumerator_string__c **)
                 (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
                System_Collections_Generic_IEnumerator<string>_TypeInfo) {
              puVar10 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) * 0x10
                         + 0x138 + lVar3);
              goto code_r0x0001807cc8f6;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(lVar3 + 0x12e));
        }
        puVar10 = (undefined8 *)
                  FUN_18044cf50(plVar9,System_Collections_Generic_IEnumerator<string>_TypeInfo);
code_r0x0001807cc8f6:
        pSVar7 = (System_String_o *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        __this = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
        System_IO_FileInfo___ctor(__this,pSVar7);
        lVar3 = _Method_System_Collections_Generic_List<FileInfo>_Add__;
        if (fileSoFar == (System_Collections_Generic_List_FileInfo__o *)0x0) {
code_r0x0001807cca00:
          FUN_18044fdc0();
          goto code_r0x0001807cca05;
        }
        piVar1 = &(fileSoFar->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (fileSoFar->fields)._items;
        if (pSVar4 == (System_IO_FileInfo_array *)0x0) {
code_r0x0001807cc9fb:
          FUN_18044fdc0();
          goto code_r0x0001807cca00;
        }
        uVar2 = (fileSoFar->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (fileSoFar->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
            FUN_18044fdb0();
            goto code_r0x0001807cc9fb;
          }
          pSVar4->m_Items[(int)uVar2] = __this;
          func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,__this);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)fileSoFar,(Il2CppObject *)__this,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7cc3e0


bool TamperDetection_TamperChecker__ContainsBadPath(System_String_o *name,MethodInfo *method)

{
  int iVar1;
  System_String_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
  }
  pSVar2 = TamperDetection_TamperChecker_TypeInfo->static_fields->_knownCheatEnginesToMonitor;
  if (pSVar2 == (System_String_array *)0x0) {
code_r0x0001807cc4ce:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  iVar1 = (int)pSVar2->max_length;
  uVar7 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
      }
      pSVar2 = TamperDetection_TamperChecker_TypeInfo->static_fields->_knownCheatEnginesToMonitor;
      if (pSVar2 == (System_String_array *)0x0) goto code_r0x0001807cc4ce;
      if ((uint)pSVar2->max_length <= (uint)uVar7) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar5;
      }
      if (name == (System_String_o *)0x0) goto code_r0x0001807cc4ce;
      bVar4 = System_String__Contains(name,pSVar2->m_Items[uVar7],3);
      if (bVar4) {
        return true;
      }
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < iVar1);
  }
  return false;
}


// RVA 0x7ccb50


void TamperDetection_TamperChecker___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  lVar4 = func_0x00018044ee90(string___TypeInfo,7);
  if (lVar4 == 0) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(int *)(lVar4 + 0x18) == 0) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  *(undefined8 *)(lVar4 + 0x20) = _Str_melonloader;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)(lVar4 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


