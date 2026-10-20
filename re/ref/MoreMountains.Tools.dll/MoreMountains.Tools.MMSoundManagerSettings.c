// RVA 0x201ba90


void MoreMountains_Tools_MMSoundManagerSettings___ctor
               (MoreMountains_Tools_MMSoundManagerSettings_o *__this,MethodInfo *method)

{
  this->OverrideMixerSettings = true;
  this->MasterVolumeParameter = _Str_MasterVolume;
  func_0x00018044ee10(&this->MasterVolumeParameter,_Str_MasterVolume);
  this->MusicVolumeParameter = _Str_MusicVolume;
  func_0x00018044ee10(&this->MusicVolumeParameter,_Str_MusicVolume);
  this->SfxVolumeParameter = _Str_SfxVolume;
  func_0x00018044ee10(&this->SfxVolumeParameter,_Str_SfxVolume);
  this->UIVolumeParameter = _Str_UIVolume;
  func_0x00018044ee10(&this->UIVolumeParameter,_Str_UIVolume);
  this->MasterVolume = 1.0;
  this->MasterOn = true;
  this->MusicVolume = 1.0;
  this->MusicOn = true;
  this->SfxVolume = 1.0;
  this->SfxOn = true;
  this->UIVolume = 1.0;
  this->UIOn = true;
  this->AutoLoad = true;
  return;
}


