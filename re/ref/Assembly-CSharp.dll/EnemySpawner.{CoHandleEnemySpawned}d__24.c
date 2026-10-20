// RVA 0x71a4c0


bool World_Characters_Enemies_EnemySpawner_<CoHandleEnemySpawned>d__24__MoveNext
               (World_Characters_Enemies_EnemySpawner__CoHandleEnemySpawned_d__24_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  Il2CppClass *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Object_o *__this_01;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Transform_o *__this_02;
  System_Type_o *arg0;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  MethodInfo *in_R8;
  undefined4 auStackX_8 [2];
  
  uVar1 = this->__1__state;
  if (uVar1 < 6) {
    __this_00 = (Il2CppClass *)this->__4__this;
    switch(uVar1) {
    case 0:
      this->__1__state = -1;
      if (__this_00 != (Il2CppClass *)0x0) {
        if ((__this_00->_1).klass == (Il2CppClass *)0x0) {
          return false;
        }
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00);
        if ((__this_00->_1).klass != (Il2CppClass *)0x0) {
          __this_01 = (UnityEngine_Object_o *)FUN_180003600(1);
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00);
          if ((((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
               (pSVar8 = (System_String_o *)func_0x00018347d990(pUVar6,0),
               __this_01 != (UnityEngine_Object_o *)0x0)) &&
              (UnityEngine_Object__set_name(__this_01,pSVar8),
              (__this_00->_1).klass != (Il2CppClass *)0x0)) &&
             (((__this_02 = (UnityEngine_Transform_o *)FUN_180003600(0),
               pUVar5 != (UnityEngine_Transform_o *)0x0 &&
               (pUVar5 = UnityEngine_Transform__get_parent(pUVar5),
               __this_02 != (UnityEngine_Transform_o *)0x0)) &&
              ((UnityEngine_Transform__SetParent(__this_02,pUVar5,true),
               (__this_00->_1).klass != (Il2CppClass *)0x0 &&
               (pUVar5 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
               pUVar5 != (UnityEngine_Transform_o *)0x0)))))) {
            UnityEngine_Transform__SetSiblingIndex
                      (pUVar5,*(int32_t *)((longlong)&(__this_00->_1).interopData + 4));
            this->__2__current = (Il2CppObject *)0x0;
            func_0x00018044ee10(&this->__2__current,0);
            this->__1__state = 1;
            return true;
          }
        }
      }
code_r0x00018071a868:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    case 1:
      this->__1__state = -1;
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    case 2:
      this->__1__state = -1;
      if (__this_00 == (Il2CppClass *)0x0) goto code_r0x00018071a868;
      iVar2 = *(int *)&(__this_00->_1).castClass;
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          if (cRam0000000184bde8e4 == '\0') {
            il2cpp_init_metadata(&World_Characters_Enemies_EnemySpawner_<CoForceAttackTarget>d__26_TypeInfo
                         );
            cRam0000000184bde8e4 = '\x01';
          }
          pIVar7 = (Il2CppObject *)
                   func_0x00018044fd60(
                                      World_Characters_Enemies_EnemySpawner_<CoForceAttackTarget>d__26_TypeInfo
                                      );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar7,
                     (System_Type_o *)0x0,in_R8);
          *(undefined4 *)&pIVar7[1].klass = 0;
          pIVar7[2].klass = __this_00;
          func_0x00018044ee10(pIVar7 + 2,__this_00);
          this->__2__current = pIVar7;
          func_0x00018044ee10(&this->__2__current,pIVar7);
          this->__1__state = 3;
          return true;
        }
        if (iVar2 == 2) {
          pIVar7 = (Il2CppObject *)
                   func_0x00018044fd60(
                                      World_Characters_Enemies_EnemySpawner_<CoForceFleeTarget>d__27_TypeInfo
                                      );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar7,
                     (System_Type_o *)0x0,in_R8);
          *(undefined4 *)&pIVar7[1].klass = 0;
          pIVar7[2].klass = __this_00;
          func_0x00018044ee10(pIVar7 + 2,__this_00);
          this->__2__current = pIVar7;
          func_0x00018044ee10(&this->__2__current,pIVar7);
          this->__1__state = 4;
          return true;
        }
        if (iVar2 == 3) {
          pIVar7 = (Il2CppObject *)
                   func_0x00018044fd60(
                                      World_Characters_Enemies_EnemySpawner_<CoForceEatTarget>d__28_TypeInfo
                                      );
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar7,
                     (System_Type_o *)0x0,in_R8);
          *(undefined4 *)&pIVar7[1].klass = 0;
          pIVar7[2].klass = __this_00;
          func_0x00018044ee10(pIVar7 + 2,__this_00);
          this->__2__current = pIVar7;
          func_0x00018044ee10(&this->__2__current,pIVar7);
          this->__1__state = 5;
          return true;
        }
        arg0 = System_Object__GetType((Il2CppObject *)__this_00);
        auStackX_8[0] = *(undefined4 *)&(__this_00->_1).castClass;
        pIVar7 = (Il2CppObject *)
                 func_0x00018044ede0(World_Characters_Enemies_EnemySpawner_EForcedBehaviour_TypeInfo
                                     ,auStackX_8);
        pSVar8 = System_String__Format
                           (_Str___0___Unknown_forced_behaviour___1_,(Il2CppObject *)arg0,pIVar7);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
      }
      break;
    default:
      this->__1__state = -1;
    }
  }
  return false;
}


// RVA 0x71a890


void World_Characters_Enemies_EnemySpawner_<CoHandleEnemySpawned>d__24__System_Collections_IEnumerator_Reset
               (World_Characters_Enemies_EnemySpawner__CoHandleEnemySpawned_d__24_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Characters_Enemies_EnemySpawner_<CoHandleEnemySpawned>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


