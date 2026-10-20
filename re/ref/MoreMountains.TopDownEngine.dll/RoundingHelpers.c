// RVA 0x208aca0


float RoundingHelpers__RoundWithChance(float value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 in_register_00001204 [12];
  
  auVar3._4_4_ = in_register_00001204._0_4_;
  auVar3._8_4_ = in_register_00001204._4_4_;
  auVar3._12_4_ = in_register_00001204._8_4_;
  UnityEngine_Random__Range(0.0,1.0);
  auVar3._0_4_ = value;
  if (1 < _DAT_184bd99f8) {
    auVar3 = roundss(auVar3,auVar3,9);
    return auVar3._0_4_;
  }
  fVar1 = ABS(value);
  if ((uint)fVar1 < 0x4b000000) {
    if ((uint)fVar1 < 0x3f800000) {
      if (fVar1 != 0.0) {
        if (value != fVar1) {
          return -1.0;
        }
        return 0.0;
      }
    }
    else {
      fVar2 = (float)(-1 << (0x96U - (char)((uint)fVar1 >> 0x17) & 0x1f) & (uint)value);
      auVar3 = ZEXT416((uint)fVar2);
      if ((value != fVar1) && (value != fVar2)) {
        auVar3 = ZEXT416((uint)(fVar2 - 1.0));
      }
    }
  }
  else if (0x7f800000 < (uint)fVar1) {
    return (float)((uint)value | 0x400000);
  }
  return auVar3._0_4_;
}


// RVA 0x208abc0


int32_t RoundingHelpers__RoundWithChanceToInt(float value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined4 in_XMM0_Db;
  double dVar3;
  
  fVar1 = UnityEngine_Random__Range(0.0,1.0);
  fVar2 = (float)func_0x0001804e4f20(CONCAT44(in_XMM0_Db,value));
  if (fVar1 <= value - fVar2) {
    dVar3 = (double)func_0x0001804e2e80((double)value);
    return (int)dVar3;
  }
  dVar3 = (double)func_0x0001804e3410((double)value);
  return (int)dVar3;
}


