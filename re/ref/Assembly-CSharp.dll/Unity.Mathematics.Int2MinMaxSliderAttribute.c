// RVA 0x7dc880


void Unity_Mathematics_Int2MinMaxSliderAttribute___ctor
               (Unity_Mathematics_Int2MinMaxSliderAttribute_o *__this,int32_t minValue,
               int32_t maxValue,bool showFields,MethodInfo *method)

{
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->MinValue = minValue;
  this->MaxValue = maxValue;
  this->ShowFields = showFields;
  return;
}


// RVA 0x7dc8b0


void Unity_Mathematics_Int2MinMaxSliderAttribute___ctor
               (Unity_Mathematics_Int2MinMaxSliderAttribute_o *__this,
               System_String_o *minValueGetter,int32_t maxValue,bool showFields,MethodInfo *method)

{
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->MinValueGetter = minValueGetter;
  func_0x00018044ee10(&this->MinValueGetter,minValueGetter);
  this->MaxValue = maxValue;
  this->ShowFields = showFields;
  return;
}


// RVA 0x7dc990


void Unity_Mathematics_Int2MinMaxSliderAttribute___ctor
               (Unity_Mathematics_Int2MinMaxSliderAttribute_o *__this,int32_t minValue,
               System_String_o *maxValueGetter,bool showFields,MethodInfo *method)

{
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->MinValue = minValue;
  this->MaxValueGetter = maxValueGetter;
  func_0x00018044ee10(&this->MaxValueGetter,maxValueGetter);
  this->ShowFields = showFields;
  return;
}


// RVA 0x7dc940


void Unity_Mathematics_Int2MinMaxSliderAttribute___ctor
               (Sirenix_OdinInspector_MinMaxSliderAttribute_o *__this,
               System_String_o *minValueGetter,System_String_o *maxValueGetter,bool showFields,
               MethodInfo *method)

{
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->MinValueGetter = minValueGetter;
  func_0x00018044ee10(&this->MinValueGetter,minValueGetter);
  this->MaxValueGetter = maxValueGetter;
  func_0x00018044ee10(&this->MaxValueGetter,maxValueGetter);
  this->ShowFields = showFields;
  return;
}


// RVA 0x7dc8f0


void Unity_Mathematics_Int2MinMaxSliderAttribute___ctor
               (Sirenix_OdinInspector_MinMaxSliderAttribute_o *__this,
               System_String_o *minMaxValueGetter,bool showFields,MethodInfo *method)

{
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->MinMaxValueGetter = minMaxValueGetter;
  func_0x00018044ee10(&this->MinMaxValueGetter,minMaxValueGetter);
  this->ShowFields = showFields;
  return;
}


