// RVA 0x5bcd90


UnityEngine_Color_o *
ColourExt__CreateFromHtmlString
          (UnityEngine_Color_o *__return_storage_ptr__,System_String_o *htmlValue,MethodInfo *method
          )

{
  (__return_storage_ptr__->fields).r = 0.0;
  (__return_storage_ptr__->fields).g = 0.0;
  (__return_storage_ptr__->fields).b = 0.0;
  (__return_storage_ptr__->fields).a = 0.0;
  UnityEngine_ColorUtility__TryParseHtmlString(htmlValue,__return_storage_ptr__);
  return __return_storage_ptr__;
}


