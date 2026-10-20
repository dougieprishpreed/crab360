// RVA 0x5c2720


void Twitch_UI_ForceSortingOrderOnEnable__OnEnable
               (Twitch_UI_ForceSortingOrderOnEnable_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Canvas_o *__this_00;
  
  __this_00 = (UnityEngine_Canvas_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponent<Canvas>__);
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar2) {
    if (__this_00 == (UnityEngine_Canvas_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Canvas__set_sortingOrder(__this_00,this->_sortingOrder)
    ;
  }
  return;
}


// RVA 0x5c27c0


void Twitch_UI_ForceSortingOrderOnEnable___ctor
               (Twitch_UI_ForceSortingOrderOnEnable_o *__this,MethodInfo *method)

{
  this->_sortingOrder = 0xc9;
  return;
}


