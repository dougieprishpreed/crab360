// RVA 0x204ac00


void MoreMountains_Tools_LightController__Initialization
               (MoreMountains_Tools_LightController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Light_o *pUVar3;
  MethodInfo *method_00;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  UnityEngine_Light_o *pUStack_38;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_Light_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_Light_o *)0x0;
  pUVar3 = this->TargetLight;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018204ae5d;
    pUVar3 = (UnityEngine_Light_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_01,_Method_UnityEngine_GameObject_GetComponent<Light>__);
    this->TargetLight = pUVar3;
    func_0x00018044ee10(&this->TargetLight);
  }
  pUVar3 = this->TargetLight;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pUVar3 = this->TargetLight;
    if (pUVar3 == (UnityEngine_Light_o *)0x0) goto code_r0x00018204ae5d;
    UnityEngine_Light__set_range(pUVar3,this->Range);
    pUVar3 = this->TargetLight;
    if (pUVar3 == (UnityEngine_Light_o *)0x0) goto code_r0x00018204ae5d;
    auStack_58._0_4_ = this->LightColor.fields.r;
    auStack_58._4_4_ = this->LightColor.fields.g;
    auStack_58._8_4_ = this->LightColor.fields.b;
    auStack_58._12_4_ = this->LightColor.fields.a;
    UnityEngine_Light__set_color(pUVar3,(UnityEngine_Color_o *)auStack_58);
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->TargetLights;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      method_00 = _Method_System_Collections_Generic_List<Light>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,__this_00,
                 (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<Light>_GetEnumerator__
                );
      auStack_28 = (undefined1  [8])auStack_48._0_8_;
      pvStack_20 = (void *)auStack_48._8_8_;
      pUStack_18 = pUStack_38;
      auStack_58._0_4_ = 0.0;
      auStack_58._4_4_ = 0.0;
      auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<Light>_MoveNext__);
        pUVar3 = pUStack_18;
        if (!bVar2) break;
        method_00 = (MethodInfo *)0x0;
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          if (pUVar3 == (UnityEngine_Light_o *)0x0) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          UnityEngine_Light__set_range(pUVar3,this->Range);
          auStack_48._0_8_ = *(undefined8 *)&this->LightColor.fields;
          auStack_48._8_8_ = *(undefined8 *)&this->LightColor.fields.b;
          method_00 = (MethodInfo *)0x0;
          UnityEngine_Light__set_color(pUVar3,(UnityEngine_Color_o *)auStack_48);
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<Light>_Dispose__,method_00);
    }
    return;
  }
code_r0x00018204ae5d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x204a9c0


void MoreMountains_Tools_LightController__ApplyLightSettings
               (MoreMountains_Tools_LightController_o *__this,MethodInfo *method)

{
  UnityEngine_Light_o *pUVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  UnityEngine_Light_o *pUStack_38;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  UnityEngine_Light_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pUStack_18 = (UnityEngine_Light_o *)0x0;
  pUVar1 = this->TargetLight;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->TargetLight;
    if (pUVar1 == (UnityEngine_Light_o *)0x0) goto code_r0x00018204abf9;
    UnityEngine_Light__set_intensity
              (pUVar1,this->Multiplier * this->Intensity);
    pUVar1 = this->TargetLight;
    if (pUVar1 == (UnityEngine_Light_o *)0x0) goto code_r0x00018204abf9;
    UnityEngine_Light__set_range(pUVar1,this->Range);
    pUVar1 = this->TargetLight;
    if (pUVar1 == (UnityEngine_Light_o *)0x0) goto code_r0x00018204abf9;
    auStack_58._0_4_ = this->LightColor.fields.r;
    auStack_58._4_4_ = this->LightColor.fields.g;
    auStack_58._8_4_ = this->LightColor.fields.b;
    auStack_58._12_4_ = this->LightColor.fields.a;
    UnityEngine_Light__set_color(pUVar1,(UnityEngine_Color_o *)auStack_58);
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->TargetLights;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      method_00 = _Method_System_Collections_Generic_List<Light>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,__this_00,
                 (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<Light>_GetEnumerator__
                );
      auStack_28 = (undefined1  [8])auStack_48._0_8_;
      pvStack_20 = (void *)auStack_48._8_8_;
      pUStack_18 = pUStack_38;
      auStack_58._0_4_ = 0.0;
      auStack_58._4_4_ = 0.0;
      auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<Light>_MoveNext__);
        pUVar1 = pUStack_18;
        if (!bVar3) break;
        method_00 = (MethodInfo *)0x0;
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          if (pUVar1 == (UnityEngine_Light_o *)0x0) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          UnityEngine_Light__set_intensity
                    (pUVar1,this->Multiplier * this->Intensity);
          UnityEngine_Light__set_range(pUVar1,this->Range);
          auStack_48._0_8_ = *(undefined8 *)&this->LightColor.fields;
          auStack_48._8_8_ = *(undefined8 *)&this->LightColor.fields.b;
          method_00 = (MethodInfo *)0x0;
          UnityEngine_Light__set_color(pUVar1,(UnityEngine_Color_o *)auStack_48);
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<Light>_Dispose__,method_00);
    }
    return;
  }
code_r0x00018204abf9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x204ae70


void MoreMountains_Tools_LightController___ctor
               (MoreMountains_Tools_LightController_o *__this,MethodInfo *method)

{
  this->Intensity = 1.0;
  this->Multiplier = 1.0;
  this->Range = 1.0;
  return;
}


