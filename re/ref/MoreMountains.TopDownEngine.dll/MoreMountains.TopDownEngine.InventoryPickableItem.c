// RVA 0x20f4770


void MoreMountains_TopDownEngine_InventoryPickableItem__PickSuccess
               (MoreMountains_TopDownEngine_InventoryPickableItem_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
                                          (*(__this->klass->vtable)._17_Effects.methodPtr)
            (__this,(__this->klass->vtable)._17_Effects.method);
  return;
}


// RVA 0x20f44a0


void MoreMountains_TopDownEngine_InventoryPickableItem__Effects
               (MoreMountains_TopDownEngine_InventoryPickableItem_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_AudioClip_o *pUVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *original;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (bVar5) {
    pUVar3 = this->PickSfx;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pUVar3 = this->PickSfx;
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_1820f4769;
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_38,pUVar6);
      UStack_48.x = (pUVar7->fields).x;
      UStack_48.y = (pUVar7->fields).y;
      UStack_48.z = (pUVar7->fields).z;
      MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
                (pUVar3,0,(UnityEngine_Vector3_o *)&UStack_48,false,1.0,0,false,0.0,1.0,
                 (MoreMountains_Tools_MMTweenType_o *)0x0,false,(UnityEngine_AudioSource_o *)0x0,
                 (UnityEngine_Audio_AudioMixerGroup_o *)0x0,1.0,0.0,0.0,false,false,false,false,
                 false,false,0x80,1.0,1.0,0,0,1.0,500.0);
    }
    x = (UnityEngine_Object_o *)this->Effect;
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      original = this->Effect;
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_38,pUVar6);
        uVar1._0_4_ = (pUVar7->fields).x;
        uVar1._4_4_ = (pUVar7->fields).y;
        fVar2 = (pUVar7->fields).z;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_rotation
                             ((UnityEngine_Quaternion_o *)aUStack_38,pUVar6);
          aUStack_38[0].x = (pUVar8->fields).x;
          aUStack_38[0].y = (pUVar8->fields).y;
          aUStack_38[0].z = (pUVar8->fields).z;
          aUStack_38[0].w = (pUVar8->fields).w;
          UStack_48._0_8_ = uVar1;
          UStack_48.z = fVar2;
          UnityEngine_Object__Instantiate<object>
                    ((Il2CppObject *)original,(UnityEngine_Vector3_o *)&UStack_48,
                     (UnityEngine_Quaternion_o *)aUStack_38,
                     _Method_UnityEngine_Object_Instantiate<GameObject>__);
          return;
        }
      }
DAT_1820f4769:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20f47a0


void MoreMountains_TopDownEngine_InventoryPickableItem___ctor
               (MoreMountains_TopDownEngine_InventoryPickableItem_o *__this,MethodInfo *method)

{
  this->super.Quantity = 1;
  this->super.RemainingQuantity = 1;
  this->super.RequirePlayerTag = true;
  return;
}


