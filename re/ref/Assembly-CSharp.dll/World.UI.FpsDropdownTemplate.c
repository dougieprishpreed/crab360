// RVA 0x82a130


void World_UI_FpsDropdownTemplate__OnEnable
               (World_UI_FpsDropdownTemplate_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  
  x = (UnityEngine_Object_o *)
      UnityEngine_Component__GetComponent<object>
                ((UnityEngine_Component_o *)__this,
                 _Method_UnityEngine_Component_GetComponent<Canvas>__);
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  if (x == (UnityEngine_Object_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (x != (UnityEngine_Object_o *)0x0) {
    lVar1 = (x->fields).m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)x);
    }
    if (pcRam0000000184bf7eb8 == (code *)0x0) {
      pcRam0000000184bf7eb8 = (code *)FUN_18044fe30(&UNK_183af43f0);
    }
                                            (*pcRam0000000184bf7eb8)(lVar1,0xc);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


