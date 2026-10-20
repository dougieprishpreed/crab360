// RVA 0x7d1a90


void General_AnimationCurveRarityMappings__DoCopyFrom
               (General_AnimationCurveRarityMappings_o *__this,
               UnityEngine_AnimationCurve_o **ownData,UnityEngine_AnimationCurve_o **otherData,
               MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *obj;
  UnityEngine_AnimationCurve_o *pUVar1;
  longlong lVar2;
  intptr_t iVar3;
  code *pcVar4;
  
  obj = *ownData;
  if (obj == (UnityEngine_AnimationCurve_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar1 = *otherData;
  if ((pUVar1 != (UnityEngine_AnimationCurve_o *)0x0) &&
     (obj != (UnityEngine_AnimationCurve_o *)0x0)) {
    lVar2 = (obj->fields).m_Ptr;
    iVar3 = (pUVar1->fields).m_Ptr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf1470 == (code *)0x0) {
      pcRam0000000184bf1470 = (code *)FUN_18044fe30(&UNK_183abf270);
    }
                                            (*pcRam0000000184bf1470)(lVar2,iVar3);
    return;
  }
  FUN_18044fdc0(obj,pUVar1,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x7d1ac0


void General_AnimationCurveRarityMappings___ctor
               (General_AnimationCurveRarityMappings_o *__this,MethodInfo *method)

{
  return;
}


