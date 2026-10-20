// RVA 0x7a5290


void GifMotion_GifClass__LoadGifImage
               (GifMotion_GifClass_o *__this,System_Drawing_Image_o *img,int32_t quality,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int8_t iVar3;
  System_IO_MemoryStream_o *__this_00;
  System_Collections_Generic_IEnumerable_T__o *collection;
  System_Collections_Generic_List_T__o *__this_01;
  undefined8 uVar4;
  System_Exception_o *__this_02;
  System_String_o *message;
  
  __this_00 = (System_IO_MemoryStream_o *)func_0x00018044fd60(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_00);
  GifMotion_Extensions__SaveGif(img,(System_IO_Stream_o *)__this_00,quality);
  if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
    collection = (System_Collections_Generic_IEnumerable_T__o *)
                 (*(__this_00->klass->vtable)._44_ToArray.methodPtr)
                           (__this_00,(__this_00->klass->vtable)._44_ToArray.method);
    __this_01 = (System_Collections_Generic_List_T__o *)
                func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
    System_Collections_Generic_List<byte>___ctor
              ((System_Collections_Generic_List_byte__o *)__this_01,collection,
               _Method_System_Collections_Generic_List<byte>__ctor__);
    if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo);
    }
    bVar2 = GifMotion_GifClass__AnalyzeGifSignature
                      (__this,(System_Collections_Generic_List_byte__o *)__this_01,(MethodInfo *)0x0
                      );
    if (bVar2) {
      GifMotion_GifClass__AnalyzeScreenDescriptor
                (__this,(System_Collections_Generic_List_byte__o *)__this_01);
      if (__this_01 == (System_Collections_Generic_List_T__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      iVar3 = System_Collections_Generic_List<bool>__get_Item
                        (__this_01,0,_Method_System_Collections_Generic_List<byte>_get_Item__);
      while (iVar3 != 0x3b) {
        if (iVar3 == 0x21) {
          GifMotion_GifClass__ThrowAwayExtensionBlock
                    (__this,(System_Collections_Generic_List_byte__o *)__this_01);
        }
        else if (iVar3 == 0x2c) {
          GifMotion_GifClass__AnalyzeImageDescriptor
                    (__this,(System_Collections_Generic_List_byte__o *)__this_01);
        }
        iVar3 = System_Collections_Generic_List<bool>__get_Item
                          (__this_01,0,_Method_System_Collections_Generic_List<byte>_get_Item__);
      }
      return;
    }
    uVar4 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar4);
    message = (System_String_o *)func_0x00018044faf0(&Str_File_is_not_a_gif_);
    System_Exception___ctor(__this_02,message);
    uVar4 = func_0x00018044faf0(&Method_GifMotion_GifClass_LoadGifImage__);
    FUN_18044fd80(__this_02,uVar4);
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x7a47e0


bool GifMotion_GifClass__AnalyzeGifSignature
               (GifMotion_GifClass_o *__this,System_Collections_Generic_List_byte__o *gifData,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *__this_00;
  System_Object_array *pSVar3;
  System_Collections_Generic_List_byte__o *__this_01;
  code *pcVar4;
  longlong lVar5;
  int8_t item;
  char cVar6;
  undefined1 uVar7;
  System_Converter_T__TOutput__o *converter;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *val;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  int32_t iVar10;
  int index;
  System_Enum_o SStack_38;
  undefined4 uStack_28;
  System_Enum_o SStack_20;
  undefined4 uStack_10;
  
  index = 0;
  if (gifData != (System_Collections_Generic_List_byte__o *)0x0) {
    while( true ) {
      __this_00 = (System_Collections_Generic_List_T__o *)this->GifSignature;
      item = System_Collections_Generic_List<bool>__get_Item
                       ((System_Collections_Generic_List_T__o *)gifData,index,
                        _Method_System_Collections_Generic_List<byte>_get_Item__);
      lVar5 = _Method_System_Collections_Generic_List<byte>_Add__;
      if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) break;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 == (System_Object_array *)0x0) break;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pSVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pSVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar7;
        }
        *(int8_t *)((longlong)pSVar3->m_Items + (longlong)(int)uVar2) = item;
      }
      else {
        System_Collections_Generic_List<bool>__AddWithResize
                  (__this_00,item,
                   *(MethodInfo_E377D0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
      index = index + 1;
      if (5 < index) {
        System_Collections_Generic_List<DataPoint<int>>__RemoveRange
                  ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                    *)gifData,0,6,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
        __this_01 = this->GifSignature;
        converter = (System_Converter_T__TOutput__o *)
                    func_0x00018044fd60(System_Converter<byte__char>_TypeInfo);
        System_Func<bool__object>___ctor();
        if ((__this_01 != (System_Collections_Generic_List_byte__o *)0x0) &&
           (__this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)System_Collections_Generic_List<byte>__ConvertAll<char>
                                     (__this_01,converter,
                                      _Method_System_Collections_Generic_List<byte>_ConvertAll<char>__
                                     ),
           __this_02 !=
           (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0))
        {
          val = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                          (__this_02,_Method_System_Collections_Generic_List<char>_ToArray__);
          pSVar8 = System_String__CreateString
                             ((System_String_o *)0x0,(System_Char_array *)val);
          iVar10 = 1;
          SStack_38.klass = (System_Enum_c *)GifMotion_GifClass_GifVersion_TypeInfo;
          SStack_38.monitor = (void *)0xffffffffffffffff;
          uStack_28 = 1;
          pSVar9 = System_Enum__ToString(&SStack_38);
          cVar6 = func_0x000182133030(pSVar8,pSVar9,0);
          if (cVar6 == '\0') {
            SStack_20.klass = (System_Enum_c *)GifMotion_GifClass_GifVersion_TypeInfo;
            SStack_20.monitor = (void *)0xffffffffffffffff;
            uStack_10 = 0;
            pSVar9 = System_Enum__ToString(&SStack_20);
            cVar6 = func_0x000182133030(pSVar8,pSVar9,0);
            if (cVar6 == '\0') {
              return false;
            }
            iVar10 = 0;
          }
          this->Version = iVar10;
          return true;
        }
        /*NullRef*/ THROW();
        return (bool)uVar7;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7a5030


bool GifMotion_GifClass__ByteToChar
               (UnityEngine_Rendering_DebugUI_Field_bool__o *__this,bool value,
               MethodInfo_7A5030 *method)

{
  return value;
}


// RVA 0x7a4da0


void GifMotion_GifClass__AnalyzeScreenDescriptor
               (GifMotion_GifClass_o *__this,System_Collections_Generic_List_byte__o *gifData,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  System_Object_array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  int8_t iVar7;
  byte bVar8;
  int iVar9;
  int index;
  double dVar10;
  
  iVar9 = 0;
  if (gifData != (System_Collections_Generic_List_byte__o *)0x0) {
    do {
      pSVar3 = (System_Collections_Generic_List_T__o *)this->ScreenDescriptor;
      iVar7 = System_Collections_Generic_List<bool>__get_Item
                        ((System_Collections_Generic_List_T__o *)gifData,iVar9,
                         _Method_System_Collections_Generic_List<byte>_get_Item__);
      lVar6 = _Method_System_Collections_Generic_List<byte>_Add__;
      if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a501a;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001807a501a;
      uVar2 = (pSVar3->fields)._size;
      if (uVar2 < (uint)pSVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if ((uint)pSVar4->max_length <= uVar2) goto code_r0x0001807a5020;
        *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar7;
      }
      else {
        System_Collections_Generic_List<bool>__AddWithResize
                  (pSVar3,iVar7,
                   *(MethodInfo_E377D0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70)
                  );
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 7);
    System_Collections_Generic_List<DataPoint<int>>__RemoveRange
              ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               gifData,0,7,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ScreenDescriptor;
    if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
      bVar8 = System_Collections_Generic_List<bool>__get_Item
                        (pSVar3,4,_Method_System_Collections_Generic_List<byte>_get_Item__);
      if ((bVar8 & 0x80) != 0) {
        pSVar3 = (System_Collections_Generic_List_T__o *)this->ScreenDescriptor;
        if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a501a;
        bVar8 = System_Collections_Generic_List<bool>__get_Item
                          (pSVar3,4,_Method_System_Collections_Generic_List<byte>_get_Item__);
        dVar10 = System_Math__Pow(2.0,(double)(byte)((bVar8 & 7) + 1));
        index = 0;
        iVar9 = (int)dVar10 * 3;
        if (0 < iVar9) {
          do {
            pSVar3 = (System_Collections_Generic_List_T__o *)this->ColorTable;
            iVar7 = System_Collections_Generic_List<bool>__get_Item
                              ((System_Collections_Generic_List_T__o *)gifData,index,
                               _Method_System_Collections_Generic_List<byte>_get_Item__);
            lVar6 = _Method_System_Collections_Generic_List<byte>_Add__;
            if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a501a;
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar4 = (pSVar3->fields)._items;
            if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001807a501a;
            uVar2 = (pSVar3->fields)._size;
            if (uVar2 < (uint)pSVar4->max_length) {
              (pSVar3->fields)._size = uVar2 + 1;
              if ((uint)pSVar4->max_length <= uVar2) {
code_r0x0001807a5020:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar7;
            }
            else {
              System_Collections_Generic_List<bool>__AddWithResize
                        (pSVar3,iVar7,
                         *(MethodInfo_E377D0 **)
                          (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
            }
            index = index + 1;
          } while (SBORROW4(index,iVar9) != index + (int)dVar10 * -3 < 0);
        }
        System_Collections_Generic_List<DataPoint<int>>__RemoveRange
                  ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                    *)gifData,0,iVar9,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
      }
      pSVar3 = (System_Collections_Generic_List_T__o *)this->ScreenDescriptor;
      if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
        bVar8 = System_Collections_Generic_List<bool>__get_Item
                          (pSVar3,4,_Method_System_Collections_Generic_List<byte>_get_Item__);
        if ((uint)(pSVar3->fields)._size < 5) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
        }
        pSVar4 = (pSVar3->fields)._items;
        if (pSVar4 == (System_Object_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        if ((uint)pSVar4->max_length < 5) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        *(byte *)((longlong)pSVar4->m_Items + 4) = bVar8 & 0x7f;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
code_r0x0001807a501a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a5240


int32_t GifMotion_GifClass__GetTypeOfNextBlock
                  (GifMotion_GifClass_o *__this,System_Collections_Generic_List_byte__o *gifData,
                  MethodInfo *method)

{
  code *pcVar1;
  byte bVar2;
  int32_t iVar3;
  
  if (gifData != (System_Collections_Generic_List_byte__o *)0x0) {
    bVar2 = System_Collections_Generic_List<bool>__get_Item
                      ((System_Collections_Generic_List_T__o *)gifData,0,
                       _Method_System_Collections_Generic_List<byte>_get_Item__);
    return (int32_t)bVar2;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7a4a30


void GifMotion_GifClass__AnalyzeImageDescriptor
               (GifMotion_GifClass_o *__this,System_Collections_Generic_List_byte__o *gifData,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  System_Object_array *pSVar4;
  System_Collections_Generic_List_byte__o *pSVar5;
  System_Byte_array *sourceArray;
  code *pcVar6;
  longlong lVar7;
  int8_t iVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int index;
  double dVar12;
  
  iVar11 = 0;
  if (gifData == (System_Collections_Generic_List_byte__o *)0x0) {
code_r0x0001807a4d8c:
    /*NullRef*/ THROW();
    return;
  }
  do {
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageDescriptor;
    iVar8 = System_Collections_Generic_List<bool>__get_Item
                      ((System_Collections_Generic_List_T__o *)gifData,iVar11,
                       _Method_System_Collections_Generic_List<byte>_get_Item__);
    lVar7 = _Method_System_Collections_Generic_List<byte>_Add__;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (pSVar3->fields)._items;
    if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001807a4d8c;
    uVar2 = (pSVar3->fields)._size;
    if (uVar2 < (uint)pSVar4->max_length) {
      (pSVar3->fields)._size = uVar2 + 1;
      if ((uint)pSVar4->max_length <= uVar2) goto code_r0x0001807a4d92;
      *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar8;
    }
    else {
      System_Collections_Generic_List<bool>__AddWithResize
                (pSVar3,iVar8,
                 *(MethodInfo_E377D0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < 10);
  System_Collections_Generic_List<DataPoint<int>>__RemoveRange
            ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             gifData,0,10,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
  pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageDescriptor;
  if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
  bVar9 = System_Collections_Generic_List<bool>__get_Item
                    (pSVar3,9,_Method_System_Collections_Generic_List<byte>_get_Item__);
  if ((bVar9 & 0x80) == 0) {
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ScreenDescriptor;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
    bVar9 = System_Collections_Generic_List<bool>__get_Item
                      (pSVar3,4,_Method_System_Collections_Generic_List<byte>_get_Item__);
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageDescriptor;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
    bVar10 = System_Collections_Generic_List<bool>__get_Item
                       (pSVar3,9,_Method_System_Collections_Generic_List<byte>_get_Item__);
    System_Collections_Generic_List<bool>__set_Item
              (pSVar3,9,bVar10 & 0xf8,_Method_System_Collections_Generic_List<byte>_set_Item__);
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageDescriptor;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
    bVar10 = System_Collections_Generic_List<bool>__get_Item
                       (pSVar3,9,_Method_System_Collections_Generic_List<byte>_get_Item__);
    System_Collections_Generic_List<bool>__set_Item
              (pSVar3,9,bVar9 & 7 | bVar10,_Method_System_Collections_Generic_List<byte>_set_Item__)
    ;
  }
  else {
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageDescriptor;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
    bVar9 = System_Collections_Generic_List<bool>__get_Item
                      (pSVar3,9,_Method_System_Collections_Generic_List<byte>_get_Item__);
    dVar12 = System_Math__Pow(2.0,(double)(byte)((bVar9 & 7) + 1));
    pSVar5 = this->ColorTable;
    if (pSVar5 == (System_Collections_Generic_List_byte__o *)0x0) goto code_r0x0001807a4d8c;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar11 = (int)dVar12 * 3;
    (pSVar5->fields)._size = 0;
    index = 0;
    if (0 < iVar11) {
      do {
        pSVar3 = (System_Collections_Generic_List_T__o *)this->ColorTable;
        iVar8 = System_Collections_Generic_List<bool>__get_Item
                          ((System_Collections_Generic_List_T__o *)gifData,index,
                           _Method_System_Collections_Generic_List<byte>_get_Item__);
        lVar7 = _Method_System_Collections_Generic_List<byte>_Add__;
        if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (pSVar3->fields)._items;
        if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001807a4d8c;
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
code_r0x0001807a4d92:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar8;
        }
        else {
          System_Collections_Generic_List<bool>__AddWithResize
                    (pSVar3,iVar8,
                     *(MethodInfo_E377D0 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        index = index + 1;
      } while (SBORROW4(index,iVar11) != index + (int)dVar12 * -3 < 0);
    }
    System_Collections_Generic_List<DataPoint<int>>__RemoveRange
              ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               gifData,0,iVar11,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
  }
  pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageDescriptor;
  if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a4d8c;
  bVar9 = System_Collections_Generic_List<bool>__get_Item
                    (pSVar3,9,_Method_System_Collections_Generic_List<byte>_get_Item__);
  System_Collections_Generic_List<bool>__set_Item
            (pSVar3,9,bVar9 | 0x80,_Method_System_Collections_Generic_List<byte>_set_Item__);
  if (gifData != (System_Collections_Generic_List_byte__o *)0x0) {
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageData;
    iVar8 = System_Collections_Generic_List<bool>__get_Item
                      ((System_Collections_Generic_List_T__o *)gifData,0,
                       _Method_System_Collections_Generic_List<byte>_get_Item__);
    lVar7 = _Method_System_Collections_Generic_List<byte>_Add__;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a5233;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (pSVar3->fields)._items;
    if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001807a5233;
    uVar2 = (pSVar3->fields)._size;
    if (uVar2 < (uint)pSVar4->max_length) {
      (pSVar3->fields)._size = uVar2 + 1;
      if ((uint)pSVar4->max_length <= uVar2) goto code_r0x0001807a5239;
      *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar8;
    }
    else {
      System_Collections_Generic_List<bool>__AddWithResize
                (pSVar3,iVar8,
                 *(MethodInfo_E377D0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
              ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               gifData,0,_Method_System_Collections_Generic_List<byte>_RemoveAt__);
    while (iVar8 = System_Collections_Generic_List<bool>__get_Item
                             ((System_Collections_Generic_List_T__o *)gifData,0,
                              _Method_System_Collections_Generic_List<byte>_get_Item__), iVar8 != 0)
    {
      bVar9 = System_Collections_Generic_List<bool>__get_Item
                        ((System_Collections_Generic_List_T__o *)gifData,0,
                         _Method_System_Collections_Generic_List<byte>_get_Item__);
      iVar11 = 0;
      do {
        pSVar5 = this->ImageData;
        iVar8 = System_Collections_Generic_List<bool>__get_Item
                          ((System_Collections_Generic_List_T__o *)gifData,iVar11,
                           _Method_System_Collections_Generic_List<byte>_get_Item__);
        if (pSVar5 == (System_Collections_Generic_List_byte__o *)0x0) goto code_r0x0001807a5233;
        FUN_18000aea0(pSVar5,iVar8,_Method_System_Collections_Generic_List<byte>_Add__);
        iVar11 = iVar11 + 1;
      } while (iVar11 <= (int)(uint)bVar9);
      System_Collections_Generic_List<DataPoint<int>>__RemoveRange
                ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                 gifData,0,bVar9 + 1,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
    }
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageData;
    iVar8 = System_Collections_Generic_List<bool>__get_Item
                      ((System_Collections_Generic_List_T__o *)gifData,0,
                       _Method_System_Collections_Generic_List<byte>_get_Item__);
    lVar7 = _Method_System_Collections_Generic_List<byte>_Add__;
    if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
code_r0x0001807a5239:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar8;
        }
        else {
          System_Collections_Generic_List<bool>__AddWithResize
                    (pSVar3,iVar8,
                     *(MethodInfo_E377D0 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        if ((gifData->fields)._size == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
        }
        iVar11 = (gifData->fields)._size + -1;
        (gifData->fields)._size = iVar11;
        if (0 < iVar11) {
          sourceArray = (gifData->fields)._items;
          System_Array__Copy((System_Array_o *)sourceArray,1,(System_Array_o *)sourceArray,0,iVar11);
        }
        piVar1 = &(gifData->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
code_r0x0001807a5233:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a5040


void GifMotion_GifClass__GetImageData
               (GifMotion_GifClass_o *__this,System_Collections_Generic_List_byte__o *gifData,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  System_Object_array *pSVar4;
  System_Collections_Generic_List_byte__o *pSVar5;
  System_Byte_array *sourceArray;
  code *pcVar6;
  longlong lVar7;
  int8_t iVar8;
  byte bVar9;
  int iVar10;
  
  if (gifData != (System_Collections_Generic_List_byte__o *)0x0) {
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageData;
    iVar8 = System_Collections_Generic_List<bool>__get_Item
                      ((System_Collections_Generic_List_T__o *)gifData,0,
                       _Method_System_Collections_Generic_List<byte>_get_Item__);
    lVar7 = _Method_System_Collections_Generic_List<byte>_Add__;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001807a5233;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (pSVar3->fields)._items;
    if (pSVar4 == (System_Object_array *)0x0) goto code_r0x0001807a5233;
    uVar2 = (pSVar3->fields)._size;
    if (uVar2 < (uint)pSVar4->max_length) {
      (pSVar3->fields)._size = uVar2 + 1;
      if ((uint)pSVar4->max_length <= uVar2) goto code_r0x0001807a5239;
      *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar8;
    }
    else {
      System_Collections_Generic_List<bool>__AddWithResize
                (pSVar3,iVar8,
                 *(MethodInfo_E377D0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    System_Collections_Generic_List<DataPoint<int>>__RemoveAt
              ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
               gifData,0,_Method_System_Collections_Generic_List<byte>_RemoveAt__);
    while( true ) {
      iVar8 = System_Collections_Generic_List<bool>__get_Item
                        ((System_Collections_Generic_List_T__o *)gifData,0,
                         _Method_System_Collections_Generic_List<byte>_get_Item__);
      if (iVar8 == 0) break;
      bVar9 = System_Collections_Generic_List<bool>__get_Item
                        ((System_Collections_Generic_List_T__o *)gifData,0,
                         _Method_System_Collections_Generic_List<byte>_get_Item__);
      iVar10 = 0;
      do {
        pSVar5 = this->ImageData;
        iVar8 = System_Collections_Generic_List<bool>__get_Item
                          ((System_Collections_Generic_List_T__o *)gifData,iVar10,
                           _Method_System_Collections_Generic_List<byte>_get_Item__);
        if (pSVar5 == (System_Collections_Generic_List_byte__o *)0x0) goto code_r0x0001807a5233;
        FUN_18000aea0(pSVar5,iVar8,_Method_System_Collections_Generic_List<byte>_Add__);
        iVar10 = iVar10 + 1;
      } while (iVar10 <= (int)(uint)bVar9);
      System_Collections_Generic_List<DataPoint<int>>__RemoveRange
                ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                 gifData,0,bVar9 + 1,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
    }
    pSVar3 = (System_Collections_Generic_List_T__o *)this->ImageData;
    iVar8 = System_Collections_Generic_List<bool>__get_Item
                      ((System_Collections_Generic_List_T__o *)gifData,0,
                       _Method_System_Collections_Generic_List<byte>_get_Item__);
    lVar7 = _Method_System_Collections_Generic_List<byte>_Add__;
    if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < (uint)pSVar4->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
code_r0x0001807a5239:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          *(int8_t *)((longlong)pSVar4->m_Items + (longlong)(int)uVar2) = iVar8;
        }
        else {
          System_Collections_Generic_List<bool>__AddWithResize
                    (pSVar3,iVar8,
                     *(MethodInfo_E377D0 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        if ((gifData->fields)._size == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
        }
        iVar10 = (gifData->fields)._size + -1;
        (gifData->fields)._size = iVar10;
        if (0 < iVar10) {
          sourceArray = (gifData->fields)._items;
          System_Array__Copy((System_Array_o *)sourceArray,1,(System_Array_o *)sourceArray,0,iVar10);
        }
        piVar1 = &(gifData->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
code_r0x0001807a5233:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a5500


void GifMotion_GifClass__ThrowAwayExtensionBlock
               (GifMotion_GifClass_o *__this,System_Collections_Generic_List_byte__o *gifData,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Byte_array *sourceArray;
  code *pcVar2;
  int8_t iVar3;
  byte bVar4;
  int length;
  int32_t count;
  
  if (gifData != (System_Collections_Generic_List_byte__o *)0x0) {
    count = 2;
    while( true ) {
      System_Collections_Generic_List<DataPoint<int>>__RemoveRange
                ((System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                 gifData,0,count,_Method_System_Collections_Generic_List<byte>_RemoveRange__);
      iVar3 = System_Collections_Generic_List<bool>__get_Item
                        ((System_Collections_Generic_List_T__o *)gifData,0,
                         _Method_System_Collections_Generic_List<byte>_get_Item__);
      if (iVar3 == 0) break;
      bVar4 = System_Collections_Generic_List<bool>__get_Item
                        ((System_Collections_Generic_List_T__o *)gifData,0,
                         _Method_System_Collections_Generic_List<byte>_get_Item__);
      count = bVar4 + 1;
    }
    if ((gifData->fields)._size == 0) {
      System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
    }
    length = (gifData->fields)._size + -1;
    (gifData->fields)._size = length;
    if (0 < length) {
      sourceArray = (gifData->fields)._items;
      System_Array__Copy((System_Array_o *)sourceArray,1,(System_Array_o *)sourceArray,0,length);
    }
    piVar1 = &(gifData->fields)._version;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7a55b0


void GifMotion_GifClass___ctor(GifMotion_GifClass_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_byte__o *pSVar1;
  
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  this->ColorTable = pSVar1;
  func_0x00018044ee10(&__this->fields,pSVar1);
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  this->GifSignature = pSVar1;
  func_0x00018044ee10(&this->GifSignature,pSVar1);
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  this->ImageData = pSVar1;
  func_0x00018044ee10(&this->ImageData,pSVar1);
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  this->ImageDescriptor = pSVar1;
  func_0x00018044ee10(&this->ImageDescriptor,pSVar1);
  pSVar1 = (System_Collections_Generic_List_byte__o *)
           func_0x00018044fd60(System_Collections_Generic_List<byte>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<byte>__ctor__);
  this->ScreenDescriptor = pSVar1;
  func_0x00018044ee10(&this->ScreenDescriptor,pSVar1);
  return;
}


