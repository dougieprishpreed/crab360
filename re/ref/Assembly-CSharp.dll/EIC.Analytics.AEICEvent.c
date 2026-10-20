// RVA 0x7eef20


void EIC_Analytics_AEICEvent___ctor
               (EIC_Analytics_AEICEvent_o *__this,System_String_o *name,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  Il2CppObject *key;
  int32_t platformType;
  System_String_o *value;
  undefined8 unaff_RDI;
  
  Unity_Services_Analytics_Event___ctor
            ((Unity_Services_Analytics_Event_o *)__this,name);
  platformType = SteamManager__get_PlatformType((AK_Wwise_Event_o *)0x0,(MethodInfo *)name);
  value = PlatformSupport_PlatformTypeExt__ToStringFast(platformType);
  key = _Str_currentPlatform;
  if (DAT_184bef010 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__string>_set_Item__,
                  _Str_currentPlatform,value,0,unaff_RDI);
    DAT_184bef010 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->super.m_Strings;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary<object__object>__TryInsert
              (__this_00,key,(Il2CppObject *)value,1,
               *(MethodInfo_1863910 **)
                (*(longlong *)
                  (*(longlong *)
                    (_Method_System_Collections_Generic_Dictionary<string__string>_set_Item__ + 0x20
                    ) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


