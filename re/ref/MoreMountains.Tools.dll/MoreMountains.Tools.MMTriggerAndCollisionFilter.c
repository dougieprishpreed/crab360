// RVA 0x200b330


bool System_Diagnostics_TraceListener__IsEnabled
               (MoreMountains_Tools_MMTriggerFilter_o *__this,int32_t value,MethodInfo *method)

{
  return (this->TriggerFilter & value) != 0;
}


// RVA 0x200af70


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnCollisionEnter2D
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x200,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.image)(__this,collision,__this->klass[1]._1.gc_desc);
  }
  return;
}


// RVA 0x200b010


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnCollisionExit2D
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x800,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.name)(__this,collision,__this->klass[1]._1.namespaze);
  }
  return;
}


// RVA 0x200b0b0


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnCollisionStay2D
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x400,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.byval_arg.data)
              (__this,collision,*(undefined8 *)&__this->klass[1]._1.byval_arg.bits);
  }
  return;
}


// RVA 0x200b150


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnTriggerEnter2D
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x40,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.this_arg.data)
              (__this,collider,*(undefined8 *)&__this->klass[1]._1.this_arg.bits);
  }
  return;
}


// RVA 0x200b1f0


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnTriggerExit2D
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x100,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.element_class)(__this,collider,__this->klass[1]._1.castClass);
  }
  return;
}


// RVA 0x200b290


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnTriggerStay2D
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x80,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.declaringType)(__this,collider,__this->klass[1]._1.parent);
  }
  return;
}


// RVA 0x200afc0


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnCollisionEnter
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,UnityEngine_Collision_o *c
               ,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,8,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.generic_class)(__this,c,__this->klass[1]._1.typeMetadataHandle);
  }
  return;
}


// RVA 0x200b060


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnCollisionExit
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,UnityEngine_Collision_o *c
               ,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x20,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.interopData)(__this,c,__this->klass[1]._1.klass);
  }
  return;
}


// RVA 0x200b100


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnCollisionStay
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,UnityEngine_Collision_o *c
               ,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,0x10,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.fields)(__this,c,__this->klass[1]._1.events);
  }
  return;
}


// RVA 0x200b1a0


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnTriggerEnter
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,1,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.properties)(__this,collider,__this->klass[1]._1.methods);
  }
  return;
}


// RVA 0x200b240


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnTriggerExit
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,4,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.nestedTypes)
              (__this,collider,__this->klass[1]._1.implementedInterfaces);
  }
  return;
}


// RVA 0x200b2e0


void MoreMountains_Tools_MMTriggerAndCollisionFilter__OnTriggerStay
               (MoreMountains_Tools_MMTriggerAndCollisionFilter_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._4_UseEvent.methodPtr)
                    (__this,2,(__this->klass->vtable)._4_UseEvent.method);
  if (cVar1 != '\0') {
    (*(code *)__this->klass[1]._1.interfaceOffsets)(__this,collider,__this->klass[1].static_fields);
  }
  return;
}


// RVA 0x200b340


void MoreMountains_Tools_MMTriggerAndCollisionFilter___ctor
               (MoreMountains_Tools_MMTriggerFilter_o *__this,MethodInfo *method)

{
  this->TriggerFilter = 0xfff;
  return;
}


