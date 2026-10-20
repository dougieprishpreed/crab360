// RVA 0x5db060


UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_o *
UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get
          (UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_o *__return_storage_ptr__,
          MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (cRam0000000184bddbe6 == '\0') {
    il2cpp_init_metadata(&byte___TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_4443D95ADFA11188824D2FB9AC7ACF65DF56EAA85EC3B4F393EAD5D5C6EE8BDE
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_79BC37F031092A649DCCB1022633BBE33871474E7D7864C7BB3213076F6F4CA9
                 );
    cRam0000000184bddbe6 = '\x01';
  }
  (__return_storage_ptr__->fields).FilePathsData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TypesData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TotalTypes = 0;
  (__return_storage_ptr__->fields).TotalFiles = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).IsEditorOnly = 0;
  pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x29720);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_4443D95ADFA11188824D2FB9AC7ACF65DF56EAA85EC3B4F393EAD5D5C6EE8BDE
             );
  (__return_storage_ptr__->fields).FilePathsData = pSVar1;
  func_0x00018044ee10(__return_storage_ptr__,pSVar1);
  pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x20cbc);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_79BC37F031092A649DCCB1022633BBE33871474E7D7864C7BB3213076F6F4CA9
             );
  (__return_storage_ptr__->fields).TypesData = pSVar1;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).TypesData,pSVar1);
  (__return_storage_ptr__->fields).TotalFiles = 0x873;
  (__return_storage_ptr__->fields).TotalTypes = 0x97e;
  (__return_storage_ptr__->fields).IsEditorOnly = false;
  return __return_storage_ptr__;
}


