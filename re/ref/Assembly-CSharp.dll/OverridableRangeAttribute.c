// RVA 0x5c8100


void OverridableRangeAttribute___ctor
               (Sirenix_OdinInspector_PropertySpaceAttribute_o *__this,float spaceBefore,
               float spaceAfter,MethodInfo *method)

{
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->SpaceBefore = spaceBefore;
  this->SpaceAfter = spaceAfter;
  return;
}


// RVA 0x5c80b0


void OverridableRangeAttribute___ctor
               (OverridableRangeAttribute_o *__this,int32_t min,int32_t max,MethodInfo *method)

{
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->Min = (float)min;
  this->Max = (float)max;
  return;
}


