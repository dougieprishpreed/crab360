// RVA 0x208c4e0


UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_7_o *
UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get
          (UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_7_o *__return_storage_ptr__
          ,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (cRam0000000184be70c2 == '\0') {
    il2cpp_init_metadata(&byte___TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_2EFCAD68C5066F440A7637563BB051F89D3A61CF3FFB478FDDFEDD694A526020
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_9301F3F114A5AAA5703B17C5737834EC416F2895397234834A83F16E3DC93F04
                 );
    cRam0000000184be70c2 = '\x01';
  }
  (__return_storage_ptr__->fields).FilePathsData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TypesData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TotalTypes = 0;
  (__return_storage_ptr__->fields).TotalFiles = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).IsEditorOnly = 0;
  pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x50f2);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_9301F3F114A5AAA5703B17C5737834EC416F2895397234834A83F16E3DC93F04
             );
  (__return_storage_ptr__->fields).FilePathsData = pSVar1;
  func_0x00018044ee10(__return_storage_ptr__,pSVar1);
  pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x3570);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_2EFCAD68C5066F440A7637563BB051F89D3A61CF3FFB478FDDFEDD694A526020
             );
  (__return_storage_ptr__->fields).TypesData = pSVar1;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).TypesData,pSVar1);
  (__return_storage_ptr__->fields).TotalFiles = 0xf5;
  (__return_storage_ptr__->fields).TotalTypes = 0x109;
  (__return_storage_ptr__->fields).IsEditorOnly = false;
  return __return_storage_ptr__;
}


