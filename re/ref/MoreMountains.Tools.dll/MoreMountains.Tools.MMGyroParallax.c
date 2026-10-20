// RVA 0x2016ba0


void MoreMountains_Tools_MMGyroParallax__Start
               (MoreMountains_Tools_MMGyroParallax_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMGyroscope__Start
            ((MoreMountains_Tools_MMGyroscope_o *)__this);
                                          (*(__this->klass->vtable)._7_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._7_Initialization.method);
  return;
}


// RVA 0x20162d0


void MoreMountains_Tools_MMGyroParallax__Initialization
               (MoreMountains_Tools_MMGyroParallax_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  MethodInfo *method_00;
  UnityEngine_Vector3_o UStack_60;
  UnityEngine_Vector3_o UStack_50;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Cams;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMGyroCam>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
             (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<MMGyroCam>_GetEnumerator__
            );
  auStack_28 = (undefined1  [8])auStack_40._0_8_;
  pvStack_20 = (void *)auStack_40._8_8_;
  pIStack_18 = pIStack_30;
  auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
  while( true ) {
    bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                       _Method_System_Collections_Generic_List_Enumerator<MMGyroCam>_MoveNext__);
    pIVar3 = pIStack_18;
    if (!bVar4) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<MMGyroCam>_Dispose__,method_00);
      return;
    }
    if (pIStack_18 == (Il2CppObject *)0x0) goto code_r0x00018201646e;
    if (pIStack_18[1].klass == (Il2CppClass *)0x0) break;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pIStack_18[1].klass);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
code_r0x000182016464:
      FUN_18044fdc0();
      break;
    }
    pUVar6 = UnityEngine_Transform__get_localEulerAngles(&UStack_60,pUVar5);
    fVar1 = (pUVar6->fields).z;
    pIVar3[4].klass = *(Il2CppClass **)&pUVar6->fields;
    *(float *)&pIVar3[4].monitor = fVar1;
    if (pIVar3[1].klass == (Il2CppClass *)0x0) {
code_r0x00018201645f:
      FUN_18044fdc0();
      goto code_r0x000182016464;
    }
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pIVar3[1].klass);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x00018201645f;
    }
    method_00 = (MethodInfo *)0x0;
    pUVar6 = UnityEngine_Transform__get_position(&UStack_50,pUVar5);
    fVar1 = (pUVar6->fields).z;
    *(undefined8 *)((longlong)&pIVar3[4].monitor + 4) = *(undefined8 *)&pUVar6->fields;
    *(float *)((longlong)&pIVar3[5].klass + 4) = fVar1;
  }
  FUN_18044fdc0();
code_r0x00018201646e:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2016bd0


void MoreMountains_Tools_MMGyroParallax__Update
               (MoreMountains_Tools_MMGyroParallax_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMGyroscope__Update
            ((MoreMountains_Tools_MMGyroscope_o *)__this);
                                          (*(__this->klass->vtable)._8_MoveCameras.methodPtr)
            (__this,(__this->klass->vtable)._8_MoveCameras.method);
  return;
}


// RVA 0x2016480


void MoreMountains_Tools_MMGyroParallax__MoveCameras
               (MoreMountains_Tools_MMGyroParallax_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  undefined8 uVar3;
  code *pcVar4;
  float fVar5;
  Il2CppObject *pIVar6;
  bool bVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Object_o *pUVar9;
  MethodInfo *method_00;
  float fVar10;
  float angle;
  undefined1 auStack_238 [16];
  Il2CppObject *pIStack_228;
  undefined1 auStack_220 [8];
  void *pvStack_218;
  Il2CppObject *pIStack_210;
  UnityEngine_Vector3_Fields UStack_208;
  Il2CppClass *pIStack_1f8;
  float fStack_1f0;
  UnityEngine_Vector3_Fields UStack_1e8;
  UnityEngine_Vector3_Fields UStack_1d8;
  UnityEngine_Vector3_Fields UStack_1c8;
  UnityEngine_Vector3_Fields UStack_1b8;
  UnityEngine_Vector3_Fields UStack_1a8;
  UnityEngine_Vector3_Fields UStack_198;
  undefined8 uStack_184;
  undefined8 uStack_174;
  UnityEngine_Vector3_o UStack_160;
  UnityEngine_Vector3_o UStack_150;
  UnityEngine_Vector3_o UStack_140;
  UnityEngine_Vector3_o UStack_130;
  UnityEngine_Vector3_o UStack_120;
  UnityEngine_Vector3_o UStack_110;
  UnityEngine_Vector3_o UStack_100;
  UnityEngine_Vector3_o UStack_f0;
  UnityEngine_Vector3_o UStack_e0;
  UnityEngine_Vector3_o UStack_d0;
  UnityEngine_Vector3_o UStack_c0;
  UnityEngine_Vector3_o aUStack_b0 [10];
  
  auStack_220 = (undefined1  [8])0x0;
  pvStack_218 = (void *)0x0;
  pIStack_210 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Cams;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMGyroCam>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_238,__this_00,
             (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<MMGyroCam>_GetEnumerator__
            );
  auStack_220 = (undefined1  [8])auStack_238._0_8_;
  pvStack_218 = (void *)auStack_238._8_8_;
  pIStack_210 = pIStack_228;
  auStack_238._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_238._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_220;
  while( true ) {
    bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_220,
                       _Method_System_Collections_Generic_List_Enumerator<MMGyroCam>_MoveNext__);
    pIVar6 = pIStack_210;
    if (!bVar7) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_220,
                 _Method_System_Collections_Generic_List_Enumerator<MMGyroCam>_Dispose__,method_00);
      return;
    }
    pUVar8 = MoreMountains_Tools_MMGyroscope__get_LerpedCalibratedGyroscopeGravity
                       (&UStack_160);
    fVar10 = (pUVar8->fields).x;
    uVar3._0_4_ = (pUVar8->fields).y;
    uVar3._4_4_ = (pUVar8->fields).z;
    uStack_184 = uVar3;
    if (0.0 < fVar10) {
      pUVar8 = MoreMountains_Tools_MMGyroscope__get_LerpedCalibratedGyroscopeGravity
                         (&UStack_150);
      if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x000182016b7f;
      uStack_174 = uVar3;
      angle = MoreMountains_Tools_MMMaths__Remap
                        ((pUVar8->fields).x,0.5,0.0,*(float *)&pIVar6[2].monitor,0.0);
      uVar3._0_4_ = (float)uStack_174;
    }
    else {
      angle = 0.0;
    }
    if (fVar10 < 0.0) break;
code_r0x0001820166a4:
    if (0.0 < (float)uVar3) {
      pUVar8 = MoreMountains_Tools_MMGyroscope__get_LerpedCalibratedGyroscopeGravity
                         (&UStack_130);
      if (pIVar6 != (Il2CppObject *)0x0) {
        fVar10 = MoreMountains_Tools_MMMaths__Remap
                           ((pUVar8->fields).y,0.5,0.0,*(float *)((longlong)&pIVar6[2].monitor + 4),
                            0.0);
        goto code_r0x000182016701;
      }
      goto code_r0x000182016b7a;
    }
    fVar10 = 0.0;
code_r0x000182016701:
    if (0.0 <= (float)uVar3) {
      if (pIVar6 != (Il2CppObject *)0x0) goto code_r0x000182016766;
      goto code_r0x000182016b75;
    }
    pUVar8 = MoreMountains_Tools_MMGyroscope__get_LerpedCalibratedGyroscopeGravity
                       (&UStack_120);
    if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x000182016b43;
    fVar10 = MoreMountains_Tools_MMMaths__Remap
                       ((pUVar8->fields).y,0.0,-0.5,0.0,*(float *)((longlong)&pIVar6[3].klass + 4));
code_r0x000182016766:
    if (pIVar6[1].klass == (Il2CppClass *)0x0) goto code_r0x000182016b70;
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pIVar6[1].klass);
    pUVar9 = (UnityEngine_Object_o *)pIVar6[3].monitor;
    bVar7 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      if ((UnityEngine_Transform_o *)pIVar6[3].monitor != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_localEulerAngles
                           (&UStack_110,(UnityEngine_Transform_o *)pIVar6[3].monitor);
        uVar3._0_4_ = (pUVar8->fields).z;
        fVar5 = (pUVar8->fields).y;
        this->_newAngles.fields.x = (pUVar8->fields).x;
        this->_newAngles.fields.y = fVar5;
        this->_newAngles.fields.z = (float)uVar3;
        this->_newAngles.fields.x = angle + this->_newAngles.fields.x;
        this->_newAngles.fields.z = fVar10 + this->_newAngles.fields.z;
        if ((UnityEngine_Transform_o *)pIVar6[3].monitor != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_position
                             (&UStack_100,(UnityEngine_Transform_o *)pIVar6[3].monitor);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            UStack_1e8.x = (pUVar8->fields).x;
            UStack_1e8.y = (pUVar8->fields).y;
            UStack_1e8.z = (pUVar8->fields).z;
            UnityEngine_Transform__set_position
                      (__this_01,(UnityEngine_Vector3_o *)&UStack_1e8);
            if ((UnityEngine_Transform_o *)pIVar6[3].monitor != (UnityEngine_Transform_o *)0x0) {
              pUVar8 = UnityEngine_Transform__get_localEulerAngles
                                 (&UStack_f0,(UnityEngine_Transform_o *)pIVar6[3].monitor);
              UStack_1d8.x = (pUVar8->fields).x;
              UStack_1d8.y = (pUVar8->fields).y;
              UStack_1d8.z = (pUVar8->fields).z;
              UnityEngine_Transform__set_localEulerAngles
                        (__this_01,(UnityEngine_Vector3_o *)&UStack_1d8);
              goto code_r0x000182016938;
            }
            goto code_r0x000182016b5c;
          }
          goto code_r0x000182016b61;
        }
        goto code_r0x000182016b66;
      }
      goto code_r0x000182016b6b;
    }
    uVar3._0_4_ = *(float *)&pIVar6[4].monitor;
    *(Il2CppClass **)&this->_newAngles.fields = pIVar6[4].klass;
    this->_newAngles.fields.z = (float)uVar3;
    this->_newAngles.fields.x = angle + this->_newAngles.fields.x;
    this->_newAngles.fields.z = fVar10 + this->_newAngles.fields.z;
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182016b48;
    UStack_208._0_8_ = *(undefined8 *)((longlong)&pIVar6[4].monitor + 4);
    UStack_208.z = *(float *)((longlong)&pIVar6[5].klass + 4);
    UnityEngine_Transform__set_position
              (__this_01,(UnityEngine_Vector3_o *)&UStack_208);
    pIStack_1f8 = pIVar6[4].klass;
    fStack_1f0 = *(float *)&pIVar6[4].monitor;
    UnityEngine_Transform__set_localEulerAngles
              (__this_01,(UnityEngine_Vector3_o *)&pIStack_1f8);
code_r0x000182016938:
    if (pIVar6[2].klass == (Il2CppClass *)0x0) goto code_r0x000182016b57;
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pIVar6[2].klass);
    if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182016b52;
    pUVar8 = UnityEngine_Transform__get_position(&UStack_e0,__this_02);
    uVar1._0_4_ = (pUVar8->fields).x;
    uVar1._4_4_ = (pUVar8->fields).y;
    uVar3._0_4_ = (pUVar8->fields).z;
    pUVar8 = UnityEngine_Transform__get_up(&UStack_d0,__this_02);
    UStack_1c8.x = (pUVar8->fields).x;
    UStack_1c8.y = (pUVar8->fields).y;
    UStack_1c8.z = (pUVar8->fields).z;
    UStack_1b8._0_8_ = uVar1;
    UStack_1b8.z = (float)uVar3;
    UnityEngine_Transform__RotateAround
              (__this_01,(UnityEngine_Vector3_o *)&UStack_1b8,(UnityEngine_Vector3_o *)&UStack_1c8,
               angle);
    pUVar8 = UnityEngine_Transform__get_position(&UStack_c0,__this_02);
    uVar2._0_4_ = (pUVar8->fields).x;
    uVar2._4_4_ = (pUVar8->fields).y;
    uVar3._0_4_ = (pUVar8->fields).z;
    pUVar8 = UnityEngine_Transform__get_right(aUStack_b0,__this_02);
    UStack_1a8.x = (pUVar8->fields).x;
    UStack_1a8.y = (pUVar8->fields).y;
    UStack_1a8.z = (pUVar8->fields).z;
    UStack_198._0_8_ = uVar2;
    UStack_198.z = (float)uVar3;
    UnityEngine_Transform__RotateAround
              (__this_01,(UnityEngine_Vector3_o *)&UStack_198,(UnityEngine_Vector3_o *)&UStack_1a8,
               fVar10);
    if (pIVar6[1].klass == (Il2CppClass *)0x0) goto code_r0x000182016b4d;
    pUVar9 = (UnityEngine_Object_o *)
             (**(code **)((longlong)((pIVar6[1].klass)->_1).image + 0x238))();
    method_00 = (MethodInfo *)0x0;
    bVar7 = UnityEngine_Object__op_Equality(pUVar9,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      pUVar9 = (UnityEngine_Object_o *)pIVar6[1].monitor;
      bVar7 = UnityEngine_Object__op_Inequality
                        (pUVar9,(UnityEngine_Object_o *)0x0);
      method_00 = (MethodInfo *)0x0;
      if (bVar7) {
        UnityEngine_Transform__LookAt
                  (__this_01,(UnityEngine_Transform_o *)pIVar6[1].monitor);
      }
      else {
        UnityEngine_Transform__LookAt
                  (__this_01,(UnityEngine_Transform_o *)pIVar6[2].klass);
      }
    }
  }
  pUVar8 = MoreMountains_Tools_MMGyroscope__get_LerpedCalibratedGyroscopeGravity
                     (&UStack_140);
  if (pIVar6 != (Il2CppObject *)0x0) {
    angle = MoreMountains_Tools_MMMaths__Remap
                      ((pUVar8->fields).x,0.0,-0.5,0.0,*(float *)&pIVar6[3].klass)
    ;
    goto code_r0x0001820166a4;
  }
  FUN_18044fdc0();
code_r0x000182016b43:
  FUN_18044fdc0();
code_r0x000182016b48:
  FUN_18044fdc0();
code_r0x000182016b4d:
  FUN_18044fdc0();
code_r0x000182016b52:
  FUN_18044fdc0();
code_r0x000182016b57:
  FUN_18044fdc0();
code_r0x000182016b5c:
  FUN_18044fdc0();
code_r0x000182016b61:
  FUN_18044fdc0();
code_r0x000182016b66:
  FUN_18044fdc0();
code_r0x000182016b6b:
  FUN_18044fdc0();
code_r0x000182016b70:
  FUN_18044fdc0();
code_r0x000182016b75:
  FUN_18044fdc0();
code_r0x000182016b7a:
  FUN_18044fdc0();
code_r0x000182016b7f:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x2016c00


void MoreMountains_Tools_MMGyroParallax___ctor
               (MoreMountains_Tools_MMGyroParallax_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->super._Clamps.fields.x = -1.0;
  this->super._Clamps.fields.y = 1.0;
  this->super._LerpSpeed = 1.0;
  return;
}


