// RVA 0x200d180


UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_5_o *
UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get
          (UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_5_o *__return_storage_ptr__
          ,MethodInfo *method)

{
  System_Byte_array *pSVar1;
  
  if (cRam0000000184be6c58 == '\0') {
    il2cpp_init_metadata(&byte___TypeInfo);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_264A14884E4D879EB25FF885955696353A40CF5631EC766E57B52216D6D76C96
                 );
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_C7ECAE1904FCDE747AA315AEC81339F6A4E811BD55442B2A145778359B081F03
                 );
    cRam0000000184be6c58 = '\x01';
  }
  (__return_storage_ptr__->fields).FilePathsData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TypesData = (System_Byte_array *)0x0;
  (__return_storage_ptr__->fields).TotalTypes = 0;
  (__return_storage_ptr__->fields).TotalFiles = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).IsEditorOnly = 0;
  pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x823a);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_C7ECAE1904FCDE747AA315AEC81339F6A4E811BD55442B2A145778359B081F03
             );
  (__return_storage_ptr__->fields).FilePathsData = pSVar1;
  func_0x00018044ee10(__return_storage_ptr__,pSVar1);
  pSVar1 = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo,0x45a7);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar1,
             _Field_<PrivateImplementationDetails>_264A14884E4D879EB25FF885955696353A40CF5631EC766E57B52216D6D76C96
             );
  (__return_storage_ptr__->fields).TypesData = pSVar1;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).TypesData,pSVar1);
  (__return_storage_ptr__->fields).TotalFiles = 0x139;
  (__return_storage_ptr__->fields).TotalTypes = 0x199;
  (__return_storage_ptr__->fields).IsEditorOnly = false;
  return __return_storage_ptr__;
}


