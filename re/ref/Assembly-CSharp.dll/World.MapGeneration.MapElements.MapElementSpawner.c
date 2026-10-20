// RVA 0x64a000


System_Collections_IEnumerator_o *
World_MapGeneration_MapElements_MapElementSpawner__PrepareData
          (World_MapGeneration_MapElements_MapElementSpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapElements_MapElementSpawner_<PrepareData>d__6_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x64a070


void World_MapGeneration_MapElements_MapElementSpawner___ctor
               (World_MapGeneration_MapElements_MapElementSpawner_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_mapElement = 0x96;
  this->_customName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->_customName);
  return;
}


