// RVA 0x2106410


void MoreMountains_TopDownEngine_TopDownCinemachineZone2D__Awake
               (MoreMountains_TopDownEngine_TopDownCinemachineZone2D_o *__this,MethodInfo *method)

{
  Unity_Cinemachine_CinemachineCamera_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_CinemachineCameraController_o *pMVar3;
  
  if (cRam0000000184be74c4 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentAroundOrAdd<CinemachineCameraController>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    cRam0000000184be74c4 = '\x01';
  }
  MoreMountains_Tools_MMCinemachineZone__Awake
            ((MoreMountains_Tools_MMCinemachineZone_o *)__this);
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    return;
  }
  __this_00 = this->super.super.VirtualCamera;
  if (__this_00 != (Unity_Cinemachine_CinemachineCamera_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this_00);
    pMVar3 = (MoreMountains_TopDownEngine_CinemachineCameraController_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentAroundOrAdd<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentAroundOrAdd<CinemachineCameraController>__
                       );
    this->_cinemachineCameraController = pMVar3;
    func_0x00018044ee10(&this->_cinemachineCameraController,pMVar3);
    pMVar3 = this->_cinemachineCameraController;
    if (pMVar3 != (MoreMountains_TopDownEngine_CinemachineCameraController_o *)0x0) {
      (pMVar3->fields).ConfineCameraToLevelBounds = false;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21064f0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_TopDownCinemachineZone2D__EnableCamera
          (MoreMountains_TopDownEngine_TopDownCinemachineZone2D_o *__this,bool state,int32_t frames,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  int32_t iVar1;
  undefined4 in_register_00000084;
  
  iVar1 = frames;
  if (cRam0000000184be74c5 == '\0') {
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownCinemachineZone2D_<EnableCamera>d__4_TypeInfo)
    ;
    cRam0000000184be74c5 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_TopDownCinemachineZone2D_<EnableCamera>d__4_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)CONCAT44(in_register_00000084,iVar1));
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(bool *)&__this_00[2].monitor = state;
  *(int32_t *)((longlong)&__this_00[2].monitor + 4) = frames;
  return __this_00;
}


// RVA 0x2106570


bool MoreMountains_TopDownEngine_TopDownCinemachineZone2D__TestCollidingGameObject
               (MoreMountains_TopDownEngine_TopDownCinemachineZone2D_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  
  if (cRam0000000184be74c6 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be74c6 = '\x01';
  }
  if (this->RequiresPlayerCharacter == false) {
    return true;
  }
  pMVar4 = (MoreMountains_TopDownEngine_Character_o *)
           MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                     (collider,
                      _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                     );
  this->_character = pMVar4;
  func_0x00018044ee10(&this->_character);
  pMVar4 = this->_character;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    pMVar4 = this->_character;
    if (pMVar4 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    if ((pMVar4->fields).CharacterType == 0) {
      return true;
    }
  }
  return false;
}


// RVA 0x2106670


void MoreMountains_TopDownEngine_TopDownCinemachineZone2D___ctor
               (MoreMountains_TopDownEngine_TopDownCinemachineZone2D_o *__this,MethodInfo *method)

{
  this->RequiresPlayerCharacter = true;
  this->super.super.EnabledPriority = 10;
  this->super.super.DrawGizmos = true;
  return;
}


// RVA 0x2106660


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_TopDownCinemachineZone2D__<>n__0
          (MoreMountains_TopDownEngine_TopDownCinemachineZone3D_o *__this,bool state,int32_t frames,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  undefined7 in_register_00000011;
  int32_t iVar1;
  undefined4 in_register_00000084;
  
  iVar1 = frames;
  if (DAT_184be6d7d == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMCinemachineZone_<EnableCamera>d__28_TypeInfo,
                  CONCAT71(in_register_00000011,state),frames,0);
    DAT_184be6d7d = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMCinemachineZone_<EnableCamera>d__28_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)CONCAT44(in_register_00000084,iVar1));
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(bool *)((longlong)&__this_00[2].monitor + 4) = state;
  *(int32_t *)&__this_00[2].monitor = frames;
  return __this_00;
}


