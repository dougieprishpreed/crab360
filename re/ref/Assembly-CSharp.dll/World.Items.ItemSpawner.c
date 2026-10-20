// RVA 0x61a8c0


bool World_Items_ItemSpawner__get_IsBasicFood
               (Unity_SpriteShape_External_LibTessDotNet_PriorityHeap_TValue__o *__this,
               MethodInfo_61A8C0 *method)

{
  return this->_size == 0;
}


// RVA 0x61a8a0


bool World_Items_ItemSpawner__get_HasFoodType(World_Items_ItemSpawner_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_itemType;
  if (iVar1 == 0) {
    return true;
  }
  return iVar1 == 1;
}


// RVA 0x61a7c0


void World_Items_ItemSpawner__ContinueAwake
               (World_MapGeneration_MapElements_MapElementSpawner_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    iVar2 = UnityEngine_Transform__GetSiblingIndex(__this_00);
    this->_transformSiblingIndex = iVar2;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61a7f0


System_Collections_IEnumerator_o *
World_Items_ItemSpawner__PrepareData(World_Items_ItemSpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_Items_ItemSpawner_<PrepareData>d__12_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x61a860


void World_Items_ItemSpawner___ctor(World_Items_ItemSpawner_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_foodType = 1;
  this->_customName = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->_customName);
  return;
}


