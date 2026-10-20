// RVA 0x82bc00


UnityEngine_Sprite_o *
World_UI_GamepadInputData__get_Sprite(World_UI_GamepadInputData_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = World_UI_GameInput_TypeInfo->static_fields->_ActiveDeviceType_k__BackingField;
  if ((iVar1 != 1) && (iVar1 == 2)) {
    return this->_playStationSprite;
  }
  return this->_xboxSprite;
}


