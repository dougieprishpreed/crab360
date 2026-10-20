// RVA 0x89f850


void BehaviorDesigner_Runtime_VariableSynchronizer_SynchronizedVariable___ctor
               (BehaviorDesigner_Runtime_VariableSynchronizer_SynchronizedVariable_o *__this,
               int32_t synchronizationType,bool setVariable,
               BehaviorDesigner_Runtime_Behavior_o *behavior,System_String_o *variableName,
               bool global,UnityEngine_Component_o *targetComponent,System_String_o *targetName,
               bool targetGlobal,MethodInfo *method)

{
  undefined7 in_register_00000081;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)CONCAT71(in_register_00000081,setVariable));
  this->synchronizationType = synchronizationType;
  this->setVariable = setVariable;
  this->behavior = behavior;
  func_0x00018044ee10(&this->behavior,behavior);
  this->variableName = variableName;
  func_0x00018044ee10(&this->variableName);
  this->global = global;
  this->targetComponent = targetComponent;
  func_0x00018044ee10(&this->targetComponent);
  this->targetName = targetName;
  func_0x00018044ee10(&this->targetName);
  this->targetGlobal = targetGlobal;
  return;
}


