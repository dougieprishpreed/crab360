// RVA 0x6266a0


int32_t World_MapGeneration_MapGenerator_GridCellDepthPriorityBasedHack__RunPriorityBasedUpdate
                  (World_MapGeneration_MapGenerator_GridCellDepthPriorityBasedHack_o *__this,
                  int32_t numUpdatesThisFrame,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_Queue_GridCellId__o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  longlong lVar3;
  World_MapGeneration_GridCellId_o originGridCellId;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde032 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__,
                  CONCAT44(in_register_00000014,numUpdatesThisFrame));
    cRam0000000184bde032 = '\x01';
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8);
  if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
    __this_01 = (__this_00->fields)._remainingGridCellsToCalculateTerrainDepthFor;
    if (__this_01 != (System_Collections_Generic_Queue_GridCellId__o *)0x0) {
      if ((__this_01->fields)._size < 1) {
        return 0;
      }
      originGridCellId =
           System_Collections_Generic_Queue<GridCellId>__Dequeue
                     (__this_01,_Method_System_Collections_Generic_Queue<GridCellId>_Dequeue__);
      World_MapGeneration_MapGenerator__CalculateNumTilesToShore
                (__this_00,originGridCellId);
      return 1;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


