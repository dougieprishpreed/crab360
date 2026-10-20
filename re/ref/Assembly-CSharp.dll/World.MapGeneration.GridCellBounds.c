// RVA 0x626670


Unity_Mathematics_uint2_o
World_MapGeneration_GridCellBounds__get_TopLeft
          (Unity_Mathematics_uint4_o *__this,MethodInfo *method)

{
  Unity_Mathematics_uint2_Fields UVar1;
  
  UVar1.y = this->w;
  UVar1.x = this->x;
  return (Unity_Mathematics_uint2_o)UVar1;
}


// RVA 0x6265e0


Unity_Mathematics_uint2_o
World_MapGeneration_GridCellBounds__get_BottomRight
          (Unity_Mathematics_uint4_o *__this,MethodInfo *method)

{
  Unity_Mathematics_uint2_Fields UVar1;
  
  UVar1.y = this->y;
  UVar1.x = this->z;
  return (Unity_Mathematics_uint2_o)UVar1;
}


// RVA 0x626600


World_MapGeneration_GridCellId_o
World_MapGeneration_GridCellBounds__get_Center
          (World_MapGeneration_GridCellBounds_o *__this,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  int iVar2;
  
  WVar1 = this->BottomLeft.fields;
  iVar2 = WVar1.X;
  WVar1.Y = WVar1.Y + (this->TopRight.fields.Y - this->BottomLeft.fields.Y) /
                      2;
  WVar1.X = (this->TopRight.fields.X - iVar2) / 2 + iVar2;
  return (World_MapGeneration_GridCellId_o)WVar1;
}


// RVA 0x626650


UnityEngine_Vector2Int_o
World_MapGeneration_GridCellBounds__get_Size
          (World_MapGeneration_GridCellBounds_o *__this,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  World_MapGeneration_GridCellId_Fields WVar2;
  UnityEngine_Vector2Int_Fields UVar3;
  
  WVar1 = this->BottomLeft.fields;
  WVar2 = this->TopRight.fields;
  UVar3.m_X = WVar2.X - WVar1.X;
  UVar3.m_Y = WVar2.Y - WVar1.Y;
  return (UnityEngine_Vector2Int_o)UVar3;
}


// RVA 0x626690


int32_t World_MapGeneration_GridCellBounds__get_Width
                  (World_MapGeneration_GridCellBounds_o *__this,MethodInfo *method)

{
  return this->TopRight.fields.X - this->BottomLeft.fields.X;
}


// RVA 0x626640


int32_t World_MapGeneration_GridCellBounds__get_Height
                  (World_MapGeneration_GridCellBounds_o *__this,MethodInfo *method)

{
  return this->TopRight.fields.Y - this->BottomLeft.fields.Y;
}


// RVA 0x6265a0


void World_MapGeneration_GridCellBounds___ctor
               (World_MapGeneration_GridCellBounds_o *__this,World_MapGeneration_GridCellId_o center
               ,int32_t xRadius,int32_t yRadius,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  World_MapGeneration_GridCellId_Fields WVar2;
  
  WVar1.Y = center.fields.Y - yRadius;
  WVar1.X = center.fields.X - xRadius;
  this->BottomLeft.fields = WVar1;
  WVar2.Y = center.fields.Y + yRadius;
  WVar2.X = center.fields.X + xRadius;
  this->TopRight.fields = WVar2;
  return;
}


// RVA 0x626530


void World_MapGeneration_GridCellBounds___ctor
               (World_MapGeneration_GridCellBounds_o *__this,
               World_MapGeneration_GridCellId_o bottomLeft,World_MapGeneration_GridCellId_o topRight
               ,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  int iVar2;
  World_MapGeneration_GridCellId_Fields WVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = topRight.fields.X;
  iVar2 = bottomLeft.fields.X;
  iVar5 = iVar2;
  if (iVar4 <= iVar2) {
    iVar5 = iVar4;
    iVar4 = iVar2;
  }
  iVar2 = bottomLeft.fields.Y;
  WVar3 = topRight.fields;
  if (topRight.fields.Y <= iVar2) {
    WVar3 = bottomLeft.fields;
    iVar2 = topRight.fields.Y;
  }
  WVar1.Y = iVar2;
  WVar1.X = iVar5;
  this->BottomLeft.fields = WVar1;
  WVar3.Y = WVar3.Y;
  WVar3.X = iVar4;
  this->TopRight.fields = WVar3;
  return;
}


// RVA 0x6263e0


bool World_MapGeneration_GridCellBounds__Contains
               (World_MapGeneration_GridCellBounds_o *__this,
               World_MapGeneration_GridCellId_o gridCellId,MethodInfo *method)

{
  if (((this->BottomLeft.fields.X <= gridCellId.fields.X) &&
      (gridCellId.fields.X <= this->TopRight.fields.X)) &&
     (this->BottomLeft.fields.Y <= gridCellId.fields.Y)) {
    return gridCellId.fields.Y <= this->TopRight.fields.Y;
  }
  return false;
}


// RVA 0x626410


bool World_MapGeneration_GridCellBounds__FullyContains
               (World_MapGeneration_GridCellBounds_o *__this,
               World_MapGeneration_GridCellBounds_o *gridCellBounds,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  int iVar2;
  
  WVar1 = (gridCellBounds->fields).BottomLeft.fields;
  iVar2 = WVar1.X;
  if ((((this->BottomLeft.fields.X <= iVar2) &&
       (iVar2 <= this->TopRight.fields.X)) &&
      (iVar2 = WVar1.Y, this->BottomLeft.fields.Y <= iVar2)) &&
     (iVar2 <= this->TopRight.fields.Y)) {
    WVar1 = (gridCellBounds->fields).TopRight.fields;
    iVar2 = WVar1.X;
    if (((((this->BottomLeft.fields.X <= iVar2) &&
          (iVar2 <= this->TopRight.fields.X)) &&
         ((iVar2 = WVar1.Y, this->BottomLeft.fields.Y <= iVar2 &&
          ((iVar2 <= this->TopRight.fields.Y &&
           (iVar2 = (gridCellBounds->fields).BottomLeft.fields.X,
           this->BottomLeft.fields.X <= iVar2)))))) &&
        (iVar2 <= this->TopRight.fields.X)) &&
       ((((iVar2 = (gridCellBounds->fields).TopRight.fields.Y,
          this->BottomLeft.fields.Y <= iVar2 &&
          (iVar2 <= this->TopRight.fields.Y)) &&
         (iVar2 = (gridCellBounds->fields).TopRight.fields.X,
         this->BottomLeft.fields.X <= iVar2)) &&
        ((iVar2 <= this->TopRight.fields.X &&
         (iVar2 = (gridCellBounds->fields).BottomLeft.fields.Y,
         this->BottomLeft.fields.Y <= iVar2)))))) {
      return iVar2 <= this->TopRight.fields.Y;
    }
  }
  return false;
}


// RVA 0x6264a0


bool World_MapGeneration_GridCellBounds__Overlaps
               (World_MapGeneration_GridCellBounds_o *__this,
               World_MapGeneration_GridCellBounds_o *gridCellBounds,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  int iVar2;
  
  WVar1 = (gridCellBounds->fields).BottomLeft.fields;
  iVar2 = WVar1.X;
  if ((((iVar2 < this->BottomLeft.fields.X) ||
       (this->TopRight.fields.X < iVar2)) ||
      (iVar2 = WVar1.Y, iVar2 < this->BottomLeft.fields.Y)) ||
     (this->TopRight.fields.Y < iVar2)) {
    WVar1 = (gridCellBounds->fields).TopRight.fields;
    iVar2 = WVar1.X;
    if ((((iVar2 < this->BottomLeft.fields.X) ||
         (this->TopRight.fields.X < iVar2)) ||
        ((iVar2 = WVar1.Y, iVar2 < this->BottomLeft.fields.Y ||
         (this->TopRight.fields.Y < iVar2)))) &&
       (((iVar2 = (gridCellBounds->fields).BottomLeft.fields.X,
         iVar2 < this->BottomLeft.fields.X ||
         (this->TopRight.fields.X < iVar2)) ||
        ((iVar2 = (gridCellBounds->fields).TopRight.fields.Y,
         iVar2 < this->BottomLeft.fields.Y ||
         (this->TopRight.fields.Y < iVar2)))))) {
      iVar2 = (gridCellBounds->fields).TopRight.fields.X;
      if (((this->BottomLeft.fields.X <= iVar2) &&
          (iVar2 <= this->TopRight.fields.X)) &&
         (iVar2 = (gridCellBounds->fields).BottomLeft.fields.Y,
         this->BottomLeft.fields.Y <= iVar2)) {
        return iVar2 <= this->TopRight.fields.Y;
      }
      return false;
    }
  }
  return true;
}


