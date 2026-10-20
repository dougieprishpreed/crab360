// RVA 0x623320


void World_Items_TutorialFoodItem__Update(World_Items_TutorialFoodItem_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_array *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Sprite_o *value;
  UnityEngine_SpriteRenderer_o *pUVar5;
  uint uVar6;
  
  pUVar5 = this->_lastMatchedSprite;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar5 = this->_lastMatchedSprite;
    if ((pUVar5 == (UnityEngine_SpriteRenderer_o *)0x0) ||
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar5),
       pUVar4 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018062348a;
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
    if (bVar3) {
      return;
    }
  }
  uVar6 = 0;
  pUVar1 = this->_eatenStatesSpriteRenderers;
  while (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar6) {
      this->_lastMatchedSprite = (UnityEngine_SpriteRenderer_o *)0x0;
      func_0x00018044ee10(&this->_lastMatchedSprite);
      pUVar5 = this->_trackerMatchingSprite;
      if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
        value = (UnityEngine_Sprite_o *)0x0;
code_r0x000180623452:
        UnityEngine_SpriteRenderer__set_sprite(pUVar5,value);
        return;
      }
      break;
    }
    pUVar1 = this->_eatenStatesSpriteRenderers;
    if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pUVar5 = pUVar1->m_Items[(int)uVar6];
    if ((pUVar5 == (UnityEngine_SpriteRenderer_o *)0x0) ||
       (pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar5),
       pUVar4 == (UnityEngine_GameObject_o *)0x0)) break;
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
    if (bVar3) {
      this->_lastMatchedSprite = pUVar5;
      func_0x00018044ee10(&this->_lastMatchedSprite);
      __this_00 = this->_lastMatchedSprite;
      if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
        pUVar5 = this->_trackerMatchingSprite;
        value = UnityEngine_SpriteRenderer__get_sprite(__this_00);
        if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x000180623452;
      }
      break;
    }
    uVar6 = uVar6 + 1;
    pUVar1 = this->_eatenStatesSpriteRenderers;
  }
code_r0x00018062348a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6234a0


void World_Items_TutorialFoodItem___ctor
               (MoreMountains_TopDownEngine_TriggerOnStay2D_DamageOnTouch_o *__this,
               MethodInfo *method)

{
  return;
}


