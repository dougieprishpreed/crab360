// RVA 0x84fd40


void World_UI_Genetics_GeneticsMicrobeManager__Update
               (World_UI_Genetics_GeneticsMicrobeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_InputSystem_Mouse_o *pUVar2;
  UnityEngine_InputSystem_InputControl_Vector2__o *pUVar3;
  World_UI_Genetics_Microbe_o *__this_00;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  UnityEngine_Vector2_o UVar6;
  World_UI_Genetics_Microbe_array *pWVar7;
  UnityEngine_Rect_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Rect_o aUStack_68 [6];
  
  pUVar2 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar2 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (pUVar3 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
               (pUVar2->fields).super.super.m_Description.fields.m_Serial,
     pUVar3 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar6 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (pUVar3,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    if ((ABS(UVar6.fields.x) < this->_minMouseMovementNeededToAgitateMicrobes) &&
       (fStackX_1c = UVar6.fields.y,
       ABS(fStackX_1c) < this->_minMouseMovementNeededToAgitateMicrobes)) {
      return;
    }
    pUVar2 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
    if ((pUVar2 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
       (pUVar3 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                 (pUVar2->fields).super.super.m_Description.fields.m_Serial,
       pUVar3 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
      UVar6 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                        (pUVar3,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
      uVar10 = 0;
      pWVar7 = this->_microbes;
      fStackX_1c = UVar6.fields.y;
      if (pWVar7 != (World_UI_Genetics_Microbe_array *)0x0) {
        while( true ) {
          if ((int)pWVar7->max_length <= (int)uVar10) {
            return;
          }
          pWVar7 = this->_microbes;
          if (pWVar7 == (World_UI_Genetics_Microbe_array *)0x0) break;
          if ((uint)pWVar7->max_length <= uVar10) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_00 = pWVar7->m_Items[(int)uVar10];
          if ((__this_00 == (World_UI_Genetics_Microbe_o *)0x0) ||
             (pUVar4 = (__this_00->fields)._RectTransform_k__BackingField,
             pUVar4 == (UnityEngine_RectTransform_o *)0x0)) break;
          pUVar8 = UnityEngine_RectTransform__get_rect(aUStack_68,pUVar4);
          pUVar4 = (__this_00->fields)._RectTransform_k__BackingField;
          if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) break;
          fVar11 = (pUVar8->fields).m_Width;
          fVar1 = (pUVar8->fields).m_Height;
          pUVar9 = UnityEngine_Transform__get_position
                             (&UStack_78,(UnityEngine_Transform_o *)pUVar4);
          fVar12 = (pUVar9->fields).x - fVar11 * 0.5;
          if ((((fVar12 <= UVar6.fields.x) && (UVar6.fields.x < fVar12 + fVar11)) &&
              (fVar11 = (pUVar9->fields).y - fVar1 * 0.5, fVar11 <= fStackX_1c)) &&
             (fStackX_1c < fVar11 + fVar1)) {
            World_UI_Genetics_Microbe__Agitate(__this_00,UVar6);
          }
          pWVar7 = this->_microbes;
          uVar10 = uVar10 + 1;
          if (pWVar7 == (World_UI_Genetics_Microbe_array *)0x0) break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84fc90


bool World_UI_Genetics_GeneticsMicrobeManager__CheckForMouseMovement
               (World_UI_Genetics_GeneticsMicrobeManager_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_Mouse_o *pUVar1;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_Vector2_o UVar4;
  float fStackX_1c;
  
  pUVar1 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar1 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar1->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar4 = UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    if (this->_minMouseMovementNeededToAgitateMicrobes <= ABS(UVar4.fields.x)) {
      return true;
    }
    fStackX_1c = UVar4.fields.y;
    return this->_minMouseMovementNeededToAgitateMicrobes <= ABS(fStackX_1c);
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x84fa80


void World_UI_Genetics_GeneticsMicrobeManager__AgitateMicrobesAtMousePosition
               (World_UI_Genetics_GeneticsMicrobeManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_InputSystem_Mouse_o *pUVar2;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  World_UI_Genetics_Microbe_o *__this_01;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o directionOfAgitation;
  World_UI_Genetics_Microbe_array *pWVar5;
  UnityEngine_Rect_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Rect_o aUStack_68 [6];
  
  pUVar2 = UnityEngine_InputSystem_Mouse_TypeInfo->static_fields->_current_k__BackingField;
  if ((pUVar2 != (UnityEngine_InputSystem_Mouse_o *)0x0) &&
     (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                  (pUVar2->fields).super.super.m_Description.fields.m_Serial,
     __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    directionOfAgitation =
         UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                   (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    uVar8 = 0;
    pWVar5 = this->_microbes;
    fStackX_1c = directionOfAgitation.fields.y;
    if (pWVar5 != (World_UI_Genetics_Microbe_array *)0x0) {
      while( true ) {
        if ((int)pWVar5->max_length <= (int)uVar8) {
          return;
        }
        pWVar5 = this->_microbes;
        if (pWVar5 == (World_UI_Genetics_Microbe_array *)0x0) break;
        if ((uint)pWVar5->max_length <= uVar8) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        __this_01 = pWVar5->m_Items[(int)uVar8];
        if ((__this_01 == (World_UI_Genetics_Microbe_o *)0x0) ||
           (pUVar3 = (__this_01->fields)._RectTransform_k__BackingField,
           pUVar3 == (UnityEngine_RectTransform_o *)0x0)) break;
        pUVar6 = UnityEngine_RectTransform__get_rect(aUStack_68,pUVar3);
        pUVar3 = (__this_01->fields)._RectTransform_k__BackingField;
        if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) break;
        fVar9 = (pUVar6->fields).m_Width;
        fVar1 = (pUVar6->fields).m_Height;
        pUVar7 = UnityEngine_Transform__get_position
                           (&UStack_78,(UnityEngine_Transform_o *)pUVar3);
        fVar10 = (pUVar7->fields).x - fVar9 * 0.5;
        if ((((fVar10 <= directionOfAgitation.fields.x) &&
             (directionOfAgitation.fields.x < fVar10 + fVar9)) &&
            (fVar9 = (pUVar7->fields).y - fVar1 * 0.5, fVar9 <= fStackX_1c)) &&
           (fStackX_1c < fVar9 + fVar1)) {
          World_UI_Genetics_Microbe__Agitate(__this_01,directionOfAgitation);
        }
        pWVar5 = this->_microbes;
        uVar8 = uVar8 + 1;
        if (pWVar5 == (World_UI_Genetics_Microbe_array *)0x0) break;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x84fff0


void World_UI_Genetics_GeneticsMicrobeManager___ctor
               (World_UI_Genetics_GeneticsMicrobeManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_swimmableScreenBounds.fields.m_XMin = -20.0;
  this->_swimmableScreenBounds.fields.m_YMin = 50.0;
  this->_swimmableScreenBounds.fields.m_Width = 2000.0;
  this->_swimmableScreenBounds.fields.m_Height = 1030.0;
  return;
}


