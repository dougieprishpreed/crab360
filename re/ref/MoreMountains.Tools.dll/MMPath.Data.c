// RVA 0x2036e50


MoreMountains_Tools_MMPath_Data_o *
MoreMountains_Tools_MMPath_Data__ForwardLoopingPath
          (MoreMountains_Tools_MMPath_Data_o *__return_storage_ptr__,UnityEngine_Vector3_o *ctr,
          UnityEngine_Vector3_array *vtx,float wait,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0xc = 0;
  (__return_storage_ptr__->fields).Delay = 0.0;
  (__return_storage_ptr__->fields).Cycle = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).Direction = 0;
  fVar2 = (ctr->fields).y;
  fVar1 = (ctr->fields).z;
  (__return_storage_ptr__->fields).Center.fields.x = (ctr->fields).x;
  (__return_storage_ptr__->fields).Center.fields.y = fVar2;
  (__return_storage_ptr__->fields).Center.fields.z = fVar1;
  (__return_storage_ptr__->fields).Offsets = vtx;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).Offsets,vtx);
  (__return_storage_ptr__->fields).Delay = wait;
  (__return_storage_ptr__->fields).Cycle = 1;
  (__return_storage_ptr__->fields).Direction = 0;
  return __return_storage_ptr__;
}


// RVA 0x2036df0


MoreMountains_Tools_MMPath_Data_o *
MoreMountains_Tools_MMPath_Data__ForwardBackAndForthPath
          (MoreMountains_Tools_MMPath_Data_o *__return_storage_ptr__,UnityEngine_Vector3_o *ctr,
          UnityEngine_Vector3_array *vtx,float wait,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0xc = 0;
  (__return_storage_ptr__->fields).Delay = 0.0;
  (__return_storage_ptr__->fields).Cycle = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).Direction = 0;
  fVar2 = (ctr->fields).y;
  fVar1 = (ctr->fields).z;
  (__return_storage_ptr__->fields).Center.fields.x = (ctr->fields).x;
  (__return_storage_ptr__->fields).Center.fields.y = fVar2;
  (__return_storage_ptr__->fields).Center.fields.z = fVar1;
  (__return_storage_ptr__->fields).Offsets = vtx;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).Offsets,vtx);
  (__return_storage_ptr__->fields).Delay = wait;
  (__return_storage_ptr__->fields).Cycle = 0;
  (__return_storage_ptr__->fields).Direction = 0;
  return __return_storage_ptr__;
}


// RVA 0x2036eb0


MoreMountains_Tools_MMPath_Data_o *
MoreMountains_Tools_MMPath_Data__ForwardOnlyOncePath
          (MoreMountains_Tools_MMPath_Data_o *__return_storage_ptr__,UnityEngine_Vector3_o *ctr,
          UnityEngine_Vector3_array *vtx,float wait,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0xc = 0;
  (__return_storage_ptr__->fields).Delay = 0.0;
  (__return_storage_ptr__->fields).Cycle = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).Direction = 0;
  fVar2 = (ctr->fields).y;
  fVar1 = (ctr->fields).z;
  (__return_storage_ptr__->fields).Center.fields.x = (ctr->fields).x;
  (__return_storage_ptr__->fields).Center.fields.y = fVar2;
  (__return_storage_ptr__->fields).Center.fields.z = fVar1;
  (__return_storage_ptr__->fields).Offsets = vtx;
  func_0x00018044ee10(&(__return_storage_ptr__->fields).Offsets,vtx);
  (__return_storage_ptr__->fields).Delay = wait;
  (__return_storage_ptr__->fields).Cycle = 2;
  (__return_storage_ptr__->fields).Direction = 0;
  return __return_storage_ptr__;
}


