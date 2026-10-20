// RVA 0x1ff7830


void MoreMountains_Tools_Beat__InitializeIfNeeded
               (MoreMountains_Tools_Beat_o *__this,int32_t id,int32_t bandID,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  UnityEngine_Color_o *pUVar6;
  float fVar7;
  int32_t aiStackX_10 [6];
  UnityEngine_Color_o UStack_18;
  
  aiStackX_10[0] = id;
  if (this->_initialized == false) {
    this->Mode = 1;
    this->BeatValueMode = 0;
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_10);
    pSVar5 = System_String__Concat(_Str_Beat_,pSVar5);
    this->Name = pSVar5;
    func_0x00018044ee10(&__this->fields);
    pUVar6 = MoreMountains_Tools_MMColors__RandomColor(&UStack_18);
    iVar4 = aiStackX_10[0];
    fVar7 = (pUVar6->fields).r;
    fVar1 = (pUVar6->fields).g;
    fVar2 = (pUVar6->fields).b;
    fVar3 = (pUVar6->fields).a;
    this->BandID = bandID;
    this->BeatColor.fields.r = fVar7;
    this->BeatColor.fields.g = fVar1;
    this->BeatColor.fields.b = fVar2;
    this->BeatColor.fields.a = fVar3;
    fVar7 = (float)aiStackX_10[0] * 0.02 + 0.3;
    this->Threshold = fVar7;
    if (0.6 < fVar7) {
      this->Threshold = fVar7 - 0.5;
    }
    fVar7 = (float)FUN_1804e2b20();
    this->Threshold = fVar7;
    this->_initialized = true;
    this->RemappedAttack = (float)iVar4 * 0.01 + 0.05;
    this->MinimumTimeBetweenBeats = (float)iVar4 * 0.02 + 0.25;
    this->RemappedDecay = (float)iVar4 * 0.01 + 0.2;
  }
  return;
}


// RVA 0x1ff7990


void MoreMountains_Tools_Beat___ctor(MoreMountains_Tools_Beat_o *__this,MethodInfo *method)

{
  this->Name = _Str_Beat;
  func_0x00018044ee10(&__this->fields,_Str_Beat);
  this->Mode = 3;
  this->BeatColor.fields.r = 0.0;
  this->BeatColor.fields.g = 1.0;
  this->BeatColor.fields.b = 1.0;
  this->BeatColor.fields.a = 1.0;
  this->Threshold = 0.5;
  this->MinimumTimeBetweenBeats = 0.25;
  this->RemappedAttack = 0.05;
  this->RemappedDecay = 0.2;
  return;
}


