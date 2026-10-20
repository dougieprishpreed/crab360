// RVA 0x89c660


bool BinaryDeserialization_ObjectFieldMapComparer__Equals
               (BinaryDeserialization_ObjectFieldMapComparer_o *__this,
               BinaryDeserialization_ObjectFieldMap_o *a,BinaryDeserialization_ObjectFieldMap_o *b,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Reflection_FieldInfo_o *pSVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  
  if ((a == (BinaryDeserialization_ObjectFieldMap_o *)0x0) ||
     (b == (BinaryDeserialization_ObjectFieldMap_o *)0x0)) {
    return false;
  }
  pIVar1 = (a->fields).obj;
  if (pIVar1 != (Il2CppObject *)0x0) {
    cVar4 = (*pIVar1->klass->vtable[0].methodPtr)
                      (pIVar1,(b->fields).obj,pIVar1->klass->vtable[0].method);
    if (cVar4 == '\0') {
      return false;
    }
    pSVar2 = (a->fields).fieldInfo;
    if (pSVar2 != (System_Reflection_FieldInfo_o *)0x0) {
      cVar4 = (*(pSVar2->klass->vtable)._0_Equals.methodPtr)
                        (pSVar2,(b->fields).fieldInfo,(pSVar2->klass->vtable)._0_Equals.method);
      return cVar4 != '\0';
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x89c6f0


int32_t BinaryDeserialization_ObjectFieldMapComparer__GetHashCode
                  (BinaryDeserialization_ObjectFieldMapComparer_o *__this,
                  BinaryDeserialization_ObjectFieldMap_o *a,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  
  if (a == (BinaryDeserialization_ObjectFieldMap_o *)0x0) {
    return 0;
  }
  pIVar5 = (a->fields).obj;
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar5 = (Il2CppObject *)
             (*pIVar5->klass->vtable[3].methodPtr)(pIVar5,pIVar5->klass->vtable[3].method);
    if (pIVar5 != (Il2CppObject *)0x0) {
      iVar2 = (*pIVar5->klass->vtable[2].methodPtr)(pIVar5,pIVar5->klass->vtable[2].method);
      pIVar5 = (Il2CppObject *)(a->fields).fieldInfo;
      if (pIVar5 != (Il2CppObject *)0x0) {
        pIVar5 = (Il2CppObject *)
                 (*pIVar5->klass->vtable[3].methodPtr)(pIVar5,pIVar5->klass->vtable[3].method);
        if (pIVar5 != (Il2CppObject *)0x0) {
          iVar3 = (*pIVar5->klass->vtable[2].methodPtr)(pIVar5,pIVar5->klass->vtable[2].method);
          return iVar3 + iVar2;
        }
      }
    }
  }
  FUN_18044fdc0(pIVar5);
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}


