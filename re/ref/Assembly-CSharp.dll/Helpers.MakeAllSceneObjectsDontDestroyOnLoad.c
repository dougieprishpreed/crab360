// RVA 0x7df460


void Helpers_MakeAllSceneObjectsDontDestroyOnLoad__Awake
               (Helpers_MakeAllSceneObjectsDontDestroyOnLoad_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *pUVar4;
  uint uVar5;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_18 [4];
  
  aUStackX_18[0].m_Handle = 0;
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    aUStackX_18[0].m_Handle =
         (int32_t)UnityEngine_GameObject__get_scene(__this_00);
    pUVar3 = UnityEngine_SceneManagement_Scene__GetRootGameObjects
                       ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_18);
    if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
      uVar5 = 0;
      while( true ) {
        if ((int)pUVar3->max_length <= (int)uVar5) {
          pUVar4 = (UnityEngine_Object_o *)
                   UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          UnityEngine_Object__Destroy(pUVar4);
          return;
        }
        if ((uint)pUVar3->max_length <= uVar5) break;
        pUVar4 = (UnityEngine_Object_o *)pUVar3->m_Items[(int)uVar5];
        y = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
        bVar2 = UnityEngine_Object__op_Inequality(pUVar4,y);
        if (bVar2) {
          UnityEngine_Object__DontDestroyOnLoad(pUVar4);
        }
        uVar5 = uVar5 + 1;
      }
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


