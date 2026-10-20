// RVA 0x200ba70


void MoreMountains_Tools_MMTriggerFilter__OnValidate
               (MoreMountains_Tools_MMTriggerFilter_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->TriggerFilter;
  *piVar1 = *piVar1 & 0x1c7;
  return;
}


// RVA 0x200b890


void MoreMountains_Tools_MMTriggerFilter__OnTriggerEnter2D
               (MoreMountains_Tools_MMTriggerFilter_o *__this,UnityEngine_Collider2D_o *collider,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._5_UseEvent.methodPtr)
                    (__this,0x40,(__this->klass->vtable)._5_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.image)(__this,collider,__this->klass[1]._1.gc_desc);
  }
  return;
}


// RVA 0x200b930


void MoreMountains_Tools_MMTriggerFilter__OnTriggerExit2D
               (MoreMountains_Tools_MMTriggerFilter_o *__this,UnityEngine_Collider2D_o *collider,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._5_UseEvent.methodPtr)
                    (__this,0x100,(__this->klass->vtable)._5_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.name)(__this,collider,__this->klass[1]._1.namespaze);
  }
  return;
}


// RVA 0x200b9d0


void MoreMountains_Tools_MMTriggerFilter__OnTriggerStay2D
               (MoreMountains_Tools_MMTriggerFilter_o *__this,UnityEngine_Collider2D_o *collider,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._5_UseEvent.methodPtr)
                    (__this,0x80,(__this->klass->vtable)._5_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.byval_arg.data)
              (__this,collider,*(undefined8 *)&__this->klass[1]._1.byval_arg.bits);
  }
  return;
}


// RVA 0x200b8e0


void MoreMountains_Tools_MMTriggerFilter__OnTriggerEnter
               (MoreMountains_Tools_MMTriggerFilter_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._5_UseEvent.methodPtr)
                    (__this,1,(__this->klass->vtable)._5_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.this_arg.data)
              (__this,collider,*(undefined8 *)&__this->klass[1]._1.this_arg.bits);
  }
  return;
}


// RVA 0x200b980


void MoreMountains_Tools_MMTriggerFilter__OnTriggerExit
               (MoreMountains_Tools_MMTriggerFilter_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._5_UseEvent.methodPtr)
                    (__this,4,(__this->klass->vtable)._5_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.element_class)(__this,collider,__this->klass[1]._1.castClass);
  }
  return;
}


// RVA 0x200ba20


void MoreMountains_Tools_MMTriggerFilter__OnTriggerStay
               (MoreMountains_Tools_MMTriggerFilter_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._5_UseEvent.methodPtr)
                    (__this,2,(__this->klass->vtable)._5_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.declaringType)(__this,collider,__this->klass[1]._1.parent);
  }
  return;
}


