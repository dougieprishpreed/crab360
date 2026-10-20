// RVA 0x1ffc0a0


void MoreMountains_Tools_MMAudioListener__OnEnable
               (MoreMountains_Tools_MMAudioListener_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_AudioListener_o *pUVar3;
  System_Type_o *type;
  UnityEngine_Object_array *pUVar4;
  UnityEngine_AudioListener_array *pUVar5;
  uint uVar6;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_AudioListener_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<AudioListener>__);
    this->_audioListener = pUVar3;
    func_0x00018044ee10(&this->_audioListener);
    handle = UnityEngine_AudioListener_var;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
    pUVar4 = UnityEngine_Object__FindObjectsOfType(type);
    pUVar5 = (UnityEngine_AudioListener_array *)
             func_0x00018044ee30(pUVar4,UnityEngine_AudioListener___TypeInfo);
    this->_otherListeners = pUVar5;
    func_0x00018044ee30(pUVar4,UnityEngine_AudioListener___TypeInfo);
    func_0x00018044ee10(&this->_otherListeners);
    pUVar5 = this->_otherListeners;
    if (pUVar5 != (UnityEngine_AudioListener_array *)0x0) {
      uVar6 = 0;
      do {
        if ((int)pUVar5->max_length <= (int)uVar6) {
          return;
        }
        if ((uint)pUVar5->max_length <= uVar6) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        x = (UnityEngine_Object_o *)pUVar5->m_Items[(int)uVar6];
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          y = (UnityEngine_Object_o *)this->_audioListener;
          bVar2 = UnityEngine_Object__op_Inequality(x,y);
          if (bVar2) {
            if (x == (UnityEngine_Object_o *)0x0) break;
            UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)x,false)
            ;
          }
        }
        uVar6 = uVar6 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


