// RVA 0x2017d80


void MoreMountains_Tools_MMPlotterGenerator__Awake
               (MoreMountains_Tools_MMPlotterGenerator_o *__this,MethodInfo *method)

{
  UnityEngine_Time__set_timeScale(0.0);
                                          (*(__this->klass->vtable)._5_GeneratePlotters.methodPtr)
            (__this,(__this->klass->vtable)._5_GeneratePlotters.method);
  return;
}


// RVA 0x2017db0


void MoreMountains_Tools_MMPlotterGenerator__GeneratePlotters
               (MoreMountains_Tools_MMPlotterGenerator_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMPlotter_o *original;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Type_o *pSVar5;
  longlong lVar6;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Transform_o *p;
  System_String_o *value;
  UnityEngine_Object_o *__this_01;
  UnityEngine_Material_o *pUVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  MoreMountains_Tools_TransformExtensions__MMDestroyAllChildren(pUVar4);
  handle = MoreMountains_Tools_MMTweenDefinitions_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (pSVar5 != (System_Type_o *)0x0) {
    lVar6 = (*(pSVar5->klass->vtable)._106_unknown.methodPtr)(pSVar5,0x18);
    if (lVar6 != 0) {
      bVar9 = false;
      iVar10 = 0;
      fVar11 = 0.0;
      iVar8 = 0;
      while( true ) {
        if (*(int *)(lVar6 + 0x18) <= iVar10) {
          return;
        }
        fVar1 = this->Spacing.fields.x;
        this->_position.fields.y = fVar11;
        this->_position.fields.x = (float)iVar8 * fVar1;
        original = this->PlotterPrefab;
        __this_00 = (UnityEngine_Component_o *)
                    UnityEngine_Object__Instantiate<object>
                              ((Il2CppObject *)original,
                               _Method_UnityEngine_Object_Instantiate<MMPlotter>__);
        if (__this_00 == (UnityEngine_Component_o *)0x0) break;
        pUVar4 = UnityEngine_Component__get_transform(__this_00);
        p = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
        UnityEngine_Transform__set_parentInternal(pUVar4,p);
        pUVar4 = UnityEngine_Component__get_transform(__this_00);
        if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
        aUStack_48[0].fields.x = this->_position.fields.x;
        aUStack_48[0].fields.y = this->_position.fields.y;
        aUStack_48[0].fields.z = 0.0;
        UnityEngine_Transform__set_localPosition(pUVar4,aUStack_48);
        *(int *)&__this_00[1].fields.super.m_CachedPtr = iVar10;
        value = (System_String_o *)(*(code *)__this_00->klass[1]._1.byval_arg.data)(__this_00);
        __this_01 = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject(__this_00);
        if (__this_01 == (UnityEngine_Object_o *)0x0) break;
        UnityEngine_Object__set_name(__this_01,value);
        if (value == (System_String_o *)0x0) break;
        pUVar7 = this->LinearMaterial;
        bVar3 = System_String__Contains(value,_Str_Linear);
        if (bVar3) {
          pUVar7 = this->LinearMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Quadratic);
        if (bVar3) {
          pUVar7 = this->QuadraticMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Cubic);
        if (bVar3) {
          pUVar7 = this->CubicMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Quartic);
        if (bVar3) {
          pUVar7 = this->QuarticMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Quintic);
        if (bVar3) {
          pUVar7 = this->QuinticMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Sinusoidal);
        if (bVar3) {
          pUVar7 = this->SinusoidalMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Bounce);
        if (bVar3) {
          pUVar7 = this->BounceMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Overhead);
        if (bVar3) {
          pUVar7 = this->OverheadMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Exponential);
        if (bVar3) {
          pUVar7 = this->ExponentialMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Elastic);
        if (bVar3) {
          pUVar7 = this->ElasticMaterial;
        }
        bVar3 = System_String__Contains(value,_Str_Circular);
        if (bVar3) {
          pUVar7 = this->CircularMaterial;
        }
        (*(code *)__this_00->klass[1]._1.nestedTypes)(__this_00,pUVar7);
        (*(code *)__this_00->klass[1]._1.image)(__this_00,__this_00->klass[1]._1.gc_desc);
        (*(code *)__this_00->klass[1]._1.interopData)(__this_00,__this_00->klass[1]._1.klass);
        if (iVar8 < this->RowLength + -1) {
          iVar10 = iVar10 + 1;
          iVar8 = iVar8 + 1;
        }
        else {
          iVar8 = 0;
          bVar9 = (bool)(bVar9 ^ 1);
          if (bVar9) {
            fVar11 = fVar11 + this->Spacing.fields.y;
            iVar10 = iVar10 + 1;
            iVar8 = 0;
          }
          else {
            fVar11 = fVar11 + this->VerticalOddSpacing +
                              this->Spacing.fields.y;
            iVar10 = iVar10 + 1;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


