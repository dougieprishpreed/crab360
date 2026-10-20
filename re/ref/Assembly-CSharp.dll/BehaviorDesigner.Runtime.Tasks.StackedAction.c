// RVA 0x76aaf0


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnAwake
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  code *pcVar2;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar3;
  uint uVar4;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar3 = this->conditionals;
  uVar4 = 0;
  do {
    if ((int)pBVar3->max_length <= (int)uVar4) {
      return;
    }
    pBVar3 = this->conditionals;
    if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar3->max_length <= uVar4) goto code_r0x00018076ac0e;
    if (pBVar3->m_Items[(int)uVar4] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar4];
      (pBVar1->fields).super.gameObject = this->super.super.gameObject;
      func_0x00018044ee10(&pBVar1->fields);
      pBVar3 = this->conditionals;
      if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
      if ((uint)pBVar3->max_length <= uVar4) {
code_r0x00018076ac0e:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pBVar1 = pBVar3->m_Items[(int)uVar4];
      if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) break;
      (pBVar1->fields).super.transform = this->super.super.transform;
      func_0x00018044ee10(&(pBVar1->fields).super.transform);
      pBVar3 = this->conditionals;
      if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
      if ((uint)pBVar3->max_length <= uVar4) goto code_r0x00018076ac0e;
      pBVar1 = pBVar3->m_Items[(int)uVar4];
      if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) break;
      (pBVar1->fields).super.owner = this->super.super.owner;
      func_0x00018044ee10(&(pBVar1->fields).super.owner);
      pBVar3 = this->conditionals;
      if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
      if ((uint)pBVar3->max_length <= uVar4) goto code_r0x00018076ac0e;
      pBVar1 = pBVar3->m_Items[(int)uVar4];
      if (pBVar1 == (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) break;
      (*(pBVar1->klass->vtable)._4_OnAwake.methodPtr)
                (pBVar1,(pBVar1->klass->vtable)._4_OnAwake.method);
    }
    pBVar3 = this->conditionals;
    uVar4 = uVar4 + 1;
  } while (pBVar3 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b230


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnStart
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._5_OnStart.methodPtr)(pBVar1,(pBVar2->vtable)._5_OnStart.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b4f0


int32_t BehaviorDesigner_Runtime_Tasks_StackedAction__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  int iVar4;
  int32_t iVar5;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar6;
  uint uVar7;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return 1;
  }
  pBVar6 = this->conditionals;
  uVar7 = 0;
  do {
    if ((int)pBVar6->max_length <= (int)uVar7) {
      if (this->comparisonType != 0) {
        return 1;
      }
      return 2;
    }
    pBVar6 = this->conditionals;
    if (pBVar6 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar6->max_length <= uVar7) {
      /*IndexOutOfRange*/ THROW();
      return iVar5;
    }
    if (pBVar6->m_Items[(int)uVar7] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar7];
      pBVar2 = pBVar1->klass;
      iVar4 = (*(pBVar2->vtable)._6_OnUpdate.methodPtr)(pBVar1,(pBVar2->vtable)._6_OnUpdate.method);
      if ((this->comparisonType == 0) && (iVar4 == 1)) {
        return 1;
      }
      if ((this->comparisonType == 1) && (iVar4 == 2)) {
        return 2;
      }
    }
    pBVar6 = this->conditionals;
    uVar7 = uVar7 + 1;
  } while (pBVar6 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x76b0b0


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnFixedUpdate
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._8_OnFixedUpdate.methodPtr)
                (pBVar1,(pBVar2->vtable)._8_OnFixedUpdate.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b130


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnLateUpdate
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._7_OnLateUpdate.methodPtr)(pBVar1,(pBVar2->vtable)._7_OnLateUpdate.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b030


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnEnd
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._9_OnEnd.methodPtr)(pBVar1,(pBVar2->vtable)._9_OnEnd.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b340


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnTriggerEnter
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collider_o *other,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._21_OnTriggerEnter.methodPtr)
                (pBVar1,other,(pBVar2->vtable)._21_OnTriggerEnter.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b2b0


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnTriggerEnter2D
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._25_OnTriggerEnter2D.methodPtr)
                (pBVar1,other,(pBVar2->vtable)._25_OnTriggerEnter2D.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b460


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnTriggerExit
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collider_o *other,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._22_OnTriggerExit.methodPtr)
                (pBVar1,other,(pBVar2->vtable)._22_OnTriggerExit.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b3d0


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnTriggerExit2D
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._26_OnTriggerExit2D.methodPtr)
                (pBVar1,other,(pBVar2->vtable)._26_OnTriggerExit2D.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76acb0


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnCollisionEnter
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collision_o *collision,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._19_OnCollisionEnter.methodPtr)
                (pBVar1,collision,(pBVar2->vtable)._19_OnCollisionEnter.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76ac20


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnCollisionEnter2D
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._23_OnCollisionEnter2D.methodPtr)
                (pBVar1,collision,(pBVar2->vtable)._23_OnCollisionEnter2D.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76add0


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnCollisionExit
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collision_o *collision,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._20_OnCollisionExit.methodPtr)
                (pBVar1,collision,(pBVar2->vtable)._20_OnCollisionExit.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76ad40


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnCollisionExit2D
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,
               UnityEngine_Collision2D_o *collision,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._24_OnCollisionExit2D.methodPtr)
                (pBVar1,collision,(pBVar2->vtable)._24_OnCollisionExit2D.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76aee0


System_String_o *
BehaviorDesigner_Runtime_Tasks_StackedAction__OnDrawNodeText
          (BehaviorDesigner_Runtime_Tasks_StackedAction_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  BehaviorDesigner_Runtime_Tasks_Action_array *pBVar3;
  System_String_o *pSVar4;
  System_Type_o *pSVar5;
  System_String_o *str1;
  uint uVar6;
  
  if ((this->actions == (BehaviorDesigner_Runtime_Tasks_Action_array *)0x0) ||
     (this->graphLabel == false)) {
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  uVar6 = 0;
  pBVar3 = this->actions;
  pSVar4 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  do {
    if ((int)pBVar3->max_length <= (int)uVar6) {
      return pSVar4;
    }
    pBVar3 = this->actions;
    if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Action_array *)0x0) break;
    if ((uint)pBVar3->max_length <= uVar6) {
code_r0x00018076b023:
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
    if (pBVar3->m_Items[(int)uVar6] != (BehaviorDesigner_Runtime_Tasks_Action_o *)0x0) {
      bVar2 = System_String__IsNullOrEmpty(pSVar4);
      if (!bVar2) {
        pSVar4 = System_String__Concat(pSVar4,_Str__);
      }
      pBVar3 = this->actions;
      if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Action_array *)0x0) break;
      if ((uint)pBVar3->max_length <= uVar6) goto code_r0x00018076b023;
      if ((pBVar3->m_Items[(int)uVar6] == (BehaviorDesigner_Runtime_Tasks_Action_o *)0x0) ||
         (pSVar5 = System_Object__GetType
                             ((Il2CppObject *)pBVar3->m_Items[(int)uVar6]),
         pSVar5 == (System_Type_o *)0x0)) break;
      str1 = (System_String_o *)
             (*(pSVar5->klass->vtable)._8_unknown.methodPtr)
                       (pSVar5,(pSVar5->klass->vtable)._8_unknown.method);
      pSVar4 = System_String__Concat(pSVar4,str1);
    }
    pBVar3 = this->actions;
    uVar6 = uVar6 + 1;
  } while (pBVar3 != (BehaviorDesigner_Runtime_Tasks_Action_array *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x76ae60


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnDrawGizmos
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._17_OnDrawGizmos.methodPtr)
                (pBVar1,(pBVar2->vtable)._17_OnDrawGizmos.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x76b1b0


void BehaviorDesigner_Runtime_Tasks_StackedAction__OnReset
               (BehaviorDesigner_Runtime_Tasks_StackedConditional_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Conditional_o *pBVar1;
  BehaviorDesigner_Runtime_Tasks_Conditional_c *pBVar2;
  code *pcVar3;
  BehaviorDesigner_Runtime_Tasks_Conditional_array *pBVar4;
  uint uVar5;
  
  if (this->conditionals == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) {
    return;
  }
  pBVar4 = this->conditionals;
  uVar5 = 0;
  do {
    if ((int)pBVar4->max_length <= (int)uVar5) {
      return;
    }
    pBVar4 = this->conditionals;
    if (pBVar4 == (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0) break;
    if ((uint)pBVar4->max_length <= uVar5) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    if (pBVar4->m_Items[(int)uVar5] != (BehaviorDesigner_Runtime_Tasks_Conditional_o *)0x0) {
      pBVar1 = (this->conditionals)->m_Items[(int)uVar5];
      pBVar2 = pBVar1->klass;
      (*(pBVar2->vtable)._16_OnReset.methodPtr)(pBVar1,(pBVar2->vtable)._16_OnReset.method);
    }
    pBVar4 = this->conditionals;
    uVar5 = uVar5 + 1;
  } while (pBVar4 != (BehaviorDesigner_Runtime_Tasks_Conditional_array *)0x0);
  /*NullRef*/ THROW();
  return;
}


