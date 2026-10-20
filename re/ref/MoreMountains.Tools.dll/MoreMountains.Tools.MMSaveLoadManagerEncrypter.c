// RVA 0x20692f0


void MoreMountains_Tools_MMSaveLoadManagerEncrypter__Encrypt
               (MoreMountains_Tools_MMSaveLoadManagerEncrypter_o *__this,
               System_IO_Stream_o *inputStream,System_IO_Stream_o *outputStream,
               System_String_o *sKey,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  System_Security_Cryptography_RijndaelManaged_o *__this_00;
  System_Text_Encoding_o *pSVar4;
  System_Byte_array *salt;
  System_Security_Cryptography_Rfc2898DeriveBytes_o *__this_01;
  undefined8 uVar5;
  System_Security_Cryptography_ICryptoTransform_o *transform;
  System_Security_Cryptography_CryptoStream_o *__this_02;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  __this_00 = (System_Security_Cryptography_RijndaelManaged_o *)
              func_0x00018044fd60(System_Security_Cryptography_RijndaelManaged_TypeInfo);
  System_Security_Cryptography_RijndaelManaged___ctor(__this_00);
  pSVar4 = System_Text_Encoding__get_ASCII();
  if (pSVar4 != (System_Text_Encoding_o *)0x0) {
    salt = (System_Byte_array *)
           (*(pSVar4->klass->vtable)._19_GetBytes.methodPtr)
                     (pSVar4,this->_saltText,(pSVar4->klass->vtable)._19_GetBytes.method)
    ;
    __this_01 = (System_Security_Cryptography_Rfc2898DeriveBytes_o *)
                func_0x00018044fd60(System_Security_Cryptography_Rfc2898DeriveBytes_TypeInfo);
    System_Security_Cryptography_Rfc2898DeriveBytes___ctor(__this_01,sKey,salt);
    if ((__this_00 != (System_Security_Cryptography_RijndaelManaged_o *)0x0) &&
       (iVar3 = (*(__this_00->klass->vtable)._15_get_KeySize.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._15_get_KeySize.method),
       __this_01 != (System_Security_Cryptography_Rfc2898DeriveBytes_o *)0x0)) {
      uVar5 = (*(__this_01->klass->vtable)._5_GetBytes.methodPtr)
                        (__this_01,(ulonglong)(uint)((int)((iVar3 >> 0x1f & 7U) + iVar3) >> 3),
                         (__this_01->klass->vtable)._5_GetBytes.method);
      (*(__this_00->klass->vtable)._12_set_Key.methodPtr)
                (__this_00,uVar5,(__this_00->klass->vtable)._12_set_Key.method);
      iVar3 = (*(__this_00->klass->vtable)._6_get_BlockSize.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_BlockSize.method);
      uVar5 = (*(__this_01->klass->vtable)._5_GetBytes.methodPtr)
                        (__this_01,(ulonglong)(uint)((int)((iVar3 >> 0x1f & 7U) + iVar3) >> 3),
                         (__this_01->klass->vtable)._5_GetBytes.method);
      (*(__this_00->klass->vtable)._10_set_IV.methodPtr)
                (__this_00,uVar5,(__this_00->klass->vtable)._10_set_IV.method);
      transform = (System_Security_Cryptography_ICryptoTransform_o *)
                  (*(__this_00->klass->vtable)._21_CreateEncryptor.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._21_CreateEncryptor.method);
      __this_02 = (System_Security_Cryptography_CryptoStream_o *)
                  func_0x00018044fd60(System_Security_Cryptography_CryptoStream_TypeInfo);
      System_Security_Cryptography_CryptoStream___ctor
                (__this_02,inputStream,transform,0);
      if (__this_02 != (System_Security_Cryptography_CryptoStream_o *)0x0) {
        uVar8 = 0x14000;
        cVar2 = (*(__this_02->klass->vtable)._8_get_CanSeek.methodPtr)
                          (__this_02,(__this_02->klass->vtable)._8_get_CanSeek.method);
        if (cVar2 != '\0') {
          lVar6 = (*(__this_02->klass->vtable)._11_get_Length.methodPtr)
                            (__this_02,(__this_02->klass->vtable)._11_get_Length.method);
          lVar7 = (*(__this_02->klass->vtable)._12_get_Position.methodPtr)
                            (__this_02,(__this_02->klass->vtable)._12_get_Position.method);
          if (lVar7 < lVar6) {
            if (0 < lVar6 - lVar7) {
              uVar8 = System_Math__Min(0x14000,lVar6 - lVar7);
              uVar8 = uVar8 & 0xffffffff;
            }
          }
          else {
            uVar8 = 1;
          }
        }
                                                (*(__this_02->klass->vtable)._19_CopyTo.methodPtr)
                  (__this_02,outputStream,uVar8,(__this_02->klass->vtable)._19_CopyTo.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2069120


void MoreMountains_Tools_MMSaveLoadManagerEncrypter__Decrypt
               (MoreMountains_Tools_MMSaveLoadManagerEncrypter_o *__this,
               System_IO_Stream_o *inputStream,System_IO_Stream_o *outputStream,
               System_String_o *sKey,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  System_Security_Cryptography_RijndaelManaged_o *__this_00;
  System_Text_Encoding_o *pSVar4;
  System_Byte_array *salt;
  System_Security_Cryptography_Rfc2898DeriveBytes_o *__this_01;
  undefined8 uVar5;
  System_Security_Cryptography_ICryptoTransform_o *transform;
  System_Security_Cryptography_CryptoStream_o *__this_02;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  __this_00 = (System_Security_Cryptography_RijndaelManaged_o *)
              func_0x00018044fd60(System_Security_Cryptography_RijndaelManaged_TypeInfo);
  System_Security_Cryptography_RijndaelManaged___ctor(__this_00);
  pSVar4 = System_Text_Encoding__get_ASCII();
  if (pSVar4 != (System_Text_Encoding_o *)0x0) {
    salt = (System_Byte_array *)
           (*(pSVar4->klass->vtable)._19_GetBytes.methodPtr)
                     (pSVar4,this->_saltText,(pSVar4->klass->vtable)._19_GetBytes.method)
    ;
    __this_01 = (System_Security_Cryptography_Rfc2898DeriveBytes_o *)
                func_0x00018044fd60(System_Security_Cryptography_Rfc2898DeriveBytes_TypeInfo);
    System_Security_Cryptography_Rfc2898DeriveBytes___ctor(__this_01,sKey,salt);
    if ((__this_00 != (System_Security_Cryptography_RijndaelManaged_o *)0x0) &&
       (iVar3 = (*(__this_00->klass->vtable)._15_get_KeySize.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._15_get_KeySize.method),
       __this_01 != (System_Security_Cryptography_Rfc2898DeriveBytes_o *)0x0)) {
      uVar5 = (*(__this_01->klass->vtable)._5_GetBytes.methodPtr)
                        (__this_01,(ulonglong)(uint)((int)((iVar3 >> 0x1f & 7U) + iVar3) >> 3),
                         (__this_01->klass->vtable)._5_GetBytes.method);
      (*(__this_00->klass->vtable)._12_set_Key.methodPtr)
                (__this_00,uVar5,(__this_00->klass->vtable)._12_set_Key.method);
      iVar3 = (*(__this_00->klass->vtable)._6_get_BlockSize.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._6_get_BlockSize.method);
      uVar5 = (*(__this_01->klass->vtable)._5_GetBytes.methodPtr)
                        (__this_01,(ulonglong)(uint)((int)((iVar3 >> 0x1f & 7U) + iVar3) >> 3),
                         (__this_01->klass->vtable)._5_GetBytes.method);
      (*(__this_00->klass->vtable)._10_set_IV.methodPtr)
                (__this_00,uVar5,(__this_00->klass->vtable)._10_set_IV.method);
      transform = (System_Security_Cryptography_ICryptoTransform_o *)
                  (*(__this_00->klass->vtable)._23_CreateDecryptor.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._23_CreateDecryptor.method);
      __this_02 = (System_Security_Cryptography_CryptoStream_o *)
                  func_0x00018044fd60(System_Security_Cryptography_CryptoStream_TypeInfo);
      System_Security_Cryptography_CryptoStream___ctor
                (__this_02,inputStream,transform,0);
      if (__this_02 != (System_Security_Cryptography_CryptoStream_o *)0x0) {
        uVar8 = 0x14000;
        cVar2 = (*(__this_02->klass->vtable)._8_get_CanSeek.methodPtr)
                          (__this_02,(__this_02->klass->vtable)._8_get_CanSeek.method);
        if (cVar2 != '\0') {
          lVar6 = (*(__this_02->klass->vtable)._11_get_Length.methodPtr)
                            (__this_02,(__this_02->klass->vtable)._11_get_Length.method);
          lVar7 = (*(__this_02->klass->vtable)._12_get_Position.methodPtr)
                            (__this_02,(__this_02->klass->vtable)._12_get_Position.method);
          if (lVar7 < lVar6) {
            if (0 < lVar6 - lVar7) {
              uVar8 = System_Math__Min(0x14000,lVar6 - lVar7);
              uVar8 = uVar8 & 0xffffffff;
            }
          }
          else {
            uVar8 = 1;
          }
        }
                                                (*(__this_02->klass->vtable)._19_CopyTo.methodPtr)
                  (__this_02,outputStream,uVar8,(__this_02->klass->vtable)._19_CopyTo.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20694c0


void MoreMountains_Tools_MMSaveLoadManagerEncrypter___ctor
               (MoreMountains_Tools_MMSaveLoadManagerEncrypter_o *__this,MethodInfo *method)

{
  this->_Key_k__BackingField = _Str_yourDefaultKey;
  func_0x00018044ee10(&__this->fields,_Str_yourDefaultKey);
  this->_saltText = _Str_SaltTextGoesHere;
  func_0x00018044ee10(&this->_saltText,_Str_SaltTextGoesHere);
  return;
}


