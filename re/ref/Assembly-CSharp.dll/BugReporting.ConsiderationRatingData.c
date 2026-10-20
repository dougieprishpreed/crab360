// RVA 0x7f3190


void BugReporting_ConsiderationRatingData___ctor
               (BugReporting_ConsiderationRatingData_o *__this,IMonoBehaviour_o *entity,float score,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  System_String_o *pSVar3;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (entity == (IMonoBehaviour_o *)0x0) {
    this->TargetName = _Str__;
    pSVar3 = _Str__;
  }
  else {
    lVar2 = FUN_180003600(1,IMonoBehaviour_TypeInfo,entity);
    if (lVar2 == 0) {
      /*NullRef*/ THROW();
      return;
    }
    pSVar3 = (System_String_o *)func_0x00018347d990(lVar2,0);
    this->TargetName = pSVar3;
  }
  func_0x00018044ee10(&__this->fields,pSVar3);
  this->Score = score;
  return;
}


