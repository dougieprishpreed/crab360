// RVA 0x76cce0


void CI_HttpClient_Core_HttpBase_<>c__DisplayClass12_0__<RaiseErrorResponse>b__0
               (CI_HttpClient_Core_HttpBase___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  System_Action_HttpResponseMessage__o *pSVar1;
  CI_HttpClient_Core_HttpBase_o *pCVar2;
  System_Exception_o *pSVar3;
  System_Net_HttpWebResponse_o *pSVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *pSVar8;
  System_Text_RegularExpressions_Match_o *pSVar9;
  System_Text_RegularExpressions_GroupCollection_o *pSVar10;
  System_Text_RegularExpressions_Capture_o *pSVar11;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar12;
  MethodInfo *in_R8;
  int32_t aiStackX_18 [2];
  
  pSVar1 = this->action;
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_HttpResponseMessage_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  pCVar2 = this->__4__this;
  if (pCVar2 == (CI_HttpClient_Core_HttpBase_o *)0x0) goto code_r0x00018076d136;
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)(pCVar2->fields)._request;
    func_0x00018044ee10(__this_00 + 1);
    pCVar2 = this->__4__this;
    if (pCVar2 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
      __this_00[1].monitor = (pCVar2->fields)._response;
      func_0x00018044ee10(&__this_00[1].monitor);
      __this_00[4].monitor = this->exception;
      func_0x00018044ee10(&__this_00[4].monitor);
      pCVar2 = this->__4__this;
      if (pCVar2 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
        pSVar3 = this->exception;
        pSVar4 = (pCVar2->fields)._response;
        aiStackX_18[0] = 0;
        if (pSVar4 == (System_Net_HttpWebResponse_o *)0x0) {
          if (pSVar3 != (System_Exception_o *)0x0) {
            pSVar8 = (System_String_o *)
                     (*(pSVar3->klass->vtable)._5_get_Message.methodPtr)
                               (pSVar3,(pSVar3->klass->vtable)._5_get_Message.method);
            if (pSVar8 != (System_String_o *)0x0) {
              bVar6 = System_String__Contains
                                (pSVar8,_Str_The_remote_server_returned_an_error_)
              ;
              if (!bVar6) goto code_r0x00018076cef6;
              aiStackX_18[0] = 0;
              pSVar8 = (System_String_o *)
                       (*(pSVar3->klass->vtable)._5_get_Message.methodPtr)
                                 (pSVar3,(pSVar3->klass->vtable)._5_get_Message.method);
              pSVar9 = System_Text_RegularExpressions_Regex__Match
                                 (pSVar8,_Str_____0_9_____);
              if (pSVar9 != (System_Text_RegularExpressions_Match_o *)0x0) {
                pSVar10 = (System_Text_RegularExpressions_GroupCollection_o *)
                          (*(pSVar9->klass->vtable)._5_get_Groups.methodPtr)(pSVar9);
                if (pSVar10 != (System_Text_RegularExpressions_GroupCollection_o *)0x0) {
                  iVar7 = System_Text_RegularExpressions_GroupCollection__get_Count
                                    (pSVar10);
                  if (iVar7 != 2) {
code_r0x00018076cef6:
                    iVar7 = 500;
                    goto code_r0x00018076cf10;
                  }
                  pSVar10 = (System_Text_RegularExpressions_GroupCollection_o *)
                            (*(pSVar9->klass->vtable)._5_get_Groups.methodPtr)
                                      (pSVar9,(pSVar9->klass->vtable)._5_get_Groups.method);
                  if (pSVar10 != (System_Text_RegularExpressions_GroupCollection_o *)0x0) {
                    pSVar11 = (System_Text_RegularExpressions_Capture_o *)
                              System_Text_RegularExpressions_GroupCollection__get_Item
                                        (pSVar10,1);
                    if (pSVar11 != (System_Text_RegularExpressions_Capture_o *)0x0) {
                      pSVar8 = System_Text_RegularExpressions_Capture__get_Value
                                         (pSVar11);
                      bVar6 = System_Int32__TryParse(pSVar8,aiStackX_18);
                      iVar7 = aiStackX_18[0];
                      if (bVar6) goto code_r0x00018076cf10;
                      goto code_r0x00018076cef6;
                    }
                    FUN_18044fdc0();
                  }
                  FUN_18044fdc0();
                }
                FUN_18044fdc0();
              }
              FUN_18044fdc0();
            }
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
code_r0x00018076d0ff:
          FUN_18044fdc0();
code_r0x00018076d104:
          FUN_18044fdc0();
code_r0x00018076d109:
          FUN_18044fdc0();
code_r0x00018076d10e:
          FUN_18044fdc0();
code_r0x00018076d113:
          FUN_18044fdc0();
code_r0x00018076d118:
          FUN_18044fdc0();
code_r0x00018076d11d:
          FUN_18044fdc0();
        }
        else {
          iVar7 = (*(pSVar4->klass->vtable)._16_get_StatusCode.methodPtr)
                            (pSVar4,(pSVar4->klass->vtable)._16_get_StatusCode.method);
code_r0x00018076cf10:
          *(int32_t *)&__this_00[3].monitor = iVar7;
          pCVar2 = this->__4__this;
          if (pCVar2 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
            pSVar3 = this->exception;
            pSVar4 = (pCVar2->fields)._response;
            if (pSVar4 == (System_Net_HttpWebResponse_o *)0x0) {
              if (pSVar3 == (System_Exception_o *)0x0) goto code_r0x00018076d118;
              pSVar8 = (System_String_o *)
                       (*(pSVar3->klass->vtable)._5_get_Message.methodPtr)
                                 (pSVar3,(pSVar3->klass->vtable)._5_get_Message.method);
              if (pSVar8 == (System_String_o *)0x0) goto code_r0x00018076d113;
              bVar6 = System_String__Contains
                                (pSVar8,_Str_The_remote_server_returned_an_error_)
              ;
              pSVar12 = _Str_Unknown;
              if (bVar6) {
                pSVar8 = (System_String_o *)
                         (*(pSVar3->klass->vtable)._5_get_Message.methodPtr)
                                   (pSVar3,(pSVar3->klass->vtable)._5_get_Message.method);
                pSVar9 = System_Text_RegularExpressions_Regex__Match
                                   (pSVar8,_Str____0_9_________);
                if (pSVar9 == (System_Text_RegularExpressions_Match_o *)0x0)
                goto code_r0x00018076d10e;
                pSVar10 = (System_Text_RegularExpressions_GroupCollection_o *)
                          (*(pSVar9->klass->vtable)._5_get_Groups.methodPtr)(pSVar9);
                if (pSVar10 == (System_Text_RegularExpressions_GroupCollection_o *)0x0)
                goto code_r0x00018076d109;
                iVar7 = System_Text_RegularExpressions_GroupCollection__get_Count
                                  (pSVar10);
                pSVar12 = _Str_Unknown;
                if (iVar7 == 2) {
                  pSVar10 = (System_Text_RegularExpressions_GroupCollection_o *)
                            (*(pSVar9->klass->vtable)._5_get_Groups.methodPtr)
                                      (pSVar9,(pSVar9->klass->vtable)._5_get_Groups.method);
                  if (pSVar10 == (System_Text_RegularExpressions_GroupCollection_o *)0x0)
                  goto code_r0x00018076d104;
                  pSVar11 = (System_Text_RegularExpressions_Capture_o *)
                            System_Text_RegularExpressions_GroupCollection__get_Item
                                      (pSVar10,1);
                  if (pSVar11 == (System_Text_RegularExpressions_Capture_o *)0x0)
                  goto code_r0x00018076d0ff;
                  pSVar12 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                            System_Text_RegularExpressions_Capture__get_Value
                                      (pSVar11);
                }
              }
            }
            else {
              pSVar12 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                        (*(pSVar4->klass->vtable)._17_get_StatusDescription.methodPtr)
                                  (pSVar4,(pSVar4->klass->vtable)._17_get_StatusDescription.method);
            }
            __this_00[4].klass = pSVar12;
            func_0x00018044ee10(__this_00 + 4,pSVar12);
            if (pSVar1 != (System_Action_HttpResponseMessage__o *)0x0) {
              (*(code *)(pSVar1->fields).super.super.invoke_impl)
                        ((pSVar1->fields).super.super.method_code,__this_00,
                         (pSVar1->fields).super.super.method);
              return;
            }
            goto code_r0x00018076d11d;
          }
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x00018076d136:
  /*NullRef*/ THROW();
  return;
}


