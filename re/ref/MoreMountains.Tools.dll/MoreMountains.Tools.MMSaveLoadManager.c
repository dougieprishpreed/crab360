// RVA 0x206a620


System_String_o *
MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath
          (System_String_o *folderName,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  undefined8 unaff_RDI;
  int iVar8;
  
  UnityEngine_Application__get_platform();
  pSVar2 = UnityEngine_Application__get_persistentDataPath();
  pSVar3 = System_String__Concat(pSVar2,_Str__MMData_);
  pSVar2 = _Str__;
  pSVar4 = folderName;
  pSVar7 = _Str__;
  if (((((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields)._stringLength == 0)) ||
       (pSVar4 = pSVar3, folderName == (System_String_o *)0x0)) ||
      (((folderName->fields)._stringLength == 0 ||
       (pSVar7 = folderName, _Str__ == (System_String_o *)0x0)))) ||
     ((_Str__->fields)._stringLength == 0)) {
    if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields)._stringLength == 0)) {
      if ((pSVar7 != (System_String_o *)0x0) && ((pSVar7->fields)._stringLength != 0)) {
        return pSVar7;
      }
      return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
    }
    if ((pSVar7 == (System_String_o *)0x0) || ((pSVar7->fields)._stringLength == 0)) {
      return pSVar4;
    }
    iVar8 = (pSVar4->fields)._stringLength;
    pSVar2 = (System_String_o *)
             func_0x000180474550((pSVar7->fields)._stringLength + iVar8,pSVar7,0,0,unaff_RDI);
    if (pSVar2 == (System_String_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_String_o *)(*pcVar1)();
      return pSVar2;
    }
    if ((pSVar2->fields)._stringLength < (pSVar4->fields)._stringLength) {
      uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
      System_IndexOutOfRangeException___ctor(pSVar6);
      uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
      FUN_18044fd80(pSVar6,uVar5);
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_String_o *)(*pcVar1)();
      return pSVar2;
    }
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar2->fields)._firstChar,(uint8_t *)&(pSVar4->fields)._firstChar,
               (pSVar4->fields)._stringLength * 2);
    if ((pSVar2->fields)._stringLength - iVar8 < (pSVar7->fields)._stringLength) {
      uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
      System_IndexOutOfRangeException___ctor(pSVar6);
      uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
      FUN_18044fd80(pSVar6,uVar5);
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_String_o *)(*pcVar1)();
      return pSVar2;
    }
    System_Buffer__Memmove
              ((uint8_t *)(&(pSVar2->fields)._firstChar + iVar8),
               (uint8_t *)&(pSVar7->fields)._firstChar,(pSVar7->fields)._stringLength * 2);
    return pSVar2;
  }
  pSVar4 = (System_String_o *)
           func_0x000180474550((pSVar3->fields)._stringLength + (folderName->fields)._stringLength +
                               (_Str__->fields)._stringLength);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  if ((pSVar4->fields)._stringLength < (pSVar3->fields)._stringLength) {
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  System_Buffer__Memmove
            ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar3->fields)._firstChar,
             (pSVar3->fields)._stringLength * 2);
  iVar8 = (pSVar3->fields)._stringLength;
  if ((pSVar4->fields)._stringLength - iVar8 < (folderName->fields)._stringLength) {
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  System_Buffer__Memmove
            ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar8),
             (uint8_t *)&(folderName->fields)._firstChar,(folderName->fields)._stringLength * 2);
  iVar8 = (pSVar3->fields)._stringLength + (folderName->fields)._stringLength;
  if ((pSVar4->fields)._stringLength - iVar8 < (pSVar2->fields)._stringLength) {
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  System_Buffer__Memmove
            ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar8),
             (uint8_t *)&(pSVar2->fields)._firstChar,(pSVar2->fields)._stringLength * 2);
  return pSVar4;
}


// RVA 0x206a880


void MoreMountains_Tools_MMSaveLoadManager__Save
               (Il2CppObject *saveObject,System_String_o *fileName,System_String_o *foldername,
               MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar2;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *pSVar7;
  System_IO_FileStream_o *pSVar8;
  VirtualInvokeData *pVVar9;
  ushort uVar10;
  
  pSVar7 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(foldername);
  bVar6 = System_IO_Directory__Exists(pSVar7);
  if (!bVar6) {
    System_IO_Directory__CreateDirectory(pSVar7);
  }
  pSVar7 = System_String__Concat(pSVar7,fileName);
  pSVar8 = System_IO_File__Create(pSVar7);
  pMVar2 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
  if (pMVar2 != (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)0x0) {
    pMVar3 = pMVar2->klass;
    uVar1._0_1_ = (pMVar3->_2).rank;
    uVar1._1_1_ = (pMVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pMVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType ==
            (Il2CppClass *)MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo) {
          pVVar9 = pMVar3->vtable + pIVar4[uVar10].offset;
          goto LAB_18206a992;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar9 = (VirtualInvokeData *)
             FUN_18044cf50(pMVar2,MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,0);
LAB_18206a992:
    (*pVVar9->methodPtr)(pMVar2,saveObject,pSVar8,pVVar9->method);
    if (pSVar8 != (System_IO_FileStream_o *)0x0) {
                                              (*(pSVar8->klass->vtable)._20_Close.methodPtr)
                (pSVar8,(pSVar8->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206a6d0


Il2CppObject *
MoreMountains_Tools_MMSaveLoadManager__Load
          (System_Type_o *objectType,System_String_o *fileName,System_String_o *foldername,
          MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar2;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *str0;
  System_String_o *path;
  System_IO_FileStream_o *pSVar7;
  VirtualInvokeData *pVVar8;
  Il2CppObject *pIVar9;
  ushort uVar10;
  
  str0 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(foldername);
  path = System_String__Concat(str0,fileName);
  bVar6 = System_IO_Directory__Exists(str0);
  if (bVar6) {
    bVar6 = System_IO_File__Exists(path);
    if (bVar6) {
      pSVar7 = System_IO_File__Open(path,3,1,1);
      pMVar2 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
      if (pMVar2 != (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)0x0) {
        pMVar3 = pMVar2->klass;
        uVar1._0_1_ = (pMVar3->_2).rank;
        uVar1._1_1_ = (pMVar3->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar4 = (pMVar3->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar4[uVar10].interfaceType ==
                (Il2CppClass *)MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo) {
              pVVar8 = pMVar3->vtable + (pIVar4[uVar10].offset + 1);
              goto code_r0x00018206a805;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar1);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pMVar2,MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,1);
code_r0x00018206a805:
        pIVar9 = (Il2CppObject *)(*pVVar8->methodPtr)(pMVar2,objectType,pSVar7,pVVar8->method);
        if (pSVar7 != (System_IO_FileStream_o *)0x0) {
          (*(pSVar7->klass->vtable)._20_Close.methodPtr)
                    (pSVar7,(pSVar7->klass->vtable)._20_Close.method);
          return pIVar9;
        }
      }
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      pIVar9 = (Il2CppObject *)(*pcVar5)();
      return pIVar9;
    }
  }
  return (Il2CppObject *)0x0;
}


// RVA 0x206a540


void MoreMountains_Tools_MMSaveLoadManager__DeleteSave
               (System_String_o *fileName,System_String_o *folderName,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  
  pSVar2 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(folderName);
  pSVar3 = System_String__Concat(pSVar2,fileName);
  bVar1 = System_IO_File__Exists(pSVar3);
  if (bVar1) {
    pSVar3 = System_String__Concat(pSVar2,fileName);
    System_IO_File__Delete(pSVar3);
  }
  pSVar3 = System_String__Concat(pSVar2,fileName,_Str__meta);
  bVar1 = System_IO_File__Exists(pSVar3);
  if (bVar1) {
    pSVar2 = System_String__Concat(pSVar2,fileName,_Str__meta);
    System_IO_File__Delete(pSVar2);
  }
  return;
}


// RVA 0x206a4c0


void MoreMountains_Tools_MMSaveLoadManager__DeleteSaveFolder
               (System_String_o *folderName,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_array *pSVar3;
  System_String_array *pSVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  uint uVar7;
  
  pSVar6 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(folderName);
  bVar2 = System_IO_Directory__Exists(pSVar6);
  if (!bVar2) {
    return;
  }
  pSVar3 = System_IO_Directory__GetFiles(pSVar6);
  pSVar4 = System_IO_Directory__GetDirectories(pSVar6);
  if (pSVar3 != (System_String_array *)0x0) {
    for (uVar7 = 0; (int)uVar7 < (int)pSVar3->max_length; uVar7 = uVar7 + 1) {
      if ((uint)pSVar3->max_length <= uVar7) goto code_r0x00018206a4b8;
      pSVar5 = pSVar3->m_Items[(int)uVar7];
      System_IO_File__SetAttributes(pSVar5,0x80);
      System_IO_File__Delete(pSVar5);
    }
    if (pSVar4 != (System_String_array *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)pSVar4->max_length <= (int)uVar7) {
          System_IO_Directory__Delete(pSVar6,false);
          pSVar5 = System_String__Concat(pSVar6,_Str__meta);
          bVar2 = System_IO_File__Exists(pSVar5);
          if (bVar2) {
            pSVar6 = System_String__Concat(pSVar6,_Str__meta);
            System_IO_File__Delete(pSVar6);
          }
          return;
        }
        if ((uint)pSVar4->max_length <= uVar7) break;
        pSVar5 = pSVar4->m_Items[(int)uVar7];
        MoreMountains_Tools_MMSaveLoadManager__DeleteDirectory(pSVar5);
        uVar7 = uVar7 + 1;
      }
code_r0x00018206a4b8:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206a260


void MoreMountains_Tools_MMSaveLoadManager__DeleteAllSaveFiles(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_array *pSVar4;
  System_String_array *pSVar5;
  System_String_o *pSVar6;
  uint uVar7;
  
  pSVar3 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(_Str_);
  if (pSVar3 != (System_String_o *)0x0) {
    pSVar3 = System_String__Substring
                       (pSVar3,0,(pSVar3->fields)._stringLength + -1);
    if (pSVar3 != (System_String_o *)0x0) {
      bVar2 = System_String__EndsWith(pSVar3,_Str__);
      if (bVar2) {
        pSVar3 = System_String__Substring
                           (pSVar3,0,(pSVar3->fields)._stringLength + -1);
      }
      bVar2 = System_IO_Directory__Exists(pSVar3);
      if (!bVar2) {
        return;
      }
      pSVar4 = System_IO_Directory__GetFiles(pSVar3);
      pSVar5 = System_IO_Directory__GetDirectories(pSVar3);
      if (pSVar4 != (System_String_array *)0x0) {
        for (uVar7 = 0; (int)uVar7 < (int)pSVar4->max_length; uVar7 = uVar7 + 1) {
          if ((uint)pSVar4->max_length <= uVar7) goto code_r0x00018206a4b8;
          pSVar6 = pSVar4->m_Items[(int)uVar7];
          System_IO_File__SetAttributes(pSVar6,0x80);
          System_IO_File__Delete(pSVar6);
        }
        if (pSVar5 != (System_String_array *)0x0) {
          uVar7 = 0;
          while( true ) {
            if ((int)pSVar5->max_length <= (int)uVar7) {
              System_IO_Directory__Delete(pSVar3,false);
              pSVar6 = System_String__Concat(pSVar3,_Str__meta);
              bVar2 = System_IO_File__Exists(pSVar6);
              if (bVar2) {
                pSVar3 = System_String__Concat(pSVar3,_Str__meta);
                System_IO_File__Delete(pSVar3);
              }
              return;
            }
            if ((uint)pSVar5->max_length <= uVar7) break;
            pSVar6 = pSVar5->m_Items[(int)uVar7];
            MoreMountains_Tools_MMSaveLoadManager__DeleteDirectory(pSVar6);
            uVar7 = uVar7 + 1;
          }
code_r0x00018206a4b8:
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206a360


void MoreMountains_Tools_MMSaveLoadManager__DeleteDirectory
               (System_String_o *target_dir,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_array *pSVar3;
  System_String_array *pSVar4;
  System_String_o *pSVar5;
  uint uVar6;
  
  pSVar3 = System_IO_Directory__GetFiles(target_dir);
  pSVar4 = System_IO_Directory__GetDirectories(target_dir);
  if (pSVar3 != (System_String_array *)0x0) {
    for (uVar6 = 0; (int)uVar6 < (int)pSVar3->max_length; uVar6 = uVar6 + 1) {
      if ((uint)pSVar3->max_length <= uVar6) goto code_r0x00018206a4b8;
      pSVar5 = pSVar3->m_Items[(int)uVar6];
      System_IO_File__SetAttributes(pSVar5,0x80);
      System_IO_File__Delete(pSVar5);
    }
    if (pSVar4 != (System_String_array *)0x0) {
      uVar6 = 0;
      while( true ) {
        if ((int)pSVar4->max_length <= (int)uVar6) {
          System_IO_Directory__Delete(target_dir,false);
          pSVar5 = System_String__Concat(target_dir,_Str__meta);
          bVar2 = System_IO_File__Exists(pSVar5);
          if (bVar2) {
            pSVar5 = System_String__Concat(target_dir,_Str__meta);
            System_IO_File__Delete(pSVar5);
          }
          return;
        }
        if ((uint)pSVar4->max_length <= uVar6) break;
        pSVar5 = pSVar4->m_Items[(int)uVar6];
        MoreMountains_Tools_MMSaveLoadManager__DeleteDirectory(pSVar5);
        uVar6 = uVar6 + 1;
      }
code_r0x00018206a4b8:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206a9f0


void MoreMountains_Tools_MMSaveLoadManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSaveLoadManager_StaticFields *pMVar3;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMSaveLoadManagerMethodBinary_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod = __this;
  pMVar3 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


