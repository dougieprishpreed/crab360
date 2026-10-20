// RVA 0x2057f30


void MoreMountains_Tools_MMTilemapGeneratorLayer__SetDefaults
               (MoreMountains_Tools_MMTilemapGeneratorLayer_o *__this,MethodInfo *method)

{
  if (this->Initialized == false) {
    this->GridWidth = 0x32;
    this->GridHeight = 0x32;
    this->GenerateMethod = 1;
    this->DoNotUseGlobalSeed = false;
    this->RandomizeSeed = true;
    this->FusionMode = 0;
    this->Seed = 0x75bcd15;
    this->Smooth = false;
    this->InvertGrid = false;
    this->FullGenerationFilled = true;
    this->RandomFillPercentage = 0x32;
    this->RandomWalkGroundMinHeightDifference = 1;
    this->RandomWalkGroundMaxHeightDifference = 3;
    this->RandomWalkGroundMinFlatDistance = 1;
    this->RandomWalkGroundMaxFlatDistance = 3;
    this->RandomWalkGroundMaxHeight = 8;
    this->RandomWalkPercent = 0x32;
    this->RandomWalkStartingPoint.fields =
         (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
    this->RandomWalkMaxIterations = 0x5dc;
    this->PathMinWidth = 2;
    this->PathMaxWidth = 4;
    this->PathDirectionChangeDistance = 2;
    this->PathWidthChangePercentage = 0x32;
    this->PathDirectionChangePercentage = 0x32;
    this->RandomWalkAvoiderPercent = 0x32;
    this->RandomWalkAvoiderStartingPoint.fields =
         (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
    this->RandomWalkAvoiderObstaclesTilemap = (UnityEngine_Tilemaps_Tilemap_o *)0x0;
    func_0x00018044ee10(&this->RandomWalkAvoiderObstaclesTilemap,0);
    this->RandomWalkAvoiderObstaclesDistance = 1;
    this->RandomWalkAvoiderMaxIterations = 100;
    this->BoundsTop = false;
    this->BoundsBottom = false;
    this->BoundsLeft = false;
    this->BoundsRight = false;
    this->PathStartPosition.fields =
         (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
    this->PathDirection = 1;
    this->Initialized = true;
  }
  return;
}


// RVA 0x20580e0


void MoreMountains_Tools_MMTilemapGeneratorLayer___ctor
               (MoreMountains_Tools_MMTilemapGeneratorLayer_o *__this,MethodInfo *method)

{
  this->Name = _Str_Layer;
  func_0x00018044ee10(&this->Name,_Str_Layer);
  this->Active = true;
  this->GridWidth = 0x32;
  this->GridHeight = 0x32;
  this->GenerateMethod = 1;
  this->RandomizeSeed = true;
  this->Seed = 1;
  this->FullGenerationFilled = true;
  this->RandomFillPercentage = 0x32;
  this->RandomWalkGroundMinHeightDifference = 1;
  this->RandomWalkGroundMaxHeightDifference = 3;
  this->RandomWalkGroundMinFlatDistance = 1;
  this->RandomWalkGroundMaxFlatDistance = 3;
  this->RandomWalkGroundMaxHeight = 3;
  this->RandomWalkPercent = 0x32;
  this->RandomWalkStartingPoint.fields =
       (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
  this->RandomWalkMaxIterations = 0x5dc;
  this->RandomWalkAvoiderPercent = 0x32;
  this->RandomWalkAvoiderStartingPoint.fields =
       (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
  this->RandomWalkAvoiderObstaclesDistance = 1;
  this->RandomWalkAvoiderMaxIterations = 100;
  this->PathStartPosition.fields =
       (UnityEngine_Vector2Int_TypeInfo->static_fields->s_Zero).fields;
  this->PathDirection = 1;
  this->PathMinWidth = 2;
  this->PathMaxWidth = 4;
  this->PathDirectionChangeDistance = 2;
  this->PathWidthChangePercentage = 0x32;
  this->PathDirectionChangePercentage = 0x32;
  return;
}


