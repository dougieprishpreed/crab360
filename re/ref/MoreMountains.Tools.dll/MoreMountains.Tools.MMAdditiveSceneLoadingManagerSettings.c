// RVA 0x205c7f0


void MoreMountains_Tools_MMAdditiveSceneLoadingManagerSettings___ctor
               (MoreMountains_Tools_MMAdditiveSceneLoadingManagerSettings_o *__this,
               MethodInfo *method)

{
  this->LoadingSceneName = _Str_MMAdditiveLoadingScreen;
  func_0x00018044ee10(&__this->fields,_Str_MMAdditiveLoadingScreen);
  this->ThreadPriority = 4;
  this->SecureLoad = true;
  this->InterpolateProgress = true;
  this->EntryFadeDuration = 0.25;
  this->AfterEntryFadeDelay = 0.1;
  this->BeforeExitFadeDelay = 0.25;
  this->ExitFadeDuration = 0.2;
  this->ProgressBarSpeed = 5.0;
  this->UnloadMethod = 2;
  this->AntiSpillSceneName = _Str_;
  func_0x00018044ee10(&this->AntiSpillSceneName,_Str_);
  return;
}


