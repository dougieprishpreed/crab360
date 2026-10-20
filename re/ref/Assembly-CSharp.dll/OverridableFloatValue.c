// RVA 0x5c7f60


void OverridableFloatValue___ctor
               (OverridableFloatValue_o *__this,float startingValue,MethodInfo *method)

{
  undefined8 in_RDX;
  undefined8 in_R9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  
  if (DAT_184bddae2 == '\0') {
    il2cpp_init_metadata(&Method_AOverridableValue<float>__ctor__,in_RDX,method,in_R9,
                  CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    DAT_184bddae2 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             _Method_AOverridableValue<float>__ctor__);
  this->super._value = startingValue;
  return;
}


