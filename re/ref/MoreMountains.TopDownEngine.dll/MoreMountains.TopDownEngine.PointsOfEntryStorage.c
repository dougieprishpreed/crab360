// RVA 0x20faf90


void MoreMountains_TopDownEngine_PointsOfEntryStorage___ctor
               (MoreMountains_TopDownEngine_PointsOfEntryStorage_o *__this,
               System_String_o *levelName,int32_t pointOfEntryIndex,int32_t facingDirection,
               MethodInfo *method)

{
  undefined4 in_register_00000084;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT44(in_register_00000084,pointOfEntryIndex));
  this->LevelName = levelName;
  func_0x00018044ee10(&__this->fields,levelName);
  this->FacingDirection = facingDirection;
  this->PointOfEntryIndex = pointOfEntryIndex;
  return;
}


