// RVA 0x1ffeb70


void MoreMountains_Tools_MMPlaylistSong__Initialization
               (MoreMountains_Tools_MMPlaylistSong_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->_initialized == false) {
    this->Volume.fields.x = 0.0;
    this->Volume.fields.y = 1.0;
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    this->InitialDelay.fields.y =
         (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    this->InitialDelay.fields.x = fVar1;
    this->CrossFadeDuration.fields.x = 2.0;
    this->CrossFadeDuration.fields.y = 2.0;
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
    this->Pitch.fields.y =
         (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
    this->Pitch.fields.x = fVar1;
    this->StereoPan = 0.0;
    this->SpatialBlend = 0.0;
    this->Loop = false;
    this->_initialized = true;
  }
  return;
}


// RVA 0x1ffec30


void MoreMountains_Tools_MMPlaylistSong___ctor
               (MoreMountains_Tools_MMPlaylistSong_o *__this,MethodInfo *method)

{
  float fVar1;
  
  this->Volume.fields.x = 0.0;
  this->Volume.fields.y = 1.0;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->InitialDelay.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->InitialDelay.fields.x = fVar1;
  this->CrossFadeDuration.fields.x = 2.0;
  this->CrossFadeDuration.fields.y = 2.0;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  this->Pitch.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  this->Pitch.fields.x = fVar1;
  return;
}


