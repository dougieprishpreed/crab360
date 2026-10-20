// RVA 0x80eba0


void World_UI_ButtonStateVisualModifier__OnEnable
               (World_UI_ButtonStateVisualModifier_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Image_array *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [32];
  
  pUVar2 = this->_button;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  pUVar2 = this->_button;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    lVar7 = 0x30;
    if ((pUVar2->fields).super.m_Interactable == false) {
      lVar7 = 0x34;
    }
    uVar9 = 0;
    uVar1 = *(undefined4 *)((longlong)&__this->klass + lVar7);
    pUVar3 = this->_imagesToAffectAlpha;
    while (pUVar3 != (UnityEngine_UI_Image_array *)0x0) {
      if ((int)pUVar3->max_length <= (int)uVar9) {
        return;
      }
      pUVar3 = this->_imagesToAffectAlpha;
      if (pUVar3 == (UnityEngine_UI_Image_array *)0x0) break;
      if ((uint)pUVar3->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pUVar4 = pUVar3->m_Items[(int)uVar9];
      if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) break;
      puVar8 = (undefined4 *)
               (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                         (auStack_28,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
      uStack_38 = *puVar8;
      uStack_34 = puVar8[1];
      uStack_30 = puVar8[2];
      uStack_2c = uVar1;
      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                (pUVar4,&uStack_38,(pUVar4->klass->vtable)._23_set_color.method);
      uVar9 = uVar9 + 1;
      pUVar3 = this->_imagesToAffectAlpha;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80ed00


void World_UI_ButtonStateVisualModifier___ctor
               (World_UI_ButtonStateVisualModifier_o *__this,MethodInfo *method)

{
  this->_alphaWhenButtonEnabled = 1.0;
  this->_alphaWhenButtonDisabled = 0.39215687;
  return;
}


