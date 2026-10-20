// RVA 0x7d9310


void ODD_Localization_ETableNameExt__SetReference
               (UnityEngine_Localization_LocalizedString_o *localizedString,int32_t tableName,
               UnityEngine_Localization_Tables_TableEntryReference_o *entry,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *tableCollectionName;
  UnityEngine_Localization_Tables_TableReference_o *pUVar2;
  System_Enum_o SStack_88;
  int32_t iStack_78;
  UnityEngine_Localization_Tables_TableEntryReference_o UStack_68;
  UnityEngine_Localization_Tables_TableReference_o UStack_48;
  UnityEngine_Localization_Tables_TableReference_o UStack_28;
  
  SStack_88.klass = (System_Enum_c *)ODD_Localization_ETableName_TypeInfo;
  SStack_88.monitor = (void *)0xffffffffffffffff;
  iStack_78 = tableName;
  tableCollectionName = System_Enum__ToString(&SStack_88);
  pUVar2 = UnityEngine_Localization_Tables_TableReference__op_Implicit
                     (&UStack_28,tableCollectionName);
  if (localizedString != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    UStack_68.fields.m_KeyId = (entry->fields).m_KeyId;
    UStack_68.fields.m_Key = (entry->fields).m_Key;
    UStack_68.fields.m_Valid = (entry->fields).m_Valid;
    UStack_68.fields._17_3_ = *(undefined3 *)&(entry->fields).field_0x11;
    UStack_68.fields._ReferenceType_k__BackingField = (entry->fields)._ReferenceType_k__BackingField
    ;
    UStack_48.fields.m_TableCollectionName = (pUVar2->fields).m_TableCollectionName;
    UStack_48.fields.m_Valid = (pUVar2->fields).m_Valid;
    UStack_48.fields._9_3_ = *(undefined3 *)&(pUVar2->fields).field_0x9;
    UStack_48.fields._ReferenceType_k__BackingField =
         (pUVar2->fields)._ReferenceType_k__BackingField;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._a =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._a;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._b =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._b;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._c =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._c;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._d =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._d;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._e =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._e;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._f =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._f;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._g =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._g;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._h =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._h;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._i =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._i;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._j =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._j;
    UStack_48.fields._TableCollectionNameGuid_k__BackingField.fields._k =
         (pUVar2->fields)._TableCollectionNameGuid_k__BackingField.fields._k;
    UnityEngine_Localization_LocalizedReference__SetReference
              ((UnityEngine_Localization_LocalizedReference_o *)localizedString,&UStack_48,
               &UStack_68);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


