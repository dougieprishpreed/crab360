// RVA 0x2036f10


void MoreMountains_Tools_MMDebug_DebugLogItem___ctor
               (MoreMountains_Tools_MMDebug_DebugLogItem_o *__this,Il2CppObject *message,
               System_String_o *color,int32_t framecount,float time,int32_t timePrecision,
               bool displayFrameCount,MethodInfo *method)

{
  this->Message = message;
  func_0x00018044ee10();
  this->Color = color;
  func_0x00018044ee10(&this->Color,color);
  this->TimePrecision = timePrecision;
  this->DisplayFrameCount = displayFrameCount;
  this->Time = time;
  this->Framecount = framecount;
  return;
}


