// RVA 0x206aea0


void MoreMountains_Tools_MMSaveLoadTester__Save
               (MoreMountains_Tools_MMSaveLoadTester_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar2;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  UnityEngine_UI_InputField_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  System_String_o *pSVar8;
  System_IO_FileStream_o *pSVar9;
  VirtualInvokeData *pVVar10;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *str1;
  ushort uVar11;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  (*(__this->klass->vtable)._7_InitializeSaveLoadMethod.methodPtr)(__this);
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMSaveLoadTestObject_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  pUVar5 = this->TargetInputField;
  if ((pUVar5 == (UnityEngine_UI_InputField_o *)0x0) ||
     (__this_00 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  __this_00[1].klass =
       (System_Configuration_ConfigurationCollectionAttribute_c *)(pUVar5->fields).m_Text;
  func_0x00018044ee10(__this_00 + 1);
  str1 = System_String__Concat
                   (this->FileName,this->SaveFileExtension);
  pSVar8 = this->FolderName;
  pSVar8 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar8);
  bVar7 = System_IO_Directory__Exists(pSVar8);
  if (!bVar7) {
    System_IO_Directory__CreateDirectory(pSVar8);
  }
  pSVar8 = System_String__Concat(pSVar8,str1);
  pSVar9 = System_IO_File__Create(pSVar8);
  pMVar2 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
  if (pMVar2 != (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)0x0) {
    pMVar3 = pMVar2->klass;
    uVar1._0_1_ = (pMVar3->_2).rank;
    uVar1._1_1_ = (pMVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pMVar3->_1).interfaceOffsets;
      uVar11 = 0;
      do {
        if (pIVar4[uVar11].interfaceType ==
            (Il2CppClass *)MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo) {
          pVVar10 = pMVar3->vtable + pIVar4[uVar11].offset;
          goto LAB_18206a992;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar1);
    }
    pVVar10 = (VirtualInvokeData *)
              FUN_18044cf50(pMVar2,MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,0);
LAB_18206a992:
    (*pVVar10->methodPtr)(pMVar2,__this_00,pSVar9,pVVar10->method);
    if (pSVar9 != (System_IO_FileStream_o *)0x0) {
                                              (*(pSVar9->klass->vtable)._20_Close.methodPtr)
                (pSVar9,(pSVar9->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206acc0


void MoreMountains_Tools_MMSaveLoadTester__Load
               (MoreMountains_Tools_MMSaveLoadTester_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t val2;
  uint uVar2;
  UnityEngine_UI_InputField_o *__this_00;
  Il2CppType *handle;
  longlong lVar3;
  char cVar4;
  char cVar5;
  uint16_t uVar6;
  int32_t iVar7;
  System_Type_o *objectType;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  UnityEngine_UI_InputField_OnValidateInput_o *pUVar11;
  code *pcVar12;
  System_String_o *str1;
  int iVar13;
  Il2CppClass *__this_01;
  MethodInfo *method_00;
  short asStackX_8 [8];
  char cStackX_18;
  
  (*(__this->klass->vtable)._7_InitializeSaveLoadMethod.methodPtr)(__this);
  handle = MoreMountains_Tools_MMSaveLoadTestObject_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  objectType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  pSVar8 = System_String__Concat
                     (this->FileName,this->SaveFileExtension,(MethodInfo *)0x0
                     );
  pSVar10 = this->FolderName;
  pIVar9 = MoreMountains_Tools_MMSaveLoadManager__Load(objectType,pSVar8,pSVar10);
  if (pIVar9 == (Il2CppObject *)0x0) {
code_r0x00018206adc7:
    /*NullRef*/ THROW();
    return;
  }
  bVar1 = (MoreMountains_Tools_MMSaveLoadTestObject_TypeInfo->_2).naturalAligment;
  if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
     ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
      (Il2CppClass *)MoreMountains_Tools_MMSaveLoadTestObject_TypeInfo)) {
    FUN_18044ee50(pIVar9,MoreMountains_Tools_MMSaveLoadTestObject_TypeInfo);
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  }
  __this_00 = this->TargetInputField;
  if (__this_00 == (UnityEngine_UI_InputField_o *)0x0) goto code_r0x00018206adc7;
  __this_01 = pIVar9[1].klass;
  cStackX_18 = '\x01';
  asStackX_8[0] = 0;
  cVar4 = func_0x000182133030((__this_00->fields).m_Text,__this_01,0);
  if (cVar4 != '\0') {
    return;
  }
  if ((__this_01 == (Il2CppClass *)0x0) && (__this_01 = _Str_, _Str_ == (Il2CppClass *)0x0))
  goto DAT_1837fc065;
  pSVar10 = System_String__Replace
                      ((System_String_o *)__this_01,_Str__,
                       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8),(MethodInfo *)0x0
                      );
  if ((__this_00->fields).m_LineType == 0) {
    if ((pSVar10 == (System_String_o *)0x0) ||
       (pSVar10 = System_String__Replace(pSVar10,_Str__,(System_String_o *)_Str_),
       pSVar10 == (System_String_o *)0x0)) goto DAT_1837fc065;
    pSVar10 = System_String__Replace(pSVar10,_Str__,(System_String_o *)_Str_);
  }
  if (((__this_00->fields).m_OnValidateInput == (UnityEngine_UI_InputField_OnValidateInput_o *)0x0)
     && ((__this_00->fields).m_CharacterValidation == 0)) {
    if (0 < (__this_00->fields).m_CharacterLimit) {
      if (pSVar10 == (System_String_o *)0x0) goto DAT_1837fc065;
      iVar13 = (__this_00->fields).m_CharacterLimit;
      if (iVar13 < (pSVar10->fields)._stringLength) {
        pSVar10 = System_String__Substring(pSVar10,0,iVar13);
      }
    }
    (__this_00->fields).m_Text = pSVar10;
    func_0x00018044ee10(&(__this_00->fields).m_Text);
    cVar4 = '\x01';
  }
  else {
    (__this_00->fields).m_Text = (System_String_o *)_Str_;
    func_0x00018044ee10(&(__this_00->fields).m_Text);
    pUVar11 = (__this_00->fields).m_OnValidateInput;
    if (pUVar11 == (UnityEngine_UI_InputField_OnValidateInput_o *)0x0) {
      pUVar11 = (UnityEngine_UI_InputField_OnValidateInput_o *)
                func_0x00018044fd60(UnityEngine_UI_InputField_OnValidateInput_TypeInfo);
      lVar3 = _Method_UnityEngine_UI_InputField_Validate__;
      (pUVar11->fields).super.super.method_ptr =
           *(intptr_t *)(_Method_UnityEngine_UI_InputField_Validate__ + 8);
      (pUVar11->fields).super.super.method = lVar3;
      (pUVar11->fields).super.super.m_target = (Il2CppObject *)__this_00;
      func_0x00018044ee10(&(pUVar11->fields).super.super.m_target);
      cVar4 = *(char *)(lVar3 + 0x52);
      (pUVar11->fields).super.super.method_code = (intptr_t)pUVar11;
      cVar5 = FUN_18044ee40(lVar3);
      if (cVar5 == '\0') {
        if (cVar4 != '\x02') goto code_r0x0001837fbe53;
        pcVar12 = FUN_180186830;
      }
      else if (cVar4 == '\x03') {
        pcVar12 = FUN_180186940;
      }
      else {
code_r0x0001837fbe53:
        (pUVar11->fields).super.super.method_code = (intptr_t)(pUVar11->fields).super.super.m_target
        ;
        pcVar12 = (code *)(pUVar11->fields).super.super.method_ptr;
      }
      (pUVar11->fields).super.super.invoke_impl = (intptr_t)pcVar12;
      (pUVar11->fields).super.super.extra_arg = (intptr_t)FUN_1803fdca0;
    }
    if (pSVar10 == (System_String_o *)0x0) goto DAT_1837fc065;
    iVar7 = (pSVar10->fields)._stringLength;
    (__this_00->fields).m_CaretSelectPosition = iVar7;
    (__this_00->fields).m_CaretPosition = iVar7;
    if ((__this_00->fields).m_CharacterLimit < 1) {
      iVar7 = (pSVar10->fields)._stringLength;
    }
    else {
      iVar7 = (__this_00->fields).m_CharacterLimit;
      val2 = (pSVar10->fields)._stringLength;
      iVar7 = System_Math__Min(iVar7,val2);
    }
    cVar4 = cStackX_18;
    if (0 < iVar7) {
      iVar13 = 0;
      do {
        pSVar8 = (__this_00->fields).m_Text;
        if (pSVar8 == (System_String_o *)0x0) goto DAT_1837fc065;
        uVar2 = (pSVar8->fields)._stringLength;
        uVar6 = System_String__get_Chars(pSVar10,iVar13);
        if (pUVar11 == (UnityEngine_UI_InputField_OnValidateInput_o *)0x0) goto DAT_1837fc065;
        method_00 = (MethodInfo *)(ulonglong)uVar2;
        asStackX_8[0] =
             (*(code *)(pUVar11->fields).super.super.invoke_impl)
                       ((pUVar11->fields).super.super.method_code,pSVar8,method_00,uVar6,
                        (pUVar11->fields).super.super.method);
        if (asStackX_8[0] != 0) {
          pSVar8 = (__this_00->fields).m_Text;
          if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
            func_0x00018044fe60();
          }
          str1 = System_Char__ToString
                           ((uint16_t)asStackX_8,(System_IFormatProvider_o *)0x0,method_00);
          pSVar8 = System_String__Concat(pSVar8,str1);
          (__this_00->fields).m_Text = pSVar8;
          func_0x00018044ee10(&(__this_00->fields).m_Text);
        }
        iVar13 = iVar13 + 1;
        cVar4 = cStackX_18;
      } while (iVar13 < iVar7);
    }
  }
  if ((__this_00->fields).m_Keyboard != (UnityEngine_TouchScreenKeyboard_o *)0x0) {
    UnityEngine_TouchScreenKeyboard__set_text
              ((__this_00->fields).m_Keyboard,(__this_00->fields).m_Text);
  }
  pSVar10 = (__this_00->fields).m_Text;
  if (pSVar10 == (System_String_o *)0x0) {
DAT_1837fc065:
    /*NullRef*/ THROW();
    return;
  }
  iVar13 = (pSVar10->fields)._stringLength;
  if ((pSVar10->fields)._stringLength < (__this_00->fields).m_CaretPosition) {
    (__this_00->fields).m_CaretPosition = iVar13;
  }
  else if ((__this_00->fields).m_CaretSelectPosition <= iVar13) goto code_r0x0001837fbfd7;
  (__this_00->fields).m_CaretSelectPosition = iVar13;
code_r0x0001837fbfd7:
  if (cVar4 != '\0') {
    UnityEngine_UISystemProfilerApi__AddMarker
              (_Str_InputField_value,(UnityEngine_Object_o *)__this_00);
    if ((__this_00->fields).m_OnValueChanged != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent<object>__Invoke
                ((UnityEngine_Events_UnityEvent_T0__o *)(__this_00->fields).m_OnValueChanged,
                 (Il2CppObject *)(__this_00->fields).m_Text,
                 _Method_UnityEngine_Events_UnityEvent<string>_Invoke__);
    }
  }
  UnityEngine_UI_InputField__UpdateLabel(__this_00);
  return;
}


// RVA 0x206ade0


void MoreMountains_Tools_MMSaveLoadTester__Reset
               (MoreMountains_Tools_MMSaveLoadTester_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_array *pSVar3;
  System_String_array *pSVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  uint uVar7;
  
  pSVar6 = this->FolderName;
  pSVar6 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar6);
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


// RVA 0x206aa70


void MoreMountains_Tools_MMSaveLoadTester__InitializeSaveLoadMethod
               (MoreMountains_Tools_MMSaveLoadTester_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  int iVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMSaveLoadManagerEncrypter_o *pMVar4;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar5;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o **ppMVar6;
  MoreMountains_Tools_MMSaveLoadManagerMethodBinary_c *pMVar7;
  ulonglong uVar8;
  MethodInfo *in_R8;
  bool bVar9;
  
  iVar2 = this->SaveLoadMethod;
  pMVar7 = (MoreMountains_Tools_MMSaveLoadManagerMethodBinary_c *)
           MoreMountains_Tools_MMSaveLoadManagerMethodJson_TypeInfo;
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      pMVar4 = (MoreMountains_Tools_MMSaveLoadManagerEncrypter_o *)
               func_0x00018044fd60(MoreMountains_Tools_MMSaveLoadManagerMethodJsonEncrypted_TypeInfo
                                  );
      MoreMountains_Tools_MMSaveLoadManagerEncrypter___ctor(pMVar4);
      ppMVar6 = &this->_saveLoadManagerMethod;
      this->_saveLoadManagerMethod =
           (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)pMVar4;
      goto SUB_18044ee10;
    }
    pMVar7 = MoreMountains_Tools_MMSaveLoadManagerMethodBinary_TypeInfo;
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        pMVar4 = (MoreMountains_Tools_MMSaveLoadManagerEncrypter_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMSaveLoadManagerMethodBinaryEncrypted_TypeInfo
                                    );
        MoreMountains_Tools_MMSaveLoadManagerEncrypter___ctor(pMVar4);
        ppMVar6 = &this->_saveLoadManagerMethod;
        this->_saveLoadManagerMethod =
             (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)pMVar4;
      }
      else {
        pMVar5 = this->_saveLoadManagerMethod;
        if (*(int *)&(MoreMountains_Tools_MMSaveLoadManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Tools_MMSaveLoadManager_TypeInfo);
        }
        MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod = pMVar5;
        ppMVar6 = &MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
      }
      goto SUB_18044ee10;
    }
  }
  pMVar5 = (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)func_0x00018044fd60(pMVar7);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pMVar5,(System_Type_o *)0x0,
             in_R8);
  this->_saveLoadManagerMethod = pMVar5;
  ppMVar6 = &this->_saveLoadManagerMethod;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppMVar6 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar1;
      if (bVar9) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppMVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x206af80


void MoreMountains_Tools_MMSaveLoadTester___ctor
               (MoreMountains_Tools_MMSaveLoadTester_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->SaveLoadMethod = 2;
  this->FileName = _Str_TestObject;
  func_0x00018044ee10(&this->FileName,_Str_TestObject);
  this->FolderName = _Str_MMTest_;
  func_0x00018044ee10(&this->FolderName,_Str_MMTest_);
  this->SaveFileExtension = _Str__testObject;
  func_0x00018044ee10(&this->SaveFileExtension,_Str__testObject);
  this->EncryptionKey = _Str_ThisIsTheKey;
  func_0x00018044ee10(&this->EncryptionKey,_Str_ThisIsTheKey);
  return;
}


