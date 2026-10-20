// RVA 0x2040640


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMMovement__MoveFromTo
          (UnityEngine_GameObject_o *movingObject,UnityEngine_Vector3_o *pointA,
          UnityEngine_Vector3_o *pointB,float duration,UnityEngine_AnimationCurve_o *curve,
          MethodInfo *method)

{
  System_Collections_IEnumerator_c *pSVar1;
  float fVar2;
  float fVar3;
  System_Collections_IEnumerator_o *__this;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)pointB;
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMMovement_<MoveFromTo>d__0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method_00);
  *(undefined4 *)&__this[1].klass = 0;
  __this[4].monitor = movingObject;
  func_0x00018044ee10(&__this[4].monitor,movingObject);
  fVar2 = (pointA->fields).z;
  fVar3 = (pointB->fields).z;
  *(undefined8 *)((longlong)&__this[2].klass + 4) = *(undefined8 *)&pointA->fields;
  pSVar1 = *(System_Collections_IEnumerator_c **)&pointB->fields;
  *(float *)((longlong)&__this[2].monitor + 4) = fVar2;
  __this[3].klass = pSVar1;
  *(float *)&__this[3].monitor = fVar3;
  *(float *)&__this[2].klass = duration;
  __this[4].klass = (System_Collections_IEnumerator_c *)curve;
  func_0x00018044ee10(__this + 4);
  return __this;
}


// RVA 0x2040560


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMMovement__AnimateScale
          (UnityEngine_Transform_o *targetTransform,UnityEngine_Vector3_o *vector,float duration,
          UnityEngine_AnimationCurve_o *curveX,UnityEngine_AnimationCurve_o *curveY,
          UnityEngine_AnimationCurve_o *curveZ,float multiplier,MethodInfo *method)

{
  float fVar1;
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMMovement_<AnimateScale>d__1_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)targetTransform;
  func_0x00018044ee10(__this + 2,targetTransform);
  fVar1 = (vector->fields).z;
  *(undefined8 *)((longlong)&__this[4].klass + 4) = *(undefined8 *)&vector->fields;
  *(float *)((longlong)&__this[4].monitor + 4) = fVar1;
  *(float *)&__this[4].klass = duration;
  __this[2].monitor = curveX;
  func_0x00018044ee10(&__this[2].monitor,curveX);
  __this[3].klass = (System_Collections_IEnumerator_c *)curveY;
  func_0x00018044ee10(__this + 3);
  __this[3].monitor = curveZ;
  func_0x00018044ee10(&__this[3].monitor);
  *(float *)&__this[5].klass = multiplier;
  return __this;
}


// RVA 0x2040480


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMMovement__AnimateRotation
          (UnityEngine_Transform_o *targetTransform,UnityEngine_Vector3_o *vector,float duration,
          UnityEngine_AnimationCurve_o *curveX,UnityEngine_AnimationCurve_o *curveY,
          UnityEngine_AnimationCurve_o *curveZ,float multiplier,MethodInfo *method)

{
  float fVar1;
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMMovement_<AnimateRotation>d__2_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  __this[2].klass = (System_Collections_IEnumerator_c *)targetTransform;
  func_0x00018044ee10(__this + 2,targetTransform);
  fVar1 = (vector->fields).z;
  *(undefined8 *)((longlong)&__this[4].klass + 4) = *(undefined8 *)&vector->fields;
  *(float *)((longlong)&__this[4].monitor + 4) = fVar1;
  *(float *)&__this[4].klass = duration;
  __this[2].monitor = curveX;
  func_0x00018044ee10(&__this[2].monitor,curveX);
  __this[3].klass = (System_Collections_IEnumerator_c *)curveY;
  func_0x00018044ee10(__this + 3);
  __this[3].monitor = curveZ;
  func_0x00018044ee10(&__this[3].monitor);
  *(float *)&__this[5].klass = multiplier;
  return __this;
}


