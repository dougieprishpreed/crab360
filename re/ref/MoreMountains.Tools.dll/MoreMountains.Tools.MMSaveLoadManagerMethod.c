// RVA 0x2069ff0


void MoreMountains_Tools_MMSaveLoadManagerMethod__SetSaveLoadMethod
               (MoreMountains_Tools_MMSaveLoadManagerMethod_o *__this,MethodInfo *method)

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


// RVA 0x206a200


void MoreMountains_Tools_MMSaveLoadManagerMethod___ctor
               (MoreMountains_Tools_MMSaveLoadManagerMethod_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->SaveLoadMethod = 2;
  this->EncryptionKey = _Str_ThisIsTheKey;
  func_0x00018044ee10(&this->EncryptionKey,_Str_ThisIsTheKey);
  return;
}


