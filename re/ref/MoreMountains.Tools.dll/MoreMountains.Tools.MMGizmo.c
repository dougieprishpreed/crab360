// RVA 0x1f1a4b0


void UnityEngine_Rendering_Universal_UniversalRenderPipelineAsset__set_supportsSoftShadows
               (MoreMountains_Feedbacks_MMF_Player_o *__this,bool value,MethodInfo *method)

{
  this->_SkippingToTheEnd_k__BackingField = value;
  return;
}


// RVA 0x1df0890


System_String_o *
Mono_CSharp_TypeDefinition__get_TypeParametersAll(UnityEngine_UI_Text_o *__this,MethodInfo *method)

{
  return this->m_Text;
}


// RVA 0x202cd90


void System_Xml_Schema_XmlSchemaElement__set_ElementDecl
               (UnityEngine_Localization_LocalizedString_o *__this,
               System_Collections_Generic_IList_object__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_IList_object__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_Arguments_k__BackingField = value;
  ppSVar3 = &this->_Arguments_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x10fd7c0


void UnityEngine_UIElements_PointerEventBase<object>__set_compatibilityMouseEvent
               (UnityEngine_Timeline_AnimationTrack_o *__this,UnityEngine_AvatarMask_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_AvatarMask_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_AvatarMask = value;
  ppUVar3 = &this->m_AvatarMask;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x11397c0


UnityEngine_ResourceManagement_ResourceLocations_IResourceLocation_o *
Mono_CSharp_CompilerSettings__get_SourceFiles
          (UnityEngine_ResourceManagement_AsyncOperations_ProviderOperation_TObject__o *__this,
          MethodInfo_11397C0 *method)

{
  return this->m_Location;
}


// RVA 0x202cd40


void UnityEngine_Rendering_Universal_ScriptableRenderer__set_unsupportedGraphicsDeviceTypes
               (MoreMountains_Tools_MMGizmo_o *__this,UnityEngine_MeshCollider_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_MeshCollider_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->__meshCollider_k__BackingField = value;
  ppUVar3 = &this->__meshCollider_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x1df0940


System_Collections_Generic_IReadOnlyList_EventSummary__o *
Mono_CSharp_ModuleContainer__get_PredefinedTypes
          (Unity_Services_Analytics_Internal_BufferX_o *__this,MethodInfo *method)

{
  return (System_Collections_Generic_IReadOnlyList_EventSummary__o *)
         this->m_EventSummaries;
}


// RVA 0x202cd10


void UnityEngine_UIElements_UIR_RenderTreeManager__set_panel
               (UnityEngine_Timeline_AnimationTrack_o *__this,UnityEngine_AnimationClip_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_AnimationClip_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_InfiniteClip = value;
  ppUVar3 = &this->m_InfiniteClip;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x202cca0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMGizmo__get__vector3Zero
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_Tools_MMGizmo_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->__vector3Zero_k__BackingField.fields.z;
  fVar2 = this->__vector3Zero_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->__vector3Zero_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x202cde0


void MoreMountains_Tools_MMGizmo__set__vector3Zero
               (MoreMountains_Tools_MMGizmo_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->__vector3Zero_k__BackingField.fields.x = (value->fields).x;
  this->__vector3Zero_k__BackingField.fields.y = fVar2;
  this->__vector3Zero_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x202cc60


UnityEngine_Vector3_o *
MoreMountains_Tools_MMGizmo__get__newPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,MoreMountains_Tools_MMGizmo_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->__newPosition_k__BackingField.fields.z;
  fVar2 = this->__newPosition_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->__newPosition_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x202cd60


void MoreMountains_Tools_MMGizmo__set__newPosition
               (MoreMountains_Tools_MMGizmo_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->__newPosition_k__BackingField.fields.x = (value->fields).x;
  this->__newPosition_k__BackingField.fields.y = fVar2;
  this->__newPosition_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x202ccc0


UnityEngine_Vector2_o
MoreMountains_Tools_MMGizmo__get__worldToGUIPosition
          (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)this->_primaryMovement.fields;
}


// RVA 0x202ce00


void MoreMountains_Tools_MMGizmo__set__worldToGUIPosition
               (MoreMountains_Tools_MMGizmo_o *__this,UnityEngine_Vector2_o value,MethodInfo *method
               )

{
  this->__worldToGUIPosition_k__BackingField.fields = value.fields;
  return;
}


// RVA 0x202cc90


Unity_Collections_NativeArray_Vector3__o *
MoreMountains_Tools_MMGizmo__get__textureRect
          (Unity_Collections_NativeArray_Vector3__o *__return_storage_ptr__,
          UnityEngine_U2D_Animation_SpriteSkin_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = this->m_DeformedOutlineVertexCache.fields.m_Length;
  iVar2 = this->m_DeformedOutlineVertexCache.fields.m_AllocatorLabel;
  (__return_storage_ptr__->fields).m_Buffer =
       this->m_DeformedOutlineVertexCache.fields.m_Buffer;
  (__return_storage_ptr__->fields).m_Length = iVar1;
  (__return_storage_ptr__->fields).m_AllocatorLabel = iVar2;
  return __return_storage_ptr__;
}


// RVA 0x202cdd0


void MoreMountains_Tools_MMGizmo__set__textureRect
               (MoreMountains_Tools_MMGizmo_o *__this,UnityEngine_Rect_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (value->fields).m_YMin;
  fVar2 = (value->fields).m_Width;
  fVar3 = (value->fields).m_Height;
  this->__textureRect_k__BackingField.fields.m_XMin = (value->fields).m_XMin;
  this->__textureRect_k__BackingField.fields.m_YMin = fVar1;
  this->__textureRect_k__BackingField.fields.m_Width = fVar2;
  this->__textureRect_k__BackingField.fields.m_Height = fVar3;
  return;
}


// RVA 0x202cdb0


void UnityEngine_UIElements_Panel__set_dispatcher
               (TMPro_TMP_FontAsset_o *__this,UnityEngine_Texture2D_array *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_Texture2D_array **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_AtlasTextures = value;
  ppUVar3 = &this->m_AtlasTextures;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x202cc30


bool UnityEngine_UIElements_UIR_RenderTreeManager__get_drawInCameras
               (MoreMountains_Tools_MMGizmo_o *__this,MethodInfo *method)

{
  return this->__boxColliderNotNull_k__BackingField;
}


// RVA 0x202ccf0


void MoreMountains_Tools_MMGizmo__set__boxColliderNotNull
               (MoreMountains_Tools_MMGizmo_o *__this,bool value,MethodInfo *method)

{
  this->__boxColliderNotNull_k__BackingField = value;
  return;
}


// RVA 0x202cc50


bool UnityEngine_UIElements_UIR_RenderTreeManager__get_isFlat
               (MoreMountains_Tools_MMGizmo_o *__this,MethodInfo *method)

{
  return this->__meshColliderNotNull_k__BackingField;
}


// RVA 0x202cd30


void MoreMountains_Tools_MMGizmo__set__meshColliderNotNull
               (MoreMountains_Tools_MMGizmo_o *__this,bool value,MethodInfo *method)

{
  this->__meshColliderNotNull_k__BackingField = value;
  return;
}


// RVA 0x202cc40


bool UnityEngine_UIElements_UIR_RenderTreeManager__get_forceGammaRendering
               (MoreMountains_Tools_MMGizmo_o *__this,MethodInfo *method)

{
  return this->__circleCollider2DNotNull_k__BackingField;
}


// RVA 0x202cd00


void MoreMountains_Tools_MMGizmo__set__circleCollider2DNotNull
               (MoreMountains_Tools_MMGizmo_o *__this,bool value,MethodInfo *method)

{
  this->__circleCollider2DNotNull_k__BackingField = value;
  return;
}


// RVA 0x202cc20


bool MoreMountains_Tools_MMGizmo__get__boxCollider2DNotNull
               (TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return this->m_IsMultiAtlasTexturesEnabled;
}


// RVA 0x202cce0


void MoreMountains_Tools_MMGizmo__set__boxCollider2DNotNull
               (TMPro_TMP_FontAsset_o *__this,bool value,MethodInfo *method)

{
  this->m_IsMultiAtlasTexturesEnabled = value;
  return;
}


// RVA 0x202cc80


bool MoreMountains_Tools_MMGizmo__get__positionTextureNotNull
               (TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return this->m_GetFontFeatures;
}


// RVA 0x202cd80


void MoreMountains_Tools_MMGizmo__set__positionTextureNotNull
               (TMPro_TMP_FontAsset_o *__this,bool value,MethodInfo *method)

{
  this->m_GetFontFeatures = value;
  return;
}


// RVA 0x202cab0


void MoreMountains_Tools_MMGizmo__Awake(MoreMountains_Tools_MMGizmo_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (__this != (MoreMountains_Tools_MMGizmo_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x202cac0


void MoreMountains_Tools_MMGizmo___ctor(MoreMountains_Tools_MMGizmo_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  this->DisplayGizmo = true;
  this->GizmoType = 2;
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->ReunoYellow).fields.r;
  fVar4 = (pMVar2->ReunoYellow).fields.g;
  fVar5 = (pMVar2->ReunoYellow).fields.b;
  fVar6 = (pMVar2->ReunoYellow).fields.a;
  this->TextureSize.fields.x = 50.0;
  this->TextureSize.fields.y = 50.0;
  this->GizmoColor.fields.r = fVar1;
  this->GizmoColor.fields.g = fVar4;
  this->GizmoColor.fields.b = fVar5;
  this->GizmoColor.fields.a = fVar6;
  this->PositionSize = 0.2;
  this->ViewDistance = 20.0;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar1 = (pUVar3->zeroVector).fields.z;
  fVar4 = (pUVar3->zeroVector).fields.y;
  this->GizmoOffset.fields.x = (pUVar3->zeroVector).fields.x;
  this->GizmoOffset.fields.y = fVar4;
  this->GizmoOffset.fields.z = fVar1;
  this->TextToDisplay = _Str_Some_Text;
  func_0x00018044ee10(&this->TextToDisplay);
  this->TextOffset.fields.y = 0.5;
  this->TextOffset.fields.z = 0.0;
  this->TextOffset.fields.x = 0.0;
  this->TextSize = 0xc;
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->ReunoYellow).fields.r;
  fVar4 = (pMVar2->ReunoYellow).fields.g;
  fVar5 = (pMVar2->ReunoYellow).fields.b;
  fVar6 = (pMVar2->ReunoYellow).fields.a;
  this->TextBackgroundColor.fields.r = 0.0;
  this->TextBackgroundColor.fields.g = 0.0;
  this->TextBackgroundColor.fields.b = 0.0;
  this->TextColor.fields.r = fVar1;
  this->TextColor.fields.g = fVar4;
  this->TextColor.fields.b = fVar5;
  this->TextColor.fields.a = fVar6;
  this->TextBackgroundColor.fields.a = 0.3;
  this->TextPadding.fields.x = 5.0;
  this->TextPadding.fields.y = 0.0;
  this->TextPadding.fields.z = 5.0;
  this->TextPadding.fields.w = 0.0;
  this->TextMaxDistance = 14.0;
  return;
}


