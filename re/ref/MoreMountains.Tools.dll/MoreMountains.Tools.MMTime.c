// RVA 0x20469c0


System_String_o *
MoreMountains_Tools_MMTime__FloatToTimeString
          (float t,bool displayHours,bool displayMinutes,bool displaySeconds,
          bool displayMilliseconds,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *arg2;
  System_Object_array *args;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 in_XMM0_Db;
  double dVar11;
  int aiStackX_10 [2];
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  undefined3 in_stack_00000029;
  
  iVar2 = (int)t / 0x3c;
  iVar9 = (int)t + ((int)t / 0x3c) * -0x3c;
  fVar10 = (float)FUN_1804e2b20(CONCAT44(in_XMM0_Db,t * 1000.0));
  dVar11 = (double)func_0x0001804e3410((double)fVar10);
  iVar8 = (int)dVar11;
  if ((displayMilliseconds & ((displayHours && displayMinutes) && displaySeconds)) != 0) {
    args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
    _displayMilliseconds = (int)t / 0xe10;
    pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&displayMilliseconds);
    if (args == (System_Object_array *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar6 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar7 = func_0x00018044f6f0();
      FUN_18044fd80(uVar7,0);
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
    if ((int)args->max_length != 0) {
      args->m_Items[0] = pIVar3;
      func_0x00018044ee10(args->m_Items,pIVar3);
      aiStackX_10[0] = iVar2;
      pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
      if ((pIVar3 != (Il2CppObject *)0x0) &&
         (lVar6 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class), lVar6 == 0))
      {
        uVar7 = func_0x00018044f6f0();
        FUN_18044fd80(uVar7,0);
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
      if (1 < (uint)args->max_length) {
        args->m_Items[1] = pIVar3;
        func_0x00018044ee10(args->m_Items + 1,pIVar3);
        aiStackX_18[0] = iVar9;
        pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
        if ((pIVar3 != (Il2CppObject *)0x0) &&
           (lVar6 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class), lVar6 == 0)
           ) {
          uVar7 = func_0x00018044f6f0();
          FUN_18044fd80(uVar7,0);
          pcVar1 = (code *)swi(3);
          pSVar4 = (System_String_o *)(*pcVar1)();
          return pSVar4;
        }
        if (2 < (uint)args->max_length) {
          args->m_Items[2] = pIVar3;
          func_0x00018044ee10(args->m_Items + 2,pIVar3);
          aiStackX_20[0] = iVar8;
          pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
          if ((pIVar3 != (Il2CppObject *)0x0) &&
             (lVar6 = func_0x00018044ee30(pIVar3,(((args->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar7 = func_0x00018044f6f0();
            FUN_18044fd80(uVar7,0);
            pcVar1 = (code *)swi(3);
            pSVar4 = (System_String_o *)(*pcVar1)();
            return pSVar4;
          }
          if (3 < (uint)args->max_length) {
            args->m_Items[3] = pIVar3;
            func_0x00018044ee10(args->m_Items + 3,pIVar3);
            pSVar4 = System_String__Format(_Str__0_00___1_00___2_00___3_D3_,args);
            return pSVar4;
          }
        }
      }
    }
    FUN_18044fdb0();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  aiStackX_10[0] = iVar9;
  if ((displayMilliseconds & ((!displayHours && displayMinutes) && displaySeconds)) == 0) {
    _displayMilliseconds = iVar9;
    if (((!displayHours && !displayMinutes) & displaySeconds & displayMilliseconds) != 0) {
      pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&displayMilliseconds);
      aiStackX_10[0] = iVar8;
      pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
      pSVar4 = System_String__Format(_Str__0_D2___1_D3_,pIVar3,pIVar5);
      return pSVar4;
    }
    if (((!displayHours && !displayMinutes) && displaySeconds) && (displayMilliseconds == false)) {
      pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&displayMilliseconds);
      pSVar4 = System_String__Format(_Str__0_00_,pIVar3);
      return pSVar4;
    }
    if ((!displaySeconds || (!displayHours || !displayMinutes)) || (displayMilliseconds != false)) {
      if ((displaySeconds && (!displayHours && displayMinutes)) && (displayMilliseconds == false)) {
        _displayMilliseconds = iVar2;
        pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&displayMilliseconds);
        pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
        pSVar4 = System_String__Format(_Str__0_00___1_00_,pIVar3,pIVar5);
        return pSVar4;
      }
      return (System_String_o *)0x0;
    }
    _displayMilliseconds = (int)t / 0xe10;
    pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&displayMilliseconds);
    aiStackX_10[0] = iVar2;
    pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
    aiStackX_18[0] = iVar9;
    arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
    pSVar4 = _Str__0_00___1_00___2_00_;
  }
  else {
    _displayMilliseconds = iVar2;
    pIVar3 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&displayMilliseconds);
    pIVar5 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
    aiStackX_18[0] = iVar8;
    arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
    pSVar4 = _Str__0_00___1_00___2_D3_;
  }
  pSVar4 = System_String__Format(pSVar4,pIVar3,pIVar5,arg2);
  return pSVar4;
}


// RVA 0x2046ec0


float MoreMountains_Tools_MMTime__TimeStringToFloat
                (System_String_o *timeInStringNotation,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_array *pSVar3;
  undefined8 uVar4;
  System_Exception_o *__this;
  System_String_o *message;
  float fVar5;
  float afStackX_8 [2];
  
  afStackX_8[0] = 0.0;
  if (timeInStringNotation != (System_String_o *)0x0) {
    if ((timeInStringNotation->fields)._stringLength != 0xc) {
      uVar4 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this = (System_Exception_o *)func_0x00018044fd60(uVar4);
      message = (System_String_o *)
                func_0x00018044faf0(&
                                    Str_The_time_in_the_TimeStringToFloat_method_must_be_specified_u
                                   );
      System_Exception___ctor(__this,message);
      uVar4 = func_0x00018044faf0(&Method_MoreMountains_Tools_MMTime_TimeStringToFloat__);
      FUN_18044fd80(__this,uVar4);
      pcVar1 = (code *)swi(3);
      fVar5 = (float)(*pcVar1)();
      return fVar5;
    }
    pSVar3 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,2);
    if (pSVar3 != (System_String_array *)0x0) {
      if ((int)pSVar3->max_length != 0) {
        pSVar3->m_Items[0] = _Str__;
        func_0x00018044ee10(pSVar3->m_Items);
        if (1 < (uint)pSVar3->max_length) {
          pSVar3->m_Items[1] = _Str__;
          func_0x00018044ee10(pSVar3->m_Items + 1);
          pSVar3 = System_String__Split(timeInStringNotation,pSVar3,0);
          if (pSVar3 == (System_String_array *)0x0) goto DAT_18204706d;
          if ((int)pSVar3->max_length != 0) {
            bVar2 = System_Single__TryParse(pSVar3->m_Items[0],afStackX_8);
            if (bVar2) {
              fVar5 = afStackX_8[0] * 3600.0 + 0.0;
            }
            else {
              fVar5 = 0.0;
            }
            if (1 < (uint)pSVar3->max_length) {
              bVar2 = System_Single__TryParse(pSVar3->m_Items[1],afStackX_8);
              if (bVar2) {
                fVar5 = fVar5 + afStackX_8[0] * 60.0;
              }
              if (2 < (uint)pSVar3->max_length) {
                bVar2 = System_Single__TryParse(pSVar3->m_Items[2],afStackX_8);
                if (bVar2) {
                  fVar5 = fVar5 + afStackX_8[0];
                }
                if (3 < (uint)pSVar3->max_length) {
                  bVar2 = System_Single__TryParse(pSVar3->m_Items[3],afStackX_8);
                  if (bVar2) {
                    fVar5 = fVar5 + afStackX_8[0] / 1000.0;
                  }
                  return fVar5;
                }
              }
            }
          }
        }
      }
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      fVar5 = (float)(*pcVar1)();
      return fVar5;
    }
  }
DAT_18204706d:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar5 = (float)(*pcVar1)();
  return fVar5;
}


