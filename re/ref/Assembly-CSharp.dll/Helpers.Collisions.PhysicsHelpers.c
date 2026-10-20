// RVA 0x7e0200


bool Helpers_Collisions_PhysicsHelpers__SphereCastNonAllocSorted
               (UnityEngine_Vector2_o origin,UnityEngine_Vector2_o direction,float radius,
               float maxDistance,UnityEngine_RaycastHit2D_array **results,int32_t *numHits,
               int32_t layerMask,int32_t queryTriggerInteraction,MethodInfo *method)

{
  UnityEngine_RaycastHit2D_array *results_00;
  bool bVar1;
  int32_t iVar2;
  
  if (*(int *)&(Helpers_Collisions_PhysicsHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_Collisions_PhysicsHelpers_TypeInfo);
  }
  results_00 = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->
               RESUABLE_RAYCAST_HIT_RESULTS;
  iVar2 = UnityEngine_Physics2D__CircleCastNonAlloc
                    (origin,radius,direction,results_00,maxDistance,layerMask);
  *numHits = iVar2;
  if (iVar2 == 0) {
    if (*(int *)&(Helpers_Collisions_PhysicsHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Helpers_Collisions_PhysicsHelpers_TypeInfo);
    }
    *results = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->
               RESUABLE_EMPTY_RAYCAST_HIT_RESULTS;
    func_0x00018044ee10();
    bVar1 = false;
  }
  else {
    System_Array__Sort<RaycastHit2D>
              (Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->
               RESUABLE_RAYCAST_HIT_RESULTS,0,*numHits,
               (System_Collections_Generic_IComparer_T__o *)
               Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->RAYCAST_HIT_2D_COMPARER,
               _Method_System_Array_Sort<RaycastHit2D>__);
    *results = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->
               RESUABLE_RAYCAST_HIT_RESULTS;
    func_0x00018044ee10();
    bVar1 = true;
  }
  return bVar1;
}


// RVA 0x7e0050


bool Helpers_Collisions_PhysicsHelpers__OverlapSphereNonAllocSorted
               (UnityEngine_Vector3_o *position,float maxDistance,
               UnityEngine_Collider2D_array **results,int32_t *numHits,int32_t layerMask,
               int32_t queryTriggerInteraction,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Collider2D_array *results_00;
  Helpers_Collisions_Collider2DComparer_o *pHVar2;
  code *pcVar3;
  UnityEngine_Vector2_o point;
  float fVar4;
  bool bVar5;
  undefined1 uVar6;
  int32_t iVar7;
  
  fVar1 = (position->fields).y;
  if (*(int *)&(Helpers_Collisions_PhysicsHelpers_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Helpers_Collisions_PhysicsHelpers_TypeInfo);
  }
  results_00 = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->RESUABLE_COLLIDER_RESULTS;
  point.fields.y = fVar1;
  point.fields.x = (position->fields).x;
  iVar7 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                    (point,maxDistance,results_00,layerMask);
  *numHits = iVar7;
  if (iVar7 == 0) {
    if (*(int *)&(Helpers_Collisions_PhysicsHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Helpers_Collisions_PhysicsHelpers_TypeInfo);
    }
    *results = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->
               RESUABLE_EMPTY_COLLIDER_RESULTS;
    func_0x00018044ee10(results);
    bVar5 = false;
  }
  else {
    if (*(int *)&(Helpers_Collisions_PhysicsHelpers_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Helpers_Collisions_PhysicsHelpers_TypeInfo);
    }
    pHVar2 = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->COLLIDER_2D_COMPARER;
    if (pHVar2 == (Helpers_Collisions_Collider2DComparer_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
    fVar4 = (position->fields).y;
    fVar1 = (position->fields).z;
    (pHVar2->fields)._Origin_k__BackingField.fields.x = (position->fields).x;
    (pHVar2->fields)._Origin_k__BackingField.fields.y = fVar4;
    (pHVar2->fields)._Origin_k__BackingField.fields.z = fVar1;
    System_Array__Sort<object>
              ((System_Object_array *)
               Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->RESUABLE_COLLIDER_RESULTS,
               0,*numHits,
               (System_Collections_Generic_IComparer_T__o *)
               Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->COLLIDER_2D_COMPARER,
               _Method_System_Array_Sort<Collider2D>__);
    *results = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->RESUABLE_COLLIDER_RESULTS;
    func_0x00018044ee10(results);
    bVar5 = true;
  }
  return bVar5;
}


// RVA 0x7e03a0


void Helpers_Collisions_PhysicsHelpers___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Collisions_PhysicsHelpers_StaticFields *pHVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(Helpers_Collisions_RaycastHit2DComparer_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields->RAYCAST_HIT_2D_COMPARER =
       (Helpers_Collisions_RaycastHit2DComparer_o *)__this;
  pHVar3 = Helpers_Collisions_PhysicsHelpers_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pHVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pHVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


