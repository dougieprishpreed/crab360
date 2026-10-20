// RVA 0x72ef60


void World_Characters_Enemies_Navigation_NavMeshController__set_IsCurrentlyControllerByGroupMovementBehaviour
               (Unity_Services_Core_Components_ServicesInitialization_o *__this,bool value,
               MethodInfo *method)

{
  this->_IsSetupDone_k__BackingField = value;
  return;
}


// RVA 0x72ed30


UnityEngine_Vector3_o *
World_Characters_Enemies_Navigation_NavMeshController__get_LatestSetDestination
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          Unity_Cinemachine_CinemachineComposer_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_TrackedPoint_k__BackingField.fields.z;
  fVar2 = this->_TrackedPoint_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->_TrackedPoint_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x72ef70


void World_Characters_Enemies_Navigation_NavMeshController__set_LatestSetDestination
               (Unity_Cinemachine_CinemachineComposer_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_TrackedPoint_k__BackingField.fields.x = (value->fields).x;
  this->_TrackedPoint_k__BackingField.fields.y = fVar2;
  this->_TrackedPoint_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x72ef30


void World_Characters_Enemies_Navigation_NavMeshController__set_CurrentTransformTargetDestination
               (Unity_Services_RemoteConfig_ConfigManagerImpl_o *__this,
               System_String_o *customUserID,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_remoteConfigRequest.fields.customUserId = customUserID;
  ppSVar3 = &this->_remoteConfigRequest.fields.customUserId;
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


// RVA 0x72eb90


UnityEngine_Vector3_o *
World_Characters_Enemies_Navigation_NavMeshController__get_CurrentTransformTargetOffset
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          UnityEngine_Rendering_Universal_MotionVectorsPersistentData_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_previousPreviousWorldSpaceCameraPos.fields.z;
  fVar2 = this->m_previousPreviousWorldSpaceCameraPos.fields.y;
  (__return_storage_ptr__->fields).x =
       this->m_previousPreviousWorldSpaceCameraPos.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x72ef40


void World_Characters_Enemies_Navigation_NavMeshController__set_CurrentTransformTargetOffset
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->_CurrentTransformTargetOffset_k__BackingField.fields.x = (value->fields).x;
  this->_CurrentTransformTargetOffset_k__BackingField.fields.y = fVar2;
  this->_CurrentTransformTargetOffset_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x72d830


void World_Characters_Enemies_Navigation_NavMeshController__OnDisable
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  World_AI_AIDetectionController_o *pWVar4;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *pSVar5;
  System_Collections_Generic_KeyValuePair_IMovementSpeedModifier__float__array *__this_02;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int32_t iVar9;
  System_ArgumentNullException_o *__this_03;
  undefined8 uVar10;
  System_IndexOutOfRangeException_o *pSVar11;
  System_String_o *pSVar12;
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [32];
  undefined1 (*pauVar15) [16];
  World_Characters_Enemies_Navigation_IMovementSpeedModifier_o **ppWVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined1 auVar20 [32];
  
  if (cRam0000000184bde9b1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_Clear__
                 );
    cRam0000000184bde9b1 = '\x01';
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = this->_navMeshAgent, __this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0)
     ) {
    UnityEngine_AI_NavMeshAgent__set_stoppingDistance
              (__this_00,(pWVar4->fields)._Radius_k__BackingField + 0.1);
    this->_CurrentMovementRequester_k__BackingField =
         (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)0x0;
    func_0x00018044ee10(&this->_CurrentMovementRequester_k__BackingField,0);
    this->_CurrentTransformTargetDestination_k__BackingField =
         (UnityEngine_Transform_o *)0x0;
    func_0x00018044ee10(&this->_CurrentTransformTargetDestination_k__BackingField,0);
    __this_01 = (UnityEngine_Behaviour_o *)this->_navMeshAgent;
    if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_01,true);
      pSVar5 = this->_movementSpeedModifiers;
      if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o
                     *)0x0) {
        iVar3 = (pSVar5->fields)._size;
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar5->fields)._size = 0;
        if (iVar3 < 1) {
          return;
        }
        __this_02 = (pSVar5->fields)._items;
        if (__this_02 ==
            (System_Collections_Generic_KeyValuePair_IMovementSpeedModifier__float__array *)0x0) {
          uVar10 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo,0,iVar3,0);
          __this_03 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar10);
          pSVar12 = (System_String_o *)func_0x00018044faf0(&Str_array);
          System_ArgumentNullException___ctor(__this_03,pSVar12);
          uVar10 = func_0x00018044faf0(&Method_System_Array_Clear__);
          FUN_18044fd80(__this_03,uVar10);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        if (iVar3 < 0) {
          uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo,0,iVar3,0);
          pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
          pSVar12 = (System_String_o *)func_0x00018044faf0(&Str_length_<_0);
          System_IndexOutOfRangeException___ctor(pSVar11,pSVar12);
          uVar10 = func_0x00018044faf0(&Method_System_Array_Clear__);
          FUN_18044fd80(pSVar11,uVar10);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        iVar8 = FUN_18047e630();
        if (iVar8 < 1) {
          iVar9 = System_Array__System_Collections_ICollection_get_Count
                            ((System_Array_o *)__this_02);
          if (iVar9 - iVar3 < -iVar8) {
            uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
            pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
            pSVar12 = (System_String_o *)func_0x00018044faf0(&Str_index___length_>_size);
            System_IndexOutOfRangeException___ctor(pSVar11,pSVar12);
            uVar10 = func_0x00018044faf0(&Method_System_Array_Clear__);
            FUN_18044fd80(pSVar11,uVar10);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          iVar7 = func_0x0001804af750((__this_02->obj).klass);
          uVar17 = (ulonglong)(iVar7 * iVar3);
          ppWVar16 = (World_Characters_Enemies_Navigation_IMovementSpeedModifier_o **)
                     ((longlong)&__this_02->m_Items[0].fields.key +
                     (longlong)iVar7 * (longlong)-iVar8);
          switch(uVar17) {
          case 0:
            return;
          case 8:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 8)) = 0;
            return;
          case 9:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 9)) = 0;
            *(undefined1 *)((longlong)ppWVar16 + (uVar17 - 1)) = 0;
            return;
          case 10:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 10)) = 0;
            *(undefined2 *)((longlong)ppWVar16 + (uVar17 - 2)) = 0;
            return;
          case 0xb:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 0xb)) = 0;
            *(undefined2 *)((longlong)ppWVar16 + (uVar17 - 3)) = 0;
            *(undefined1 *)((longlong)ppWVar16 + (uVar17 - 1)) = 0;
            return;
          case 0xc:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 0xc)) = 0;
          case 4:
            *(undefined4 *)((longlong)ppWVar16 + (uVar17 - 4)) = 0;
            return;
          case 0xd:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 0xd)) = 0;
          case 5:
            *(undefined4 *)((longlong)ppWVar16 + (uVar17 - 5)) = 0;
            *(undefined1 *)((longlong)ppWVar16 + (uVar17 - 1)) = 0;
            return;
          case 0xe:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 0xe)) = 0;
          case 6:
            *(undefined4 *)((longlong)ppWVar16 + (uVar17 - 6)) = 0;
          case 2:
            *(undefined2 *)((longlong)ppWVar16 + (uVar17 - 2)) = 0;
            return;
          case 0xf:
            *(undefined8 *)((longlong)ppWVar16 + (uVar17 - 0xf)) = 0;
          case 7:
            *(undefined4 *)((longlong)ppWVar16 + (uVar17 - 7)) = 0;
          case 3:
            *(undefined2 *)((longlong)ppWVar16 + (uVar17 - 3)) = 0;
          case 1:
            *(undefined1 *)((longlong)ppWVar16 + (uVar17 - 1)) = 0;
            return;
          }
          auVar20._0_16_ = ZEXT816(0);
          if (uVar17 < 0x21) {
            *(undefined1 (*) [16])ppWVar16 = auVar20._0_16_;
            *(undefined1 (*) [16])((longlong)ppWVar16 + (uVar17 - 0x10)) = auVar20._0_16_;
            return;
          }
          if (_DAT_184bd99f8 < 3) {
            if ((uVar17 <= _DAT_184bd9a00) || ((DAT_184bfaf34 & 2) == 0)) {
              lVar19 = ((ulonglong)ppWVar16 & 0xf) - 0x10;
              pauVar15 = (undefined1 (*) [16])((longlong)ppWVar16 - lVar19);
              uVar17 = uVar17 + lVar19;
              if (0x80 < uVar17) {
                do {
                  *pauVar15 = auVar20._0_16_;
                  pauVar15[1] = auVar20._0_16_;
                  pauVar15[2] = auVar20._0_16_;
                  pauVar15[3] = auVar20._0_16_;
                  pauVar15[4] = auVar20._0_16_;
                  pauVar15[5] = auVar20._0_16_;
                  pauVar15[6] = auVar20._0_16_;
                  pauVar15[7] = auVar20._0_16_;
                  pauVar15 = pauVar15 + 8;
                  uVar17 = uVar17 - 0x80;
                } while (0x7f < uVar17);
              }
                                                      (*(code *)((ulonglong)*(uint *)(&UNK_184549338 + (uVar17 + 0xf >> 4) * 4) +
                        0x180000000))(pauVar15,-lVar19);
              return;
            }
          }
          else if (((uVar17 <= _DAT_184bd9a00) || (_DAT_184bd9a08 < uVar17)) ||
                  ((DAT_184bfaf34 & 2) == 0)) {
            auVar20._16_16_ = auVar20._0_16_;
            lVar19 = ((ulonglong)ppWVar16 & 0x1f) - 0x20;
            pauVar13 = (undefined1 (*) [32])((longlong)ppWVar16 - lVar19);
            uVar17 = uVar17 + lVar19;
            if (0x100 < uVar17) {
              if (_DAT_184bd9a08 < uVar17) {
                do {
                  uVar18 = uVar17;
                  pauVar14 = pauVar13;
                  auVar2 = vmovntdq_avx(auVar20);
                  *pauVar14 = auVar2;
                  auVar2 = vmovntdq_avx(auVar20);
                  pauVar14[1] = auVar2;
                  auVar2 = vmovntdq_avx(auVar20);
                  pauVar14[2] = auVar2;
                  auVar2 = vmovntdq_avx(auVar20);
                  pauVar14[3] = auVar2;
                  auVar2 = vmovntdq_avx(auVar20);
                  pauVar14[4] = auVar2;
                  auVar2 = vmovntdq_avx(auVar20);
                  pauVar14[5] = auVar2;
                  auVar2 = vmovntdq_avx(auVar20);
                  pauVar14[6] = auVar2;
                  auVar2 = vmovntdq_avx(auVar20);
                  pauVar14[7] = auVar2;
                  pauVar13 = pauVar14 + 8;
                  uVar17 = uVar18 - 0x100;
                } while (0xff < uVar18 - 0x100);
                uVar17 = uVar18 - 0xe1 & 0xffffffffffffffe0;
                switch(uVar18) {
                case 0x1e1:
                case 0x1e2:
                case 0x1e3:
                case 0x1e4:
                case 0x1e5:
                case 0x1e6:
                case 0x1e7:
                case 0x1e8:
                case 0x1e9:
                case 0x1ea:
                case 0x1eb:
                case 0x1ec:
                case 0x1ed:
                case 0x1ee:
                case 0x1ef:
                case 0x1f0:
                case 0x1f1:
                case 0x1f2:
                case 499:
                case 500:
                case 0x1f5:
                case 0x1f6:
                case 0x1f7:
                case 0x1f8:
                case 0x1f9:
                case 0x1fa:
                case 0x1fb:
                case 0x1fc:
                case 0x1fd:
                case 0x1fe:
                case 0x1ff:
                  auVar2 = vmovntdq_avx(auVar20);
                  *(undefined1 (*) [32])(*pauVar14 + uVar17) = auVar2;
                case 0x1c1:
                case 0x1c2:
                case 0x1c3:
                case 0x1c4:
                case 0x1c5:
                case 0x1c6:
                case 0x1c7:
                case 0x1c8:
                case 0x1c9:
                case 0x1ca:
                case 0x1cb:
                case 0x1cc:
                case 0x1cd:
                case 0x1ce:
                case 0x1cf:
                case 0x1d0:
                case 0x1d1:
                case 0x1d2:
                case 0x1d3:
                case 0x1d4:
                case 0x1d5:
                case 0x1d6:
                case 0x1d7:
                case 0x1d8:
                case 0x1d9:
                case 0x1da:
                case 0x1db:
                case 0x1dc:
                case 0x1dd:
                case 0x1de:
                case 0x1df:
                case 0x1e0:
                  auVar2 = vmovntdq_avx(auVar20);
                  *(undefined1 (*) [32])(pauVar14[1] + uVar17) = auVar2;
                case 0x1a1:
                case 0x1a2:
                case 0x1a3:
                case 0x1a4:
                case 0x1a5:
                case 0x1a6:
                case 0x1a7:
                case 0x1a8:
                case 0x1a9:
                case 0x1aa:
                case 0x1ab:
                case 0x1ac:
                case 0x1ad:
                case 0x1ae:
                case 0x1af:
                case 0x1b0:
                case 0x1b1:
                case 0x1b2:
                case 0x1b3:
                case 0x1b4:
                case 0x1b5:
                case 0x1b6:
                case 0x1b7:
                case 0x1b8:
                case 0x1b9:
                case 0x1ba:
                case 0x1bb:
                case 0x1bc:
                case 0x1bd:
                case 0x1be:
                case 0x1bf:
                case 0x1c0:
                  auVar2 = vmovntdq_avx(auVar20);
                  *(undefined1 (*) [32])(pauVar14[2] + uVar17) = auVar2;
                case 0x181:
                case 0x182:
                case 0x183:
                case 0x184:
                case 0x185:
                case 0x186:
                case 0x187:
                case 0x188:
                case 0x189:
                case 0x18a:
                case 0x18b:
                case 0x18c:
                case 0x18d:
                case 0x18e:
                case 399:
                case 400:
                case 0x191:
                case 0x192:
                case 0x193:
                case 0x194:
                case 0x195:
                case 0x196:
                case 0x197:
                case 0x198:
                case 0x199:
                case 0x19a:
                case 0x19b:
                case 0x19c:
                case 0x19d:
                case 0x19e:
                case 0x19f:
                case 0x1a0:
                  auVar2 = vmovntdq_avx(auVar20);
                  *(undefined1 (*) [32])(pauVar14[3] + uVar17) = auVar2;
                case 0x161:
                case 0x162:
                case 0x163:
                case 0x164:
                case 0x165:
                case 0x166:
                case 0x167:
                case 0x168:
                case 0x169:
                case 0x16a:
                case 0x16b:
                case 0x16c:
                case 0x16d:
                case 0x16e:
                case 0x16f:
                case 0x170:
                case 0x171:
                case 0x172:
                case 0x173:
                case 0x174:
                case 0x175:
                case 0x176:
                case 0x177:
                case 0x178:
                case 0x179:
                case 0x17a:
                case 0x17b:
                case 0x17c:
                case 0x17d:
                case 0x17e:
                case 0x17f:
                case 0x180:
                  auVar2 = vmovntdq_avx(auVar20);
                  *(undefined1 (*) [32])(pauVar14[4] + uVar17) = auVar2;
                case 0x141:
                case 0x142:
                case 0x143:
                case 0x144:
                case 0x145:
                case 0x146:
                case 0x147:
                case 0x148:
                case 0x149:
                case 0x14a:
                case 0x14b:
                case 0x14c:
                case 0x14d:
                case 0x14e:
                case 0x14f:
                case 0x150:
                case 0x151:
                case 0x152:
                case 0x153:
                case 0x154:
                case 0x155:
                case 0x156:
                case 0x157:
                case 0x158:
                case 0x159:
                case 0x15a:
                case 0x15b:
                case 0x15c:
                case 0x15d:
                case 0x15e:
                case 0x15f:
                case 0x160:
                  auVar2 = vmovntdq_avx(auVar20);
                  *(undefined1 (*) [32])(pauVar14[5] + uVar17) = auVar2;
                case 0x121:
                case 0x122:
                case 0x123:
                case 0x124:
                case 0x125:
                case 0x126:
                case 0x127:
                case 0x128:
                case 0x129:
                case 0x12a:
                case 299:
                case 300:
                case 0x12d:
                case 0x12e:
                case 0x12f:
                case 0x130:
                case 0x131:
                case 0x132:
                case 0x133:
                case 0x134:
                case 0x135:
                case 0x136:
                case 0x137:
                case 0x138:
                case 0x139:
                case 0x13a:
                case 0x13b:
                case 0x13c:
                case 0x13d:
                case 0x13e:
                case 0x13f:
                case 0x140:
                  auVar2 = vmovntdq_avx(auVar20);
                  *(undefined1 (*) [32])(pauVar14[6] + uVar17) = auVar2;
                default:
                  *(undefined1 (*) [32])(pauVar14[-1] + uVar18) = auVar20;
                case 0x100:
                  *(undefined1 (*) [32])ppWVar16 = auVar20;
                  return;
                }
              }
              do {
                *pauVar13 = auVar20;
                pauVar13[1] = auVar20;
                pauVar13[2] = auVar20;
                pauVar13[3] = auVar20;
                pauVar13[4] = auVar20;
                pauVar13[5] = auVar20;
                pauVar13[6] = auVar20;
                pauVar13[7] = auVar20;
                pauVar13 = pauVar13 + 8;
                uVar17 = uVar17 - 0x100;
              } while (0xff < uVar17);
            }
                                                    (*(code *)((ulonglong)*(uint *)(&UNK_1845492f0 + (uVar17 + 0x1f >> 5) * 4) + 0x180000000
                      ))(0,-lVar19);
            return;
          }
          for (; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined1 *)ppWVar16 = 0;
            ppWVar16 = (World_Characters_Enemies_Navigation_IMovementSpeedModifier_o **)
                       ((longlong)ppWVar16 + 1);
          }
          return;
        }
        uVar10 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
        pSVar11 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar10);
        pSVar12 = (System_String_o *)func_0x00018044faf0(&Str_index_<_lower_bound);
        System_IndexOutOfRangeException___ctor(pSVar11,pSVar12);
        uVar10 = func_0x00018044faf0(&Method_System_Array_Clear__);
        FUN_18044fd80(pSVar11,uVar10);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72ea30


void World_Characters_Enemies_Navigation_NavMeshController__Update
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->_NavigationType_k__BackingField == 2) {
    World_Characters_Enemies_Navigation_NavMeshController__CheckIfNeedsToUpdateTransformDestination
              (__this);
  }
  if (this->__movementType == 4) {
    fVar1 = UnityEngine_Time__get_time();
    if (this->_timeLastRecalculatedMovementSpeed +
        this->_frequencyToUpdateReturnToOwnerSpeed < fVar1) {
                                              (*(__this->klass->vtable)._7_RecalculateMovementSpeed.methodPtr)
                (__this,(__this->klass->vtable)._7_RecalculateMovementSpeed.method);
      return;
    }
  }
  return;
}


// RVA 0x72d780


void World_Characters_Enemies_Navigation_NavMeshController__InitialiseEnemyStats
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               World_Characters_Enemies_BasicEnemyCharacter_o *enemyCharacter,MethodInfo *method)

{
  World_Characters_Enemies_BasicEnemyCharacter_o *__this_00;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  World_Stats_AEnemyStats_o *pWVar3;
  undefined4 extraout_XMM0_Da;
  
  this->_enemyCharacter = enemyCharacter;
  func_0x00018044ee10(&this->_enemyCharacter,enemyCharacter);
  __this_00 = this->_enemyCharacter;
  if (__this_00 != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
    pWVar3 = World_Characters_Enemies_AEnemyCharacter<object>__get_EnemyStats
                       ((World_Characters_Enemies_AEnemyCharacter_TStats__o *)__this_00,
                        _Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_EnemyStats__
                       );
    if ((pWVar3 != (World_Stats_AEnemyStats_o *)0x0) &&
       (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar3->fields).TurningSpeed,
       __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      obj = this->_navMeshAgent;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (DAT_184bf029f == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                        ,extraout_XMM0_Da,0);
          DAT_184bf029f = '\x01';
        }
        if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          lVar1 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf0360 == (code *)0x0) {
            _DAT_184bf0360 = (code *)FUN_18044fe30(&UNK_183ab4c40);
          }
                                                  (*_DAT_184bf0360)(lVar1,extraout_XMM0_Da);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x516ee0


void World_Characters_Enemies_Navigation_NavMeshController__set_CurrentMovementRequester
               (NavMeshPlus_Components_NavMeshSurface_o *__this,
               NavMeshPlus_Extensions_INavMeshExtensionsProvider_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  NavMeshPlus_Extensions_INavMeshExtensionsProvider_o **ppNVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_NevMeshExtensions_k__BackingField = value;
  ppNVar3 = &this->_NevMeshExtensions_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppNVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppNVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x72ec30


bool World_Characters_Enemies_Navigation_NavMeshController__get_IsMovementEnabled
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pSVar1 = this->super._currentMovementDisablers;
  if (pSVar1 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
    return (pSVar1->fields)._count == 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72ec80


bool World_Characters_Enemies_Navigation_NavMeshController__get_IsOnNavMesh
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf03b0 == (code *)0x0) {
      _DAT_184bf03b0 = (code *)FUN_18044fe30(&UNK_183ab4fb0);
    }
                                            uVar3 = (*_DAT_184bf03b0)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72eb70


int32_t World_Characters_Enemies_Navigation_NavMeshController__get_AreaMask
                  (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
                  MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf0340 == (code *)0x0) {
      _DAT_184bf0340 = (code *)FUN_18044fe30(&UNK_183ab4b10);
    }
                                            iVar3 = (*_DAT_184bf0340)(lVar1);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x72edd0


float World_Characters_Enemies_Navigation_NavMeshController__get_RemainingDistance
                (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  undefined1 auStack_38 [48];
  
  bVar5 = UnityEngine_Application__get_isPlaying();
  if (!bVar5) {
    return 0.0;
  }
  pUVar2 = this->_navMeshAgent;
  if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072eee3;
  bVar5 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar2);
  if (!bVar5) {
    pUVar2 = this->_navMeshAgent;
    if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072eee3;
    bVar5 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar2);
    if (bVar5) {
      pUVar2 = this->_navMeshAgent;
      if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (cRam0000000184bf028e == '\0') {
          auStack_38._8_8_ = &UNK_1833ea1be;
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                       );
          cRam0000000184bf028e = '\x01';
        }
        if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          lVar3 = (pUVar2->fields).super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            auStack_38._8_8_ = &UNK_1833ea1e2;
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar2);
          }
          if (pcRam0000000184bf02e0 == (code *)0x0) {
            auStack_38._8_8_ = &UNK_1833ea1fa;
            pcRam0000000184bf02e0 = (code *)FUN_18044fe30(&UNK_183ab4740);
          }
                                                  fVar7 = (float)(*pcRam0000000184bf02e0)(lVar3);
          return fVar7;
        }
        auStack_38._8_8_ = &UNK_1833ea216;
        FUN_18044fdc0();
        pcVar4 = (code *)swi(3);
        fVar7 = (float)(*pcVar4)();
        return fVar7;
      }
      goto code_r0x00018072eee3;
    }
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)auStack_38,__this_00);
    pUVar2 = this->_navMeshAgent;
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      fVar7 = (pUVar6->fields).y;
      fVar9 = (pUVar6->fields).x;
      pUVar6 = UnityEngine_AI_NavMeshAgent__get_destination
                         ((UnityEngine_Vector3_o *)auStack_38,pUVar2);
      fVar1 = (pUVar6->fields).x;
      auStack_38._0_4_ = (pUVar6->fields).x;
      auStack_38._4_4_ = (pUVar6->fields).y;
      fVar9 = fVar9 - fVar1;
      fVar7 = fVar7 - (float)auStack_38._4_4_;
      dVar8 = (double)(fVar7 * fVar7 + fVar9 * fVar9);
      if (0.0 <= dVar8) {
        return (float)SQRT(dVar8);
      }
      dVar8 = (double)FUN_1804e2a60(dVar8);
      return (float)dVar8;
    }
  }
code_r0x00018072eee3:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar7 = (float)(*pcVar4)();
  return fVar7;
}


// RVA 0x72ef10


float World_Characters_Enemies_Navigation_NavMeshController__get_StoppingDistance
                (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf02c0 == (code *)0x0) {
      pcRam0000000184bf02c0 = (code *)FUN_18044fe30(&UNK_183ab45d0);
    }
                                            fVar3 = (float)(*pcRam0000000184bf02c0)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x72ebb0


UnityEngine_Vector3_o *
World_Characters_Enemies_Navigation_NavMeshController__get_Destination
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->_navMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    pUVar4 = UnityEngine_AI_NavMeshAgent__get_destination(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x72ecc0


bool World_Characters_Enemies_Navigation_NavMeshController__get_IsStopped
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  bVar3 = UnityEngine_Application__get_isPlaying();
  if (!bVar3) {
    return true;
  }
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0318 == (code *)0x0) {
      pcRam0000000184bf0318 = (code *)FUN_18044fe30(&UNK_183ab4970);
    }
                                            uVar4 = (*pcRam0000000184bf0318)(lVar1);
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x72edb0


float World_Characters_Enemies_Navigation_NavMeshController__get_Radius
                (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0390 == (code *)0x0) {
      pcRam0000000184bf0390 = (code *)FUN_18044fe30(&UNK_183ab4e60);
    }
                                            fVar3 = (float)(*pcRam0000000184bf0390)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x72ebf0


bool World_Characters_Enemies_Navigation_NavMeshController__get_HasPath
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf02e8 == (code *)0x0) {
      pcRam0000000184bf02e8 = (code *)FUN_18044fe30(&UNK_183ab4790);
    }
                                            uVar3 = (*pcRam0000000184bf02e8)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72ed90


bool World_Characters_Enemies_Navigation_NavMeshController__get_PathPending
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf02f0 == (code *)0x0) {
      pcRam0000000184bf02f0 = (code *)FUN_18044fe30(&UNK_183ab47e0);
    }
                                            uVar3 = (*pcRam0000000184bf02f0)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72eca0


bool World_Characters_Enemies_Navigation_NavMeshController__get_IsPathStale
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf02f8 == (code *)0x0) {
      pcRam0000000184bf02f8 = (code *)FUN_18044fe30(&UNK_183ab4830);
    }
                                            uVar3 = (*pcRam0000000184bf02f8)(lVar1);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72ed50


UnityEngine_Vector2_o
World_Characters_Enemies_Navigation_NavMeshController__get_MovementVelocity
          (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->_navMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_AI_NavMeshAgent__get_velocity(aUStack_18,__this_00);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x72ec10


float World_Characters_Enemies_Navigation_NavMeshController__get_Height
                (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0398 == (code *)0x0) {
      pcRam0000000184bf0398 = (code *)FUN_18044fe30(&UNK_183ab4ea0);
    }
                                            fVar3 = (float)(*pcRam0000000184bf0398)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x72eef0


float World_Characters_Enemies_Navigation_NavMeshController__get_Speed
                (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  float fVar3;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0348 == (code *)0x0) {
      pcRam0000000184bf0348 = (code *)FUN_18044fe30(&UNK_183ab4b58);
    }
                                            fVar3 = (float)(*pcRam0000000184bf0348)(lVar1);
    return fVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x72efa0


void World_Characters_Enemies_Navigation_NavMeshController__set_Speed
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,float value,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float value_00;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar5 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  pUVar1 = this->_navMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    value_00 = 12.0;
    if (12.0 <= value * 2.5) {
      value_00 = value * 2.5;
    }
    UnityEngine_AI_NavMeshAgent__set_acceleration(pUVar1,value_00);
    pUVar1 = this->_navMeshAgent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_184bf029d == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                      ,value,0,in_R9,uVar4,uVar5,unaff_RBX);
        DAT_184bf029d = '\x01';
      }
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (_DAT_184bf0350 == (code *)0x0) {
          _DAT_184bf0350 = (code *)FUN_18044fe30(&UNK_183ab4ba0);
        }
                                                (*_DAT_184bf0350)(lVar2,value);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72ef80


void World_Characters_Enemies_Navigation_NavMeshController__set_MovementType
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,int32_t value,
               MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_c *pWVar1;
  
  if (this->__movementType != value) {
    pWVar1 = __this->klass;
    this->__movementType = value;
                                            (*(pWVar1->vtable)._7_RecalculateMovementSpeed.methodPtr)
              (__this,(pWVar1->vtable)._7_RecalculateMovementSpeed.method);
    return;
  }
  return;
}


// RVA 0x72def0


void World_Characters_Enemies_Navigation_NavMeshController__ResetStoppingDistance
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar2;
  code *pcVar3;
  float fVar4;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
     (obj = this->_navMeshAgent, obj == (UnityEngine_AI_NavMeshAgent_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  fVar4 = (pWVar1->fields)._Radius_k__BackingField + 0.1;
  if (cRam0000000184bf028b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__,
                  fVar4,0);
    cRam0000000184bf028b = '\x01';
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar2 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf02c8 == (code *)0x0) {
      pcRam0000000184bf02c8 = (code *)FUN_18044fe30(&UNK_183ab4620);
    }
                                            (*pcRam0000000184bf02c8)(lVar2,fVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72de70


bool World_Characters_Enemies_Navigation_NavMeshController__RequiresPathReplan
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t iVar5;
  
  pUVar1 = this->_navMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar3 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar1);
    if (bVar3) {
      return false;
    }
    pUVar1 = this->_navMeshAgent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      bVar3 = UnityEngine_AI_NavMeshAgent__get_hasPath(pUVar1);
      if (!bVar3) {
        return true;
      }
      pUVar1 = this->_navMeshAgent;
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        bVar3 = UnityEngine_AI_NavMeshAgent__get_isPathStale(pUVar1);
        if (bVar3) {
          return true;
        }
        pUVar1 = this->_navMeshAgent;
        if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          iVar5 = UnityEngine_AI_NavMeshAgent__get_pathStatus(pUVar1);
          return iVar5 != 0;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x72e1b0


void World_Characters_Enemies_Navigation_NavMeshController__SetStoppingDistance
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,float distance,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined8 in_RDX;
  
  obj = this->_navMeshAgent;
  if (obj == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf028b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__,
                  in_RDX,0);
    cRam0000000184bf028b = '\x01';
  }
  if (obj != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf02c8 == (code *)0x0) {
      pcRam0000000184bf02c8 = (code *)FUN_18044fe30(&UNK_183ab4620);
    }
                                            (*pcRam0000000184bf02c8)(lVar1,distance);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72e1d0


bool World_Characters_Enemies_Navigation_NavMeshController__SetTargetDestination
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               World_Characters_Enemies_Navigation_IAIMovementRequester_o *requester,
               UnityEngine_Transform_o *target,System_Nullable_float__o stoppingDistanceOverride,
               UnityEngine_Vector3_o *offset,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar5;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (target != (UnityEngine_Transform_o *)0x0) {
    NonAllocExtensions__GetComponentNonAlloc<object>
              ((UnityEngine_Component_o *)target,
               _Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__);
    pUVar4 = UnityEngine_Transform__get_position(aUStack_38,target);
    UStack_48.fields.x = (offset->fields).x + (pUVar4->fields).x;
    UStack_48.fields.y = (offset->fields).y + (pUVar4->fields).y;
    UStack_48.fields.z = (offset->fields).z + (pUVar4->fields).z;
    bVar3 = World_Characters_Enemies_Navigation_NavMeshController__UpdateNavMeshDestination
                      (__this,&UStack_48,true,stoppingDistanceOverride);
    if (bVar3) {
      this->_CurrentTransformTargetDestination_k__BackingField = target;
      func_0x00018044ee10(&this->_CurrentTransformTargetDestination_k__BackingField,
                          target);
      fVar2 = (offset->fields).y;
      fVar1 = (offset->fields).z;
      this->_CurrentTransformTargetOffset_k__BackingField.fields.x = (offset->fields).x;
      this->_CurrentTransformTargetOffset_k__BackingField.fields.y = fVar2;
      this->_CurrentTransformTargetOffset_k__BackingField.fields.z = fVar1;
      this->_NavigationType_k__BackingField = 2;
      this->_CurrentMovementRequester_k__BackingField = requester;
      func_0x00018044ee10(&this->_CurrentMovementRequester_k__BackingField,requester);
    }
    return bVar3;
  }
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
  pSVar5 = GameObjectExtensions__GetSceneFullPath(gameObject);
  pSVar5 = System_String__Format
                     (_Str___0___Tried_setting_null_TargetDestination_from__1__for__2_,
                      _Str_NavMeshController,(Il2CppObject *)requester,(Il2CppObject *)pSVar5);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
  (*(__this->klass->vtable)._5_StopCurrentMovement.methodPtr)
            (__this,(__this->klass->vtable)._5_StopCurrentMovement.method);
  return false;
}


// RVA 0x72e120


bool World_Characters_Enemies_Navigation_NavMeshController__SetDestination
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               World_Characters_Enemies_Navigation_IAIMovementRequester_o *requester,
               UnityEngine_Vector3_o *destination,System_Nullable_float__o stoppingDistanceOverride,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = World_Characters_Enemies_Navigation_NavMeshController__UpdateNavMeshDestination
                    (__this,destination,true,stoppingDistanceOverride);
  if (bVar1) {
    this->_CurrentTransformTargetDestination_k__BackingField =
         (UnityEngine_Transform_o *)0x0;
    func_0x00018044ee10(&this->_CurrentTransformTargetDestination_k__BackingField,0);
    this->_NavigationType_k__BackingField = 1;
    this->_CurrentTransformTargetOffset_k__BackingField.fields.x = 0.0;
    this->_CurrentTransformTargetOffset_k__BackingField.fields.y = 0.0;
    this->_CurrentTransformTargetOffset_k__BackingField.fields.z = 0.0;
    this->_CurrentMovementRequester_k__BackingField = requester;
    func_0x00018044ee10(&this->_CurrentMovementRequester_k__BackingField,requester);
  }
  return bVar1;
}


// RVA 0x72d130


void World_Characters_Enemies_Navigation_NavMeshController__CheckIfNeedsToUpdateTransformDestination
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWVar3;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  World_MapGeneration_Regions_Region_o *pWVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar1 = this->_navMeshAgent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d356;
  bVar5 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar1);
  if (bVar5) {
    return;
  }
  if ((bool)cRam0000000184bde9b3 == bVar5) {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__);
    cRam0000000184bde9b3 = '\x01';
  }
  pSVar2 = this->super._currentMovementDisablers;
  if (pSVar2 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0)
  goto code_r0x00018072d356;
  if ((pSVar2->fields)._count != 0) {
    return;
  }
  pUVar1 = this->_navMeshAgent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d356;
  bVar5 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar1);
  if (bVar5) {
    bVar5 = false;
code_r0x00018072d220:
    fVar9 = UnityEngine_Time__get_time();
    if (fVar9 < this->_timeLastSetDestination +
                this->
                _activeRegionTimeBetweenRecheckingTransformDestinationRecalculations) {
      return;
    }
    pWVar3 = this->_enemyCharacter;
    if (((pWVar3 == (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) ||
        (__this_00 = (pWVar3->fields).super.super._gridCellTrackable,
        __this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) ||
       (pWVar7 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                           (__this_00),
       pWVar7 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x00018072d356;
    if (((pWVar7->fields)._RegionState_k__BackingField != 3) &&
       (fVar9 < this->_timeLastSetDestination +
                this->
                _otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations)) {
      return;
    }
  }
  else {
    pUVar1 = this->_navMeshAgent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d356;
    bVar5 = UnityEngine_AI_NavMeshAgent__get_hasPath(pUVar1);
    if (bVar5) {
      pUVar1 = this->_navMeshAgent;
      if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d356;
      bVar5 = UnityEngine_AI_NavMeshAgent__get_isPathStale(pUVar1);
      if (!bVar5) {
        pUVar1 = this->_navMeshAgent;
        if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d356;
        iVar6 = UnityEngine_AI_NavMeshAgent__get_pathStatus(pUVar1);
        bVar5 = iVar6 != 0;
        if (iVar6 == 0) goto code_r0x00018072d220;
        goto code_r0x00018072d294;
      }
    }
    bVar5 = true;
  }
code_r0x00018072d294:
  __this_01 = this->_CurrentTransformTargetDestination_k__BackingField;
  if (__this_01 == (UnityEngine_Transform_o *)0x0) {
code_r0x00018072d356:
    /*NullRef*/ THROW();
    return;
  }
  pUVar8 = UnityEngine_Transform__get_position(aUStack_28,__this_01);
  UStack_38.fields.x =
       this->_CurrentTransformTargetOffset_k__BackingField.fields.x + (pUVar8->fields).x;
  UStack_38.fields.y =
       this->_CurrentTransformTargetOffset_k__BackingField.fields.y + (pUVar8->fields).y;
  UStack_38.fields.z =
       this->_CurrentTransformTargetOffset_k__BackingField.fields.z + (pUVar8->fields).z;
  if (!bVar5) {
    fVar9 = (float)FUN_1805a3020(CONCAT44(UStack_38.fields.y,UStack_38.fields.x));
    pUVar1 = this->_navMeshAgent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d356;
    fVar10 = UnityEngine_AI_NavMeshAgent__get_stoppingDistance(pUVar1);
    if (fVar9 < fVar10 + this->_distanceNeededToMoveToRetriggerPathing) {
      return;
    }
  }
  World_Characters_Enemies_Navigation_NavMeshController__UpdateNavMeshDestination
            (__this,&UStack_38,false,(System_Nullable_float__o)0x0);
  return;
}


// RVA 0x72e660


bool World_Characters_Enemies_Navigation_NavMeshController__UpdateNavMeshDestination
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               UnityEngine_Vector3_o *destination,bool changeStoppingDistance,
               System_Nullable_float__o stoppingDistanceOverride,MethodInfo *method)

{
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined1 uVar8;
  int32_t areaMask;
  System_Type_o *pSVar9;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  float fVar10;
  float fVar11;
  System_Nullable_float__Fields SStackX_20;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_AI_NavMeshHit_o aUStack_68 [2];
  
  SStackX_20 = stoppingDistanceOverride.fields;
  aUStack_68[0].fields.m_Position.fields.x = 0.0;
  aUStack_68[0].fields.m_Position.fields.y = 0.0;
  aUStack_68[0].fields.m_Position.fields.z = 0.0;
  aUStack_68[0].fields.m_Normal.fields.x = 0.0;
  aUStack_68[0].fields.m_Hit = 0;
  aUStack_68[0].fields.m_Normal.fields.y = 0.0;
  aUStack_68[0].fields.m_Normal.fields.z = 0.0;
  aUStack_68[0].fields.m_Distance = 0.0;
  aUStack_68[0].fields.m_Mask = 0;
  pSVar1 = this->super._currentMovementDisablers;
  if (pSVar1 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
code_r0x00018072ea1f:
    /*NullRef*/ THROW();
    return (bool)uVar8;
  }
  if ((pSVar1->fields)._count == 0) {
    pUVar2 = this->_navMeshAgent;
    if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072ea1f;
    bVar7 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar2);
    if (bVar7) {
      bVar7 = cRam0000000184bde9b9 == '\0';
      uVar6._0_4_ = (destination->fields).x;
      uVar6._4_4_ = (destination->fields).y;
      uVar5._0_4_ = (destination->fields).x;
      uVar5._4_4_ = (destination->fields).y;
      uVar4._0_4_ = (destination->fields).x;
      uVar4._4_4_ = (destination->fields).y;
      (destination->fields).z = -0.16636774;
      if (bVar7) {
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Nullable<float>_GetValueOrDefault__);
        il2cpp_init_metadata(&Method_System_Nullable<int>_GetValueOrDefault__);
        il2cpp_init_metadata(&Method_System_Nullable<float>_get_HasValue__);
        il2cpp_init_metadata(&Method_System_Nullable<int>_get_HasValue__);
        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
        il2cpp_init_metadata(&Str___0___SamplePosition__1___was_NaN);
        cRam0000000184bde9b9 = '\x01';
      }
      UStack_78.z = -0.16636774;
      UStack_78._0_8_ = uVar4;
      bVar7 = Vector3Extensions__IsNaN((UnityEngine_Vector3_o *)&UStack_78);
      if (!bVar7) {
        pUVar2 = this->_navMeshAgent;
        if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          areaMask = UnityEngine_AI_NavMeshAgent__get_areaMask(pUVar2);
          pUVar2 = this->_navMeshAgent;
          if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            fVar10 = UnityEngine_AI_NavMeshAgent__get_height(pUVar2);
            UStack_78.z = -0.16636774;
            UStack_78._0_8_ = uVar5;
            bVar7 = UnityEngine_AI_NavMesh__SamplePosition
                              ((UnityEngine_Vector3_o *)&UStack_78,aUStack_68,fVar10 + fVar10,
                               areaMask);
            if (!bVar7) {
              return false;
            }
            (destination->fields).x = aUStack_68[0].fields.m_Position.fields.x;
            (destination->fields).y = aUStack_68[0].fields.m_Position.fields.y;
            (destination->fields).z = aUStack_68[0].fields.m_Position.fields.z;
            pUVar2 = this->_navMeshAgent;
            if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              fVar10 = UnityEngine_AI_NavMeshAgent__get_stoppingDistance(pUVar2);
              if (changeStoppingDistance) {
                if (SStackX_20.hasValue == false) {
                  World_Characters_Enemies_Navigation_NavMeshController__ResetStoppingDistance
                            (__this);
                }
                else {
                  fVar11 = System_Nullable<float>__get_Value
                                     ((System_Nullable_float__o)&SStackX_20,
                                      _Method_System_Nullable<float>_get_Value__);
                  pUVar2 = this->_navMeshAgent;
                  if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072ea1f;
                  UnityEngine_AI_NavMeshAgent__set_stoppingDistance(pUVar2,fVar11)
                  ;
                }
              }
              pUVar2 = this->_navMeshAgent;
              if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                bVar7 = UnityEngine_AI_NavMeshAgent__get_isStopped(pUVar2);
                if (bVar7) {
                  pUVar2 = this->_navMeshAgent;
                  if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072ea1f;
                  UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar2,false);
                }
                pUVar2 = this->_navMeshAgent;
                if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                  UStack_78.x = (destination->fields).x;
                  UStack_78.y = (destination->fields).y;
                  UStack_78.z = (destination->fields).z;
                  bVar7 = UnityEngine_AI_NavMeshAgent__SetDestination
                                    (pUVar2,(UnityEngine_Vector3_o *)&UStack_78);
                  if (bVar7) {
                    pUVar2 = this->_navMeshAgent;
                    if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072ea1f;
                    bVar7 = UnityEngine_AI_NavMeshAgent__get_pathPending(pUVar2);
                    if (bVar7) {
                      bVar7 = true;
code_r0x00018072e915:
                      fVar11 = (destination->fields).y;
                      fVar10 = (destination->fields).z;
                      this->_LatestSetDestination_k__BackingField.fields.x =
                           (destination->fields).x;
                      this->_LatestSetDestination_k__BackingField.fields.y = fVar11;
                      this->_LatestSetDestination_k__BackingField.fields.z = fVar10;
                      fVar10 = UnityEngine_Time__get_time();
                      this->_timeLastSetDestination = fVar10;
                      return bVar7;
                    }
                    pUVar2 = this->_navMeshAgent;
                    if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072ea1f;
                    bVar7 = UnityEngine_AI_NavMeshAgent__get_hasPath(pUVar2);
                    if (bVar7) goto code_r0x00018072e915;
                  }
                  pUVar2 = this->_navMeshAgent;
                  if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    UnityEngine_AI_NavMeshAgent__set_stoppingDistance
                              (pUVar2,fVar10);
                    return bVar7;
                  }
                }
              }
            }
          }
        }
        goto code_r0x00018072ea1f;
      }
      pSVar9 = System_Object__GetType((Il2CppObject *)__this);
      if (pSVar9 == (System_Type_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar8;
      }
      arg0 = (Il2CppObject *)
             (*(pSVar9->klass->vtable)._8_unknown.methodPtr)
                       (pSVar9,(pSVar9->klass->vtable)._8_unknown.method);
      UStack_78.z = -0.16636774;
      UStack_78._0_8_ = uVar6;
      arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&UStack_78);
      message = System_String__Format
                          (_Str___0___SamplePosition__1___was_NaN,arg0,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    }
    else {
      (*(__this->klass->vtable)._5_StopCurrentMovement.methodPtr)
                (__this,(__this->klass->vtable)._5_StopCurrentMovement.method);
    }
  }
  return false;
}


// RVA 0x72ea90


void World_Characters_Enemies_Navigation_NavMeshController__Warp
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               UnityEngine_Vector3_o *destination,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector3_Fields aUStack_18 [2];
  
  __this_00 = this->_navMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    aUStack_18[0].x = (destination->fields).x;
    aUStack_18[0].y = (destination->fields).y;
    aUStack_18[0].z = (destination->fields).z;
    UnityEngine_AI_NavMeshAgent__Warp
              (__this_00,(UnityEngine_Vector3_o *)aUStack_18);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72df30


bool World_Characters_Enemies_Navigation_NavMeshController__SamplePosition
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               UnityEngine_Vector3_o *position,UnityEngine_AI_NavMeshHit_o *hit,
               System_Nullable_float__o maxDistanceOverride,System_Nullable_int__o areaMaskOverride,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Type_o *pSVar5;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  float fStackX_24;
  UnityEngine_Vector3_Fields UStack_28;
  
  UStack_28.x = (position->fields).x;
  UStack_28.y = (position->fields).y;
  UStack_28.z = (position->fields).z;
  bVar3 = Vector3Extensions__IsNaN((UnityEngine_Vector3_o *)&UStack_28);
  if (bVar3) {
    pSVar5 = System_Object__GetType((Il2CppObject *)__this);
    if (pSVar5 == (System_Type_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    arg0 = (Il2CppObject *)
           (*(pSVar5->klass->vtable)._8_unknown.methodPtr)
                     (pSVar5,(pSVar5->klass->vtable)._8_unknown.method);
    UStack_28.z = (position->fields).z;
    UStack_28.x = (position->fields).x;
    UStack_28.y = (position->fields).y;
    arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector3_TypeInfo,&UStack_28);
    message = System_String__Format
                        (_Str___0___SamplePosition__1___was_NaN,arg0,arg1);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    (hit->fields).m_Position.fields.x = 0.0;
    (hit->fields).m_Position.fields.y = 0.0;
    *(undefined8 *)&(hit->fields).m_Position.fields.z = 0;
    (hit->fields).m_Normal.fields.y = 0.0;
    (hit->fields).m_Normal.fields.z = 0.0;
    (hit->fields).m_Distance = 0.0;
    (hit->fields).m_Mask = 0;
    (hit->fields).m_Hit = 0;
    return false;
  }
  if (areaMaskOverride.fields.hasValue == bVar3) {
    pUVar1 = this->_navMeshAgent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto DAT_18072e114;
    areaMaskOverride.fields.value =
         UnityEngine_AI_NavMeshAgent__get_areaMask(pUVar1);
  }
  if (maxDistanceOverride.fields.hasValue == false) {
    pUVar1 = this->_navMeshAgent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
DAT_18072e114:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    fStackX_24 = UnityEngine_AI_NavMeshAgent__get_height(pUVar1);
    fStackX_24 = fStackX_24 + fStackX_24;
  }
  else {
    fStackX_24 = maxDistanceOverride.fields.value;
  }
  (position->fields).z = -0.16636774;
  UStack_28.x = (position->fields).x;
  UStack_28.y = (position->fields).y;
  UStack_28.z = (position->fields).z;
  bVar3 = UnityEngine_AI_NavMesh__SamplePosition
                    ((UnityEngine_Vector3_o *)&UStack_28,hit,fStackX_24,
                     areaMaskOverride.fields.value);
  return bVar3;
}


// RVA 0x72cfe0


bool World_Characters_Enemies_Navigation_NavMeshController__CalculatePath
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               UnityEngine_Vector2_o ownerPosition,UnityEngine_Vector2_o targetPosition,
               UnityEngine_AI_NavMeshPath_o *_path,System_Nullable_int__o areaMaskOverride,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  float fStack_4c;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector2_Fields UStack_38;
  undefined4 uStack_30;
  
  if (areaMaskOverride.fields.hasValue == false) {
    __this_00 = this->_navMeshAgent;
    if (__this_00 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d0e7;
    areaMaskOverride.fields.value =
         UnityEngine_AI_NavMeshAgent__get_areaMask(__this_00);
  }
  fStack_4c = targetPosition.fields.y;
  UStack_48.fields.x = targetPosition.fields.x;
  UStack_48.fields.y = fStack_4c;
  uStack_30 = 0;
  UStack_48.fields.z = 0.0;
  UStack_38 = ownerPosition.fields;
  bVar2 = UnityEngine_AI_NavMesh__CalculatePath
                    ((UnityEngine_Vector3_o *)&UStack_38,&UStack_48,areaMaskOverride.fields.value,
                     _path);
  if (bVar2) {
    if (_path == (UnityEngine_AI_NavMeshPath_o *)0x0) {
code_r0x00018072d0e7:
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    iVar4 = UnityEngine_AI_NavMeshPath__get_status(_path);
    bVar2 = iVar4 == 0;
  }
  return bVar2;
}


// RVA 0x72d0f0


bool World_Characters_Enemies_Navigation_NavMeshController__CanAgentStepOnTerrain
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,int32_t terrainType,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = World_AI_NavMeshHelper__GetTerrainTypeAsNavMeshAreaBit(terrainType);
  __this_00 = this->_navMeshAgent;
  if (__this_00 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    uVar4 = UnityEngine_AI_NavMeshAgent__get_areaMask(__this_00);
    return (uVar3 & uVar4) != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x72e3b0


void World_Characters_Enemies_Navigation_NavMeshController__StopCurrentMovement
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Vector3_Fields UStack_18;
  
  x = (UnityEngine_Object_o *)this->_navMeshAgent;
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_navMeshAgent;
    if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
      bVar5 = UnityEngine_Behaviour__get_enabled(__this_00);
      if (!bVar5) goto code_r0x00018072e517;
      pUVar1 = this->_navMeshAgent;
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        bVar5 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar1);
        if (!bVar5) goto code_r0x00018072e517;
        pUVar1 = this->_navMeshAgent;
        if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar1,true);
          pUVar1 = this->_navMeshAgent;
          if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_18.x = (pUVar2->zeroVector).fields.x;
            UStack_18.y = (pUVar2->zeroVector).fields.y;
            UStack_18.z = (pUVar2->zeroVector).fields.z;
            UnityEngine_AI_NavMeshAgent__set_velocity
                      (pUVar1,(UnityEngine_Vector3_o *)&UStack_18);
            pUVar1 = this->_navMeshAgent;
            if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              UnityEngine_AI_NavMeshAgent__ResetPath(pUVar1);
              pUVar1 = this->_navMeshAgent;
              if (cRam0000000184bde9b3 == '\0') {
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__
                             );
                cRam0000000184bde9b3 = '\x01';
              }
              pSVar3 = this->super._currentMovementDisablers;
              if ((pSVar3 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) &&
                 (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0)) {
                UnityEngine_AI_NavMeshAgent__set_isStopped
                          (pUVar1,(pSVar3->fields)._count != 0);
                this->_CurrentMovementRequester_k__BackingField =
                     (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)0x0;
                func_0x00018044ee10(&this->_CurrentMovementRequester_k__BackingField,0);
                goto code_r0x00018072e517;
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018072e517:
  this->_NavigationType_k__BackingField = 0;
  return;
}


// RVA 0x72d360


void World_Characters_Enemies_Navigation_NavMeshController__DoRefreshMovementState
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,bool isEnabled,
               MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  UnityEngine_Behaviour_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  
  pUVar1 = this->_navMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar4 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar1);
    if (bVar4) {
      pUVar1 = this->_navMeshAgent;
      if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072d3d1;
      UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar1,!isEnabled);
    }
    pUVar2 = (UnityEngine_Behaviour_o *)this->_navMeshAgent;
    if (pUVar2 != (UnityEngine_Behaviour_o *)0x0) {
      bVar4 = UnityEngine_Behaviour__get_enabled(pUVar2);
      if (bVar4 != isEnabled) {
        pUVar2 = (UnityEngine_Behaviour_o *)this->_navMeshAgent;
        if (pUVar2 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x00018072d3d1;
        UnityEngine_Behaviour__set_enabled(pUVar2,isEnabled);
      }
      return;
    }
  }
code_r0x00018072d3d1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72e530


void World_Characters_Enemies_Navigation_NavMeshController__StopTrackingTargetAndKillCurrentPathfinding
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  
  this->_NavigationType_k__BackingField = 0;
  pUVar1 = this->_navMeshAgent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    bVar4 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar1);
    if (!bVar4) {
      return;
    }
    pUVar1 = this->_navMeshAgent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (cRam0000000184bf0297 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<NavMeshAgent>__
                     );
        cRam0000000184bf0297 = '\x01';
      }
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf0328 == (code *)0x0) {
          pcRam0000000184bf0328 = (code *)FUN_18044fe30(&UNK_183ab4a18);
        }
                                                (*pcRam0000000184bf0328)(lVar2);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72d910


void World_Characters_Enemies_Navigation_NavMeshController__RecalculateMovementSpeed
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_BasicEnemyCharacter_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *pSVar4;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  World_AI_AIDetectionController_o *pWVar5;
  World_Characters_Enemies_EnemyCharmController_o *__this_01;
  World_Stats_AIStats_GeneralAiEntityStatsData_o *pWVar6;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar7;
  World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o *pWVar8;
  World_AI_PackBehaviour_PackEntity_o *__this_02;
  UnityEngine_AI_NavMeshAgent_o *pUVar9;
  code *pcVar10;
  bool bVar11;
  World_Stats_AEnemyStats_o *pWVar12;
  World_WorldStats_o *pWVar13;
  int index;
  float fVar14;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar15;
  float fVar16;
  undefined1 auStack_38 [48];
  
  if (cRam0000000184bde9bc == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_EnemyStats__);
    il2cpp_init_metadata(&
                  Method_World_Characters_AStatCharacter<EnemyStats>_CalculateAllowedSpeedFromMovementTile__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<EnemyStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<EnemyStats>_get_SprintMode__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde9bc = '\x01';
  }
  pWVar2 = this->_enemyCharacter;
  bVar11 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar11) {
    return;
  }
  pWVar2 = this->_enemyCharacter;
  if (pWVar2 != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
    pWVar12 = World_Characters_Enemies_AEnemyCharacter<object>__get_EnemyStats
                        ((World_Characters_Enemies_AEnemyCharacter_TStats__o *)pWVar2,
                         _Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_EnemyStats__
                        );
    fVar14 = World_Characters_Enemies_Navigation_NavMeshController__GetBaseSpeed
                       (__this,this->__movementType);
    pWVar2 = this->_enemyCharacter;
    if (pWVar2 != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) {
      if ((pWVar2->fields).super.super._SprintMode_k__BackingField == 1) {
        if ((pWVar12 == (World_Stats_AEnemyStats_o *)0x0) ||
           (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar12->fields).super.SprintSpeedMultiplier,
           pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_18072dc54;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar14 = fVar14 * extraout_XMM0_Da_00;
      }
      else if ((pWVar2->fields).super.super._SprintMode_k__BackingField == 2) {
        if ((pWVar12 == (World_Stats_AEnemyStats_o *)0x0) ||
           (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar12->fields).super.SprintRecoveryImpactSpeedMultiplier,
           pMVar3 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_18072dc54;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar14 = extraout_XMM0_Da * fVar14;
      }
      if (cRam0000000184bde9c0 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_KeyValuePair<IMovementSpeedModifier__float>_get_Value__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                     );
        cRam0000000184bde9c0 = '\x01';
      }
      pSVar4 = this->_movementSpeedModifiers;
      if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o
                     *)0x0) {
        iVar1 = (pSVar4->fields)._size;
        index = 0;
        fVar16 = 1.0;
        if (0 < iVar1) {
          do {
            __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                        this->_movementSpeedModifiers;
            if (__this_00 ==
                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
            goto DAT_18072dc54;
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_38,
                       __this_00,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                      );
            fVar16 = fVar16 * (float)auStack_38._8_4_;
            index = index + 1;
          } while (index < iVar1);
        }
        fVar14 = fVar14 * fVar16;
        if (this->__movementType != 4) {
          pWVar5 = this->_aiDetectionController;
          if ((pWVar5 == (World_AI_AIDetectionController_o *)0x0) ||
             (__this_01 = (pWVar5->fields)._enemyCharmController,
             __this_01 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
          goto DAT_18072dc54;
          bVar11 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                             (__this_01);
          if (bVar11) {
            pWVar5 = this->_aiDetectionController;
            if ((pWVar5 == (World_AI_AIDetectionController_o *)0x0) ||
               (pWVar6 = (pWVar5->fields)._generalStats,
               pWVar6 == (World_Stats_AIStats_GeneralAiEntityStatsData_o *)0x0)) goto DAT_18072dc54;
            fVar14 = fVar14 + (pWVar6->fields)._additionalSpeedDeltaWhenCharmed;
          }
        }
        pWVar2 = this->_enemyCharacter;
        if ((pWVar2 != (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) &&
           (pWVar7 = (pWVar2->fields).super.super._gridCellTrackable,
           pWVar7 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
          fVar14 = World_Characters_AStatCharacter<object>__CalculateAllowedSpeedFromMovementTile
                             ((World_Characters_AStatCharacter_TStats__o *)
                              this->_enemyCharacter,fVar14,
                              (pWVar7->fields)._CurrentTerrainType_k__BackingField,
                              (pWVar7->fields)._CurrentTerrainTypeData_k__BackingField,
                              _Method_World_Characters_AStatCharacter<EnemyStats>_CalculateAllowedSpeedFromMovementTile__
                             );
          pWVar8 = this->_movementSpeedModificationController;
          if ((pWVar8 != (World_Characters_MovementSpeedModifiers_MovementSpeedModificationController_o
                          *)0x0) &&
             (pWVar5 = this->_aiDetectionController,
             pWVar5 != (World_AI_AIDetectionController_o *)0x0)) {
            fVar14 = fVar14 * (pWVar8->fields).__currentModifier;
            __this_02 = (pWVar5->fields)._packEntity;
            bVar11 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0);
            if (bVar11) {
              if (__this_02 == (World_AI_PackBehaviour_PackEntity_o *)0x0) goto DAT_18072dc54;
              fVar16 = World_AI_PackBehaviour_PackEntity__GetSpeedMultiplier
                                 (__this_02);
              fVar14 = fVar16 * fVar14;
            }
            pWVar13 = World_WorldStats__get_Instance();
            if (pWVar13 != (World_WorldStats_o *)0x0) {
              fVar14 = fVar14 + (pWVar13->fields)._EnemyHiddenSpeedFlatAddition_k__BackingField;
              pUVar9 = this->_navMeshAgent;
              fVar15 = fVar14 * 2.5;
              fVar16 = 12.0;
              if (12.0 <= fVar15) {
                fVar16 = fVar15;
              }
              if (pUVar9 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                UnityEngine_AI_NavMeshAgent__set_acceleration(pUVar9,fVar16);
                pUVar9 = this->_navMeshAgent;
                if (pUVar9 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                  UnityEngine_AI_NavMeshAgent__set_speed(pUVar9,fVar14);
                  fVar14 = UnityEngine_Time__get_time();
                  this->_timeLastRecalculatedMovementSpeed = fVar14;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
DAT_18072dc54:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72d3e0


float World_Characters_Enemies_Navigation_NavMeshController__GetBaseSpeed
                (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
                int32_t movementState,MethodInfo *method)

{
  World_Characters_Enemies_BasicEnemyCharacter_o *__this_00;
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_Enemies_EnemyCharmController_o *pWVar2;
  World_Stats_AIStats_BasicAiWanderStatsData_o *pWVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  World_Stats_AIStats_BasicAiAttackStatsData_o *pWVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  World_Stats_AEnemyStats_o *pWVar8;
  longlong lVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  undefined8 uVar12;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar13;
  System_NotImplementedException_o *__this_02;
  MoreMountains_InventoryEngine_Inventory_o *pMVar14;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar15;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  float fVar16;
  int32_t aiStackX_8 [2];
  UnityEngine_Vector3_o aUStack_58 [6];
  
  __this_00 = this->_enemyCharacter;
  if (__this_00 == (World_Characters_Enemies_BasicEnemyCharacter_o *)0x0) goto code_r0x00018072d6cf;
  pWVar8 = World_Characters_Enemies_AEnemyCharacter<object>__get_EnemyStats
                     ((World_Characters_Enemies_AEnemyCharacter_TStats__o *)__this_00,
                      _Method_World_Characters_Enemies_AEnemyCharacter<EnemyStats>_get_EnemyStats__)
  ;
  if (movementState == 0) {
    if (pWVar8 == (World_Stats_AEnemyStats_o *)0x0) goto code_r0x00018072d6cf;
    pMVar14 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).super.MovementSpeed;
  }
  else if (movementState == 1) {
    if (pWVar8 == (World_Stats_AEnemyStats_o *)0x0) goto code_r0x00018072d6cf;
    pMVar14 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).FleeSpeed;
  }
  else {
    if (movementState != 2) {
      if (movementState == 3) {
        if ((pWVar8 != (World_Stats_AEnemyStats_o *)0x0) &&
           (pMVar14 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).ChaseSpeed,
           pMVar14 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (pMVar14,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          pWVar1 = this->_aiDetectionController;
          if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
             (pWVar4 = (pWVar1->fields)._attackStats,
             pWVar4 != (World_Stats_AIStats_BasicAiAttackStatsData_o *)0x0)) {
            return extraout_XMM0_Da_01 * (pWVar4->fields)._postAttackTargetSpeedMultiplier;
          }
        }
      }
      else {
        if (movementState != 4) {
          aiStackX_8[0] = movementState;
          uVar12 = func_0x00018044faf0(&World_Characters_Enemies_Navigation_EMovementState_TypeInfo)
          ;
          arg2 = (Il2CppObject *)func_0x00018044ede0(uVar12,aiStackX_8);
          arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EMovementState);
          arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_NavMeshController);
          pSVar13 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported__1____2_);
          pSVar13 = System_String__Format(pSVar13,arg0,arg1,arg2);
          uVar12 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
          __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar12);
          System_NotImplementedException___ctor(__this_02,pSVar13);
          uVar12 = func_0x00018044faf0(&
                                       Method_World_Characters_Enemies_Navigation_NavMeshController_GetBaseSpeed__
                                      );
          FUN_18044fd80(__this_02,uVar12);
          pcVar5 = (code *)swi(3);
          fVar15 = (float)(*pcVar5)();
          return fVar15;
        }
        if ((pWVar8 != (World_Stats_AEnemyStats_o *)0x0) &&
           (pMVar14 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).FleeSpeed,
           pMVar14 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (pMVar14,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          pMVar14 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).ChaseSpeed;
          if (pMVar14 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (pMVar14,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            pWVar1 = this->_aiDetectionController;
            if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
               (pWVar2 = (pWVar1->fields)._enemyCharmController,
               pWVar2 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
              bVar7 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                                (pWVar2);
              if (bVar7) {
                pWVar1 = this->_aiDetectionController;
                if (((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
                    (pWVar3 = (pWVar1->fields)._wanderStats,
                    pWVar3 == (World_Stats_AIStats_BasicAiWanderStatsData_o *)0x0)) ||
                   (pWVar2 = (pWVar1->fields)._enemyCharmController,
                   pWVar2 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
                goto code_r0x00018072d6cf;
                __this_01 = (pWVar3->fields)._returnToCharmedOwnerSpeedMultiplierCurve;
                bVar7 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                                  (pWVar2);
                if (bVar7) {
                  pWVar1 = this->_aiDetectionController;
                  if (((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
                      (pWVar2 = (pWVar1->fields)._enemyCharmController,
                      pWVar2 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) ||
                     ((lVar9 = (*(pWVar2->klass->vtable)._5_get_CharmedBy.methodPtr)
                                         (pWVar2,(pWVar2->klass->vtable)._5_get_CharmedBy.method),
                      lVar9 == 0 ||
                      (pUVar10 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo)
                      , pUVar10 == (UnityEngine_Transform_o *)0x0)))) goto code_r0x00018072d6cf;
                  pUVar11 = UnityEngine_Transform__get_position
                                      (aUStack_58,pUVar10);
                  pWVar1 = this->_aiDetectionController;
                  if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018072d6cf;
                  uVar12._0_4_ = (pUVar11->fields).x;
                  uVar12._4_4_ = (pUVar11->fields).y;
                  pUVar10 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                                      ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)pWVar1);
                  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018072d6cf;
                  pUVar11 = UnityEngine_Transform__get_position
                                      (aUStack_58,pUVar10);
                  uVar6._0_4_ = (pUVar11->fields).x;
                  uVar6._4_4_ = (pUVar11->fields).y;
                  fVar15 = (float)FUN_1805a3020(uVar12,uVar6);
                }
                else {
                  fVar15 = 1.0;
                }
                if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018072d6cf;
                fVar15 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar15);
              }
              else {
                fVar15 = 1.0;
              }
              fVar16 = extraout_XMM0_Da;
              if (extraout_XMM0_Da <= extraout_XMM0_Da_00) {
                fVar16 = extraout_XMM0_Da_00;
              }
              return fVar16 * fVar15;
            }
          }
        }
      }
      goto code_r0x00018072d6cf;
    }
    if (pWVar8 == (World_Stats_AEnemyStats_o *)0x0) goto code_r0x00018072d6cf;
    pMVar14 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).ChaseSpeed;
  }
  if (pMVar14 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar14,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    return extraout_XMM0_Da_02;
  }
code_r0x00018072d6cf:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  fVar15 = (float)(*pcVar5)();
  return fVar15;
}


// RVA 0x72dc60


void World_Characters_Enemies_Navigation_NavMeshController__RegisterMovementSpeedModifier
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *modifier,
               float multiplier,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_KeyValuePair_IMovementSpeedModifier__float__o *pSVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *pSVar5;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar6;
  System_Collections_Generic_KeyValuePair_IMovementSpeedModifier__float__array *pSVar7;
  code *pcVar8;
  longlong lVar9;
  int index;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o aUStack_28 [2];
  
  if (cRam0000000184bde9be == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<IMovementSpeedModifier__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<IMovementSpeedModifier__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_set_Item__
                 );
    cRam0000000184bde9be = '\x01';
  }
  if (modifier == (World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)0x0) {
    return;
  }
  pSVar5 = this->_movementSpeedModifiers;
  if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *)
                0x0) {
    iVar3 = (pSVar5->fields)._size;
    index = 0;
    if (0 < iVar3) {
      do {
        pSVar6 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->_movementSpeedModifiers;
        if (pSVar6 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto DAT_18072de4c;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_38,pSVar6,
                   index,
                   _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                  );
        if (auStack_38 == (undefined1  [8])modifier) {
          pSVar6 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   this->_movementSpeedModifiers;
          auStack_38 = (undefined1  [8])0x0;
          uStack_30 = (System_Action_o *)0x0;
          System_ValueTuple<object__float>___ctor
                    ((Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o *)
                     auStack_38,
                     (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)
                     modifier,multiplier,
                     _Method_System_Collections_Generic_KeyValuePair<IMovementSpeedModifier__float>__ctor__
                    );
          if (pSVar6 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          aUStack_28[0].fields.displayName = (System_String_o *)auStack_38;
          aUStack_28[0].fields.action = uStack_30;
          System_Collections_Generic_List<KeyValuePair<object__bool>>__set_Item
                    (pSVar6,index,aUStack_28,
                     _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_set_Item__
                    );
          goto code_r0x00018072de1f;
        }
        index = index + 1;
      } while (index < iVar3);
    }
    pSVar5 = this->_movementSpeedModifiers;
    auStack_38 = (undefined1  [8])0x0;
    uStack_30 = (System_Action_o *)0x0;
    System_ValueTuple<object__float>___ctor
              ((Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o *)auStack_38,
               (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)modifier,
               multiplier,
               _Method_System_Collections_Generic_KeyValuePair<IMovementSpeedModifier__float>__ctor__
              );
    lVar9 = 
    _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_Add__;
    if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *)
                  0x0) {
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar7 = (pSVar5->fields)._items;
      if (pSVar7 != (System_Collections_Generic_KeyValuePair_IMovementSpeedModifier__float__array *)
                    0x0) {
        uVar4 = (pSVar5->fields)._size;
        if (uVar4 < (uint)pSVar7->max_length) {
          (pSVar5->fields)._size = uVar4 + 1;
          if ((uint)pSVar7->max_length <= uVar4) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar2 = pSVar7->m_Items + (int)uVar4;
          *(undefined4 *)&(pSVar2->fields).key = auStack_38._0_4_;
          *(undefined4 *)((longlong)&(pSVar2->fields).key + 4) = auStack_38._4_4_;
          (pSVar2->fields).value = (float)uStack_30;
          *(undefined4 *)&(pSVar2->fields).field_0xc = uStack_30._4_4_;
          func_0x00018044ee10(pSVar7->m_Items + (int)uVar4,0);
        }
        else {
          aUStack_28[0].fields.displayName = (System_String_o *)auStack_38;
          aUStack_28[0].fields.action = uStack_30;
          System_Collections_Generic_List<KeyValuePair<object__float>>__AddWithResize
                    ((System_Collections_Generic_List_LigatureSubstitutionRecord__o *)pSVar5,
                     (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o *)aUStack_28,
                     *(MethodInfo_DF1F40 **)
                      (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
code_r0x00018072de1f:
        (*(__this->klass->vtable)._7_RecalculateMovementSpeed.methodPtr)
                  (__this,(__this->klass->vtable)._7_RecalculateMovementSpeed.method);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
DAT_18072de4c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72e580


void World_Characters_Enemies_Navigation_NavMeshController__UnregisterMovementSpeedModifier
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,
               World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *modifier,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *pSVar2;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar3;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (cRam0000000184bde9bf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<IMovementSpeedModifier__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                 );
    cRam0000000184bde9bf = '\x01';
  }
  if (modifier != (World_Characters_Enemies_Navigation_IMovementSpeedModifier_o *)0x0) {
    pSVar2 = this->_movementSpeedModifiers;
    if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *)
                  0x0) {
code_r0x00018072e652:
      /*NullRef*/ THROW();
      return;
    }
    iVar1 = (pSVar2->fields)._size;
    index = 0;
    if (0 < iVar1) {
      do {
        pSVar3 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                 this->_movementSpeedModifiers;
        if (pSVar3 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto code_r0x00018072e652;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  (&UStack_18,pSVar3,index,
                   _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                  );
        if (UStack_18.fields.displayName == (System_String_o *)modifier) {
          pSVar3 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                   this->_movementSpeedModifiers;
          if (pSVar3 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
            System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                      (pSVar3,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_RemoveAt__
                      );
            return;
          }
          goto code_r0x00018072e652;
        }
        index = index + 1;
      } while (index < iVar1);
    }
  }
  return;
}


// RVA 0x72cf20


float World_Characters_Enemies_Navigation_NavMeshController__CalculateMovementSpeedMultiplier
                (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *pSVar2;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  code *pcVar3;
  int index;
  float fVar4;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bde9c0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<IMovementSpeedModifier__float>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                 );
    cRam0000000184bde9c0 = '\x01';
  }
  pSVar2 = this->_movementSpeedModifiers;
  if (pSVar2 != (System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *)
                0x0) {
    iVar1 = (pSVar2->fields)._size;
    index = 0;
    fVar4 = 1.0;
    if (0 < iVar1) {
      do {
        __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                    this->_movementSpeedModifiers;
        if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
        goto DAT_18072cfd4;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_28,__this_00,
                   index,
                   _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_get_Item__
                  );
        fVar4 = fVar4 * (float)auStack_28._8_4_;
        index = index + 1;
      } while (index < iVar1);
    }
    return fVar4;
  }
DAT_18072cfd4:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}


// RVA 0x72ead0


void World_Characters_Enemies_Navigation_NavMeshController___ctor
               (World_Characters_Enemies_Navigation_NavMeshController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde9c1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_TypeInfo
                 );
    cRam0000000184bde9c1 = '\x01';
  }
  this->_activeRegionTimeBetweenRecheckingTransformDestinationRecalculations = 0.2;
  this->_otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations = 1.0;
  this->_distanceNeededToMoveToRetriggerPathing = 0.25;
  this->_frequencyToUpdateReturnToOwnerSpeed = 0.2;
  __this_01 = (System_Collections_Generic_List_KeyValuePair_IMovementSpeedModifier__float___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<KeyValuePair<IMovementSpeedModifier__float>>__ctor__
            );
  this->_movementSpeedModifiers = __this_01;
  func_0x00018044ee10(&this->_movementSpeedModifiers,__this_01);
  if (DAT_184bde7d1 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>__ctor__,0,in_R8,
                  in_R9,unaff_RDI);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IMovementDisabler>_TypeInfo);
    DAT_184bde7d1 = '\x01';
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IMovementDisabler>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<IMovementDisabler>__ctor__);
  this->super._currentMovementDisablers =
       (System_Collections_Generic_HashSet_IMovementDisabler__o *)__this_00;
  func_0x00018044ee10(&this->super._currentMovementDisablers,__this_00);
  return;
}


