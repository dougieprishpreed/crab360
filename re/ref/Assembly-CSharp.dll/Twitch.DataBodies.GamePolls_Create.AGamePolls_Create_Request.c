// RVA 0x5faad0


void Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request__set_DurationSeconds
               (Sirenix_Serialization_GlobalSerializationConfig_o *__this,int32_t value,
               MethodInfo *method)

{
  this->errorHandlingPolicy = value;
  return;
}


// RVA 0x6cae70


void Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request___ctor
               (Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_o *__this,
               int32_t controlMode,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               int32_t durationSeconds,MethodInfo *method)

{
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)pollEventIdentifier);
  this->_UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  this->_ControlMode_k__BackingField = controlMode;
  func_0x00018044ee10(&this->_UniqueId_k__BackingField);
  this->_RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  this->_EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  this->_DurationSeconds_k__BackingField = durationSeconds;
  return;
}


// RVA 0x6cae10


Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *
Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request__ToEventIdentifier
          (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *__return_storage_ptr__,
          Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  System_String_o *pSStackX_8;
  
  pSStackX_8 = this->_UniqueId_k__BackingField;
  func_0x00018044ee10(&pSStackX_8);
  iVar1 = this->_RunId_k__BackingField;
  iVar2 = this->_EventId_k__BackingField;
  (__return_storage_ptr__->fields)._RunId_k__BackingField = 0;
  (__return_storage_ptr__->fields)._EventId_k__BackingField = 0;
  (__return_storage_ptr__->fields)._UniqueId_k__BackingField = pSStackX_8;
  func_0x00018044ee10(__return_storage_ptr__);
  (__return_storage_ptr__->fields)._RunId_k__BackingField = iVar1;
  (__return_storage_ptr__->fields)._EventId_k__BackingField = iVar2;
  return __return_storage_ptr__;
}


