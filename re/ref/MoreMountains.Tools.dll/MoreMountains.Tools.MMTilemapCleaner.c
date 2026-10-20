// RVA 0x206cc10


void MoreMountains_Tools_MMTilemapCleaner__Clean
               (MoreMountains_Tools_MMTilemapCleaner_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Tilemaps_Tilemap_o *pUVar4;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = (UnityEngine_Tilemaps_Tilemap_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Tilemap>__);
    this->_tilemap = pUVar4;
    func_0x00018044ee10(&this->_tilemap);
    pUVar4 = this->_tilemap;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pUVar4 = this->_tilemap;
    if (pUVar4 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
      if (pUVar4 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
        lVar1 = (pUVar4->fields).super.super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar4);
        }
        if (pcRam0000000184bf6618 == (code *)0x0) {
          pcRam0000000184bf6618 = (code *)FUN_18044fe30(&UNK_183af1960);
        }
                                                (*pcRam0000000184bf6618)(lVar1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206cb70


void MoreMountains_Tools_MMTilemapCleaner__CleanAllChildren
               (MoreMountains_Tools_MMTilemapCleaner_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Tilemaps_Tilemap_array *pUVar2;
  uint uVar3;
  
  pUVar2 = (UnityEngine_Tilemaps_Tilemap_array *)
           UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentsInChildren<Tilemap>__);
  this->_tilemaps = pUVar2;
  func_0x00018044ee10(&this->_tilemaps);
  pUVar2 = this->_tilemaps;
  if (pUVar2 != (UnityEngine_Tilemaps_Tilemap_array *)0x0) {
    uVar3 = 0;
    while( true ) {
      if ((int)pUVar2->max_length <= (int)uVar3) {
        return;
      }
      if ((uint)pUVar2->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pUVar2->m_Items[(int)uVar3] == (UnityEngine_Tilemaps_Tilemap_o *)0x0) break;
      UnityEngine_Tilemaps_Tilemap__ClearAllTiles(pUVar2->m_Items[(int)uVar3]);
      uVar3 = uVar3 + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


