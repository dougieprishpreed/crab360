// RVA 0x8093c0


bool MoreMountains_Feedbacks_MMF_FlickerOnDamage_<Flicker>d__22__MoveNext
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage__Flicker_d__22_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *__this_00;
  System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  undefined1 uVar6;
  MoreMountains_Feedbacks_MMF_FlickerOnDamage_ColourFlickerData_o MStack_28;
  
  if (cRam0000000184bdf258 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Item__
                 );
    il2cpp_init_metadata(&MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
    cRam0000000184bdf258 = '\x01';
  }
  iVar2 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0) {
      if ((__this_00->fields).BoundSpriteRenderers ==
          (System_Collections_Generic_List_SpriteRenderer__o *)0x0) {
        return false;
      }
      (*(__this_00->klass->vtable)._23_set_IsPlaying.methodPtr)
                (__this_00,CONCAT71((int7)((ulonglong)method >> 8),1),
                 (__this_00->klass->vtable)._23_set_IsPlaying.method);
      pSVar3 = this->flickerColours;
      this->_flickerIndex_5__2 = 0;
      if (pSVar3 != (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *)0x0)
      {
        this->_numFlickers_5__3 = (pSVar3->fields)._size;
        while( true ) {
          if (this->_numFlickers_5__3 <= this->_flickerIndex_5__2) {
            this->__2__current = (Il2CppObject *)0x0;
            func_0x00018044ee10(&this->__2__current,0);
            this->__1__state = 2;
            return true;
          }
          pSVar3 = this->flickerColours;
          if ((pSVar3 == (System_Collections_Generic_List_MMF_FlickerOnDamage_ColourFlickerData__o *
                         )0x0) ||
             (System_Collections_Generic_List<DataPoint<float4>>__get_Item
                        (&MStack_28,pSVar3,this->_flickerIndex_5__2,
                         _Method_System_Collections_Generic_List<MMF_FlickerOnDamage_ColourFlickerData>_get_Item__
                        ), iVar5 = MStack_28.fields.NumFramesVisible,
             __this_00 == (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0)) break;
          MoreMountains_Feedbacks_MMF_FlickerOnDamage__SetColour
                    (__this_00,(UnityEngine_Color_o *)&MStack_28);
          this->_numFramesVisible_5__4 = iVar5;
          this->_flickerDurationCount_5__5 = 0;
code_r0x00018080952e:
          if (this->_flickerDurationCount_5__5 < this->_numFramesVisible_5__4)
          {
            if (*(int *)&(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60(MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo);
            }
            this->__2__current =
                 (Il2CppObject *)
                 MoreMountains_Feedbacks_MMF_FlickerOnDamage_TypeInfo->static_fields->
                 FRAME_WAIT_TIME_YIELD;
            func_0x00018044ee10(&this->__2__current);
            this->__1__state = 1;
            return true;
          }
          piVar1 = &this->_flickerIndex_5__2;
          *piVar1 = *piVar1 + 1;
        }
      }
    }
code_r0x0001808095a7:
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  if (iVar2 == 1) {
    piVar1 = &this->_flickerDurationCount_5__5;
    *piVar1 = *piVar1 + 1;
    this->__1__state = -1;
    goto code_r0x00018080952e;
  }
  if (iVar2 == 2) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Feedbacks_MMF_FlickerOnDamage_o *)0x0)
    goto code_r0x0001808095a7;
    MStack_28.fields.FlickerColour.fields.r = (__this_00->fields).HiddenTintColour.fields.r;
    MStack_28.fields.FlickerColour.fields.g = (__this_00->fields).HiddenTintColour.fields.g;
    MStack_28.fields.FlickerColour.fields.b = (__this_00->fields).HiddenTintColour.fields.b;
    MStack_28.fields.FlickerColour.fields.a = (__this_00->fields).HiddenTintColour.fields.a;
    MoreMountains_Feedbacks_MMF_FlickerOnDamage__SetColour
              (__this_00,(UnityEngine_Color_o *)&MStack_28);
    (__this_00->fields)._currentCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&(__this_00->fields)._currentCoroutine,0);
    (*(__this_00->klass->vtable)._23_set_IsPlaying.methodPtr)
              (__this_00,0,(__this_00->klass->vtable)._23_set_IsPlaying.method);
  }
  return false;
}


// RVA 0x8095b0


void MoreMountains_Feedbacks_MMF_FlickerOnDamage_<Flicker>d__22__System_Collections_IEnumerator_Reset
               (MoreMountains_Feedbacks_MMF_FlickerOnDamage__Flicker_d__22_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Feedbacks_MMF_FlickerOnDamage_<Flicker>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


