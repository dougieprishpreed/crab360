// RVA 0x625700


void World_MapGeneration_MapGenerator_BrambleAffectedCells___ctor
               (World_MapGeneration_MapGenerator_BrambleAffectedCells_o *__this,
               System_Collections_Generic_List_GridCellId__o *cellsWithBrambleOn,
               System_Collections_Generic_List_GridCellId__o *cellsInsideBramble,
               World_MapGeneration_GridCellBounds_o *topWall,
               World_MapGeneration_GridCellBounds_o *bottomWall,
               World_MapGeneration_GridCellBounds_o *leftWall,
               World_MapGeneration_GridCellBounds_o *rightWall,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  World_MapGeneration_GridCellId_Fields WVar2;
  World_MapGeneration_GridCellId_Fields WVar3;
  
  this->CellsWithBrambleOn = cellsWithBrambleOn;
  func_0x00018044ee10();
  this->CellsInsideBramble = cellsInsideBramble;
  func_0x00018044ee10(&this->CellsInsideBramble,cellsInsideBramble);
  WVar1 = (topWall->fields).TopRight.fields;
  WVar2 = (bottomWall->fields).BottomLeft.fields;
  WVar3 = (bottomWall->fields).TopRight.fields;
  this->TopWall.fields.BottomLeft.fields = (topWall->fields).BottomLeft.fields;
  this->TopWall.fields.TopRight.fields = WVar1;
  this->BottomWall.fields.BottomLeft.fields = WVar2;
  this->BottomWall.fields.TopRight.fields = WVar3;
  WVar1 = (leftWall->fields).TopRight.fields;
  this->LeftWall.fields.BottomLeft.fields = (leftWall->fields).BottomLeft.fields;
  this->LeftWall.fields.TopRight.fields = WVar1;
  WVar1 = (rightWall->fields).TopRight.fields;
  this->RightWall.fields.BottomLeft.fields = (rightWall->fields).BottomLeft.fields;
  this->RightWall.fields.TopRight.fields = WVar1;
  return;
}


