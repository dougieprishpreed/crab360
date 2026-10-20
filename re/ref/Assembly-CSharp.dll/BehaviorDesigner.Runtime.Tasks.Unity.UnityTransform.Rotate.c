// RVA 0x766920


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Rotate__OnStart
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Rotate_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *go;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar3;
  
  __this_00 = this->targetGameObject;
  if (__this_00 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    go = (UnityEngine_GameObject_o *)
         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    x = (UnityEngine_Object_o *)
        BehaviorDesigner_Runtime_Tasks_Task__GetDefaultGameObject
                  ((BehaviorDesigner_Runtime_Tasks_Task_o *)__this,go);
    y = (UnityEngine_Object_o *)this->prevGameObject;
    bVar2 = UnityEngine_Object__op_Inequality(x,y);
    if (bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000180766a00;
      pUVar3 = (UnityEngine_Transform_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          _Method_UnityEngine_GameObject_GetComponent<Transform>__);
      this->targetTransform = pUVar3;
      func_0x00018044ee10(&this->targetTransform,pUVar3);
      this->prevGameObject = (UnityEngine_GameObject_o *)x;
      func_0x00018044ee10(&this->prevGameObject,x);
    }
    return;
  }
code_r0x000180766a00:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x766a10


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Rotate__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Rotate_o *__this,
                  MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Vector3Int_Fields UStack_28;
  UnityEngine_Vector3Int_Fields UStack_18;
  
  pUVar1 = this->targetTransform;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    __this_00 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                this->eulerAngles;
    if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
      pUVar1 = this->targetTransform;
      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                ((UnityEngine_Vector3Int_o *)&UStack_28,__this_00,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.m_X = UStack_28.m_X;
        UStack_18.m_Y = UStack_28.m_Y;
        UStack_18.m_Z = UStack_28.m_Z;
        UnityEngine_Transform__Rotate
                  (pUVar1,(UnityEngine_Vector3_o *)&UStack_18,this->relativeTo);
        return 2;
      }
    }
    /*NullRef*/ THROW();
    return iVar4;
  }
  UnityEngine_Debug__LogWarning(_Str_Transform_is_null);
  return 1;
}


// RVA 0x766830


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Rotate__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Translate_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  BehaviorDesigner_Runtime_SharedVector3_o *__this_00;
  
  this->targetGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->targetGameObject,0);
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.x;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  __this_00 = (BehaviorDesigner_Runtime_SharedVector3_o *)
              func_0x00018044fd60(BehaviorDesigner_Runtime_SharedVector3_TypeInfo);
  Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
            ((Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *)__this_00,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>__ctor__);
  if (__this_00 != (BehaviorDesigner_Runtime_SharedVector3_o *)0x0) {
    (__this_00->fields).super.mValue.fields.x = fVar4;
    (__this_00->fields).super.mValue.fields.y = fVar5;
    (__this_00->fields).super.mValue.fields.z = fVar1;
    this->translation = __this_00;
    func_0x00018044ee10(&this->translation,__this_00);
    this->relativeTo = 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x766b20


void BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Rotate___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_Translate_o *__this,
               MethodInfo *method)

{
  this->relativeTo = 1;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


