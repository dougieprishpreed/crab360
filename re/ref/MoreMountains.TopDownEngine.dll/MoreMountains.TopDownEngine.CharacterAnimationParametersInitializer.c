// RVA 0x2087b20


void MoreMountains_TopDownEngine_CharacterAnimationParametersInitializer__AddAnimationParameters
               (MoreMountains_TopDownEngine_CharacterAnimationParametersInitializer_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  uint uVar2;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_string__o *pSVar3;
  System_String_array *pSVar4;
  MoreMountains_TopDownEngine_TopDownCharacterAnimationParameter_array *pMVar5;
  code *pcVar6;
  longlong lVar7;
  bool bVar8;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Animator_o *pUVar9;
  UnityEngine_AnimatorControllerParameter_array *pUVar10;
  System_String_o *item;
  uint uVar11;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar9 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Animator>__);
    this->_animator = pUVar9;
    func_0x00018044ee10(&this->_animator);
    x = (UnityEngine_Object_o *)this->_animator;
    bVar8 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      UnityEngine_Debug__LogError
                (_Str_You_need_to_add_the_AnimationParameterInitializer_class_to_a,(MethodInfo *)0x0
                );
    }
    pSVar3 = this->_parameters;
    if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      pUVar9 = this->_animator;
      if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
        pUVar10 = UnityEngine_Animator__get_parameters(pUVar9);
        if (pUVar10 != (UnityEngine_AnimatorControllerParameter_array *)0x0) {
          uVar11 = 0;
          while ((int)uVar11 < (int)pUVar10->max_length) {
            if ((uint)pUVar10->max_length <= uVar11) goto code_r0x000182087d94;
            if (pUVar10->m_Items[(int)uVar11] == (UnityEngine_AnimatorControllerParameter_o *)0x0)
            goto code_r0x000182087d8e;
            pSVar3 = this->_parameters;
            item = (System_String_o *)
                   UnityEngine_UIElements_DropdownMenu__MenuItems
                             ((UnityEngine_Tilemaps_Tilemap_SyncTile_o *)
                              pUVar10->m_Items[(int)uVar11]);
            lVar7 = _Method_System_Collections_Generic_List<string>_Add__;
            if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0)
            goto code_r0x000182087d8e;
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar4 = (pSVar3->fields)._items;
            if (pSVar4 == (System_String_array *)0x0) goto code_r0x000182087d8e;
            uVar2 = (pSVar3->fields)._size;
            if (uVar2 < (uint)pSVar4->max_length) {
              (pSVar3->fields)._size = uVar2 + 1;
              if ((uint)pSVar4->max_length <= uVar2) goto code_r0x000182087d94;
              pSVar4->m_Items[(int)uVar2] = item;
              func_0x00018044ee10(pSVar4->m_Items + (int)uVar2);
              uVar11 = uVar11 + 1;
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)item,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
              uVar11 = uVar11 + 1;
            }
          }
          pMVar5 = this->ParametersArray;
          if (pMVar5 != (MoreMountains_TopDownEngine_TopDownCharacterAnimationParameter_array *)0x0)
          {
            uVar11 = 0;
            do {
              if ((int)pMVar5->max_length <= (int)uVar11) {
                if (this->AutoRemoveAfterInitialization != false) {
                  UnityEngine_Object__DestroyImmediate
                            ((UnityEngine_Object_o *)__this);
                }
                return;
              }
              if ((uint)pMVar5->max_length <= uVar11) {
code_r0x000182087d94:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pSVar3 = this->_parameters;
              if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) break;
              System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)pSVar3,
                         (Il2CppObject *)pMVar5->m_Items[(int)uVar11].fields.ParameterName,
                         _Method_System_Collections_Generic_List<string>_Contains__);
              uVar11 = uVar11 + 1;
            } while( true );
          }
        }
      }
    }
  }
code_r0x000182087d8e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2087da0


void MoreMountains_TopDownEngine_CharacterAnimationParametersInitializer___ctor
               (MoreMountains_TopDownEngine_CharacterAnimationParametersInitializer_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  MoreMountains_TopDownEngine_TopDownCharacterAnimationParameter_array *pMVar2;
  System_Collections_Generic_List_string__o *__this_00;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  this->AutoRemoveAfterInitialization = true;
  pMVar2 = (MoreMountains_TopDownEngine_TopDownCharacterAnimationParameter_array *)
           func_0x00018044ee90(MoreMountains_TopDownEngine_TopDownCharacterAnimationParameter___TypeInfo
                               ,0x2b);
  uStack_2d8 = _Str_Alive;
  uStack_2d0 = 0;
  func_0x00018044ee10(&uStack_2d8);
  uStack_2d0 = CONCAT44(uStack_2d0._4_4_,4);
  if (pMVar2 != (MoreMountains_TopDownEngine_TopDownCharacterAnimationParameter_array *)0x0) {
    if ((int)pMVar2->max_length != 0) {
      *(undefined4 *)&pMVar2->m_Items[0].fields.ParameterName = (undefined4)uStack_2d8;
      *(undefined4 *)((longlong)&pMVar2->m_Items[0].fields.ParameterName + 4) = uStack_2d8._4_4_;
      pMVar2->m_Items[0].fields.ParameterType = 4;
      *(undefined4 *)&pMVar2->m_Items[0].fields.field_0xc = uStack_2d0._4_4_;
      func_0x00018044ee10(pMVar2->m_Items,0);
      uStack_2c8 = _Str_Grounded;
      uStack_2c0 = 0;
      func_0x00018044ee10(&uStack_2c8);
      uStack_2c0 = CONCAT44(uStack_2c0._4_4_,4);
      if (1 < (uint)pMVar2->max_length) {
        *(undefined4 *)&pMVar2->m_Items[1].fields.ParameterName = (undefined4)uStack_2c8;
        *(undefined4 *)((longlong)&pMVar2->m_Items[1].fields.ParameterName + 4) = uStack_2c8._4_4_;
        pMVar2->m_Items[1].fields.ParameterType = 4;
        *(undefined4 *)&pMVar2->m_Items[1].fields.field_0xc = uStack_2c0._4_4_;
        func_0x00018044ee10(pMVar2->m_Items + 1,0);
        uStack_2b8 = _Str_Idle;
        uStack_2b0 = 0;
        func_0x00018044ee10(&uStack_2b8);
        uStack_2b0 = CONCAT44(uStack_2b0._4_4_,4);
        if (2 < (uint)pMVar2->max_length) {
          *(undefined4 *)&pMVar2->m_Items[2].fields.ParameterName = (undefined4)uStack_2b8;
          *(undefined4 *)((longlong)&pMVar2->m_Items[2].fields.ParameterName + 4) = uStack_2b8._4_4_
          ;
          pMVar2->m_Items[2].fields.ParameterType = 4;
          *(undefined4 *)&pMVar2->m_Items[2].fields.field_0xc = uStack_2b0._4_4_;
          func_0x00018044ee10(pMVar2->m_Items + 2,0);
          uStack_2a8 = _Str_Walking;
          uStack_2a0 = 0;
          func_0x00018044ee10(&uStack_2a8);
          uStack_2a0 = CONCAT44(uStack_2a0._4_4_,4);
          if (3 < (uint)pMVar2->max_length) {
            *(undefined4 *)&pMVar2->m_Items[3].fields.ParameterName = (undefined4)uStack_2a8;
            *(undefined4 *)((longlong)&pMVar2->m_Items[3].fields.ParameterName + 4) =
                 uStack_2a8._4_4_;
            pMVar2->m_Items[3].fields.ParameterType = 4;
            *(undefined4 *)&pMVar2->m_Items[3].fields.field_0xc = uStack_2a0._4_4_;
            func_0x00018044ee10(pMVar2->m_Items + 3,0);
            uStack_298 = _Str_Running;
            uStack_290 = 0;
            func_0x00018044ee10(&uStack_298);
            uStack_290 = CONCAT44(uStack_290._4_4_,4);
            if (4 < (uint)pMVar2->max_length) {
              *(undefined4 *)&pMVar2->m_Items[4].fields.ParameterName = (undefined4)uStack_298;
              *(undefined4 *)((longlong)&pMVar2->m_Items[4].fields.ParameterName + 4) =
                   uStack_298._4_4_;
              pMVar2->m_Items[4].fields.ParameterType = 4;
              *(undefined4 *)&pMVar2->m_Items[4].fields.field_0xc = uStack_290._4_4_;
              func_0x00018044ee10(pMVar2->m_Items + 4,0);
              uStack_288 = _Str_Activating;
              uStack_280 = 0;
              func_0x00018044ee10(&uStack_288);
              uStack_280 = CONCAT44(uStack_280._4_4_,4);
              if (5 < (uint)pMVar2->max_length) {
                *(undefined4 *)&pMVar2->m_Items[5].fields.ParameterName = (undefined4)uStack_288;
                *(undefined4 *)((longlong)&pMVar2->m_Items[5].fields.ParameterName + 4) =
                     uStack_288._4_4_;
                pMVar2->m_Items[5].fields.ParameterType = 4;
                *(undefined4 *)&pMVar2->m_Items[5].fields.field_0xc = uStack_280._4_4_;
                func_0x00018044ee10(pMVar2->m_Items + 5,0);
                uStack_278 = _Str_Crouching;
                uStack_270 = 0;
                func_0x00018044ee10(&uStack_278);
                uStack_270 = CONCAT44(uStack_270._4_4_,4);
                if (6 < (uint)pMVar2->max_length) {
                  *(undefined4 *)&pMVar2->m_Items[6].fields.ParameterName = (undefined4)uStack_278;
                  *(undefined4 *)((longlong)&pMVar2->m_Items[6].fields.ParameterName + 4) =
                       uStack_278._4_4_;
                  pMVar2->m_Items[6].fields.ParameterType = 4;
                  *(undefined4 *)&pMVar2->m_Items[6].fields.field_0xc = uStack_270._4_4_;
                  func_0x00018044ee10(pMVar2->m_Items + 6,0);
                  uStack_268 = _Str_Crawling;
                  uStack_260 = 0;
                  func_0x00018044ee10(&uStack_268);
                  uStack_260 = CONCAT44(uStack_260._4_4_,4);
                  if (7 < (uint)pMVar2->max_length) {
                    *(undefined4 *)&pMVar2->m_Items[7].fields.ParameterName = (undefined4)uStack_268
                    ;
                    *(undefined4 *)((longlong)&pMVar2->m_Items[7].fields.ParameterName + 4) =
                         uStack_268._4_4_;
                    pMVar2->m_Items[7].fields.ParameterType = 4;
                    *(undefined4 *)&pMVar2->m_Items[7].fields.field_0xc = uStack_260._4_4_;
                    func_0x00018044ee10(pMVar2->m_Items + 7,0);
                    uStack_258 = _Str_Damage;
                    uStack_250 = 0;
                    func_0x00018044ee10(&uStack_258);
                    uStack_250 = CONCAT44(uStack_250._4_4_,9);
                    if (8 < (uint)pMVar2->max_length) {
                      *(undefined4 *)&pMVar2->m_Items[8].fields.ParameterName =
                           (undefined4)uStack_258;
                      *(undefined4 *)((longlong)&pMVar2->m_Items[8].fields.ParameterName + 4) =
                           uStack_258._4_4_;
                      pMVar2->m_Items[8].fields.ParameterType = 9;
                      *(undefined4 *)&pMVar2->m_Items[8].fields.field_0xc = uStack_250._4_4_;
                      func_0x00018044ee10(pMVar2->m_Items + 8,0);
                      uStack_248 = _Str_Dashing;
                      uStack_240 = 0;
                      func_0x00018044ee10(&uStack_248);
                      uStack_240 = CONCAT44(uStack_240._4_4_,4);
                      if (9 < (uint)pMVar2->max_length) {
                        *(undefined4 *)&pMVar2->m_Items[9].fields.ParameterName =
                             (undefined4)uStack_248;
                        *(undefined4 *)((longlong)&pMVar2->m_Items[9].fields.ParameterName + 4) =
                             uStack_248._4_4_;
                        pMVar2->m_Items[9].fields.ParameterType = 4;
                        *(undefined4 *)&pMVar2->m_Items[9].fields.field_0xc = uStack_240._4_4_;
                        func_0x00018044ee10(pMVar2->m_Items + 9,0);
                        uStack_238 = _Str_DamageDashing;
                        uStack_230 = 0;
                        func_0x00018044ee10(&uStack_238);
                        uStack_230 = CONCAT44(uStack_230._4_4_,4);
                        if (10 < (uint)pMVar2->max_length) {
                          *(undefined4 *)&pMVar2->m_Items[10].fields.ParameterName =
                               (undefined4)uStack_238;
                          *(undefined4 *)((longlong)&pMVar2->m_Items[10].fields.ParameterName + 4) =
                               uStack_238._4_4_;
                          pMVar2->m_Items[10].fields.ParameterType = 4;
                          *(undefined4 *)&pMVar2->m_Items[10].fields.field_0xc = uStack_230._4_4_;
                          func_0x00018044ee10(pMVar2->m_Items + 10,0);
                          uStack_228 = _Str_DashingDirectionX;
                          uStack_220 = 0;
                          func_0x00018044ee10(&uStack_228);
                          uStack_220 = CONCAT44(uStack_220._4_4_,1);
                          if (0xb < (uint)pMVar2->max_length) {
                            *(undefined4 *)&pMVar2->m_Items[0xb].fields.ParameterName =
                                 (undefined4)uStack_228;
                            *(undefined4 *)
                             ((longlong)&pMVar2->m_Items[0xb].fields.ParameterName + 4) =
                                 uStack_228._4_4_;
                            pMVar2->m_Items[0xb].fields.ParameterType = 1;
                            *(undefined4 *)&pMVar2->m_Items[0xb].fields.field_0xc = uStack_220._4_4_
                            ;
                            func_0x00018044ee10(pMVar2->m_Items + 0xb,0);
                            uStack_218 = _Str_DashingDirectionY;
                            uStack_210 = 0;
                            func_0x00018044ee10(&uStack_218);
                            uStack_210 = CONCAT44(uStack_210._4_4_,1);
                            if (0xc < (uint)pMVar2->max_length) {
                              *(undefined4 *)&pMVar2->m_Items[0xc].fields.ParameterName =
                                   (undefined4)uStack_218;
                              *(undefined4 *)
                               ((longlong)&pMVar2->m_Items[0xc].fields.ParameterName + 4) =
                                   uStack_218._4_4_;
                              pMVar2->m_Items[0xc].fields.ParameterType = 1;
                              *(undefined4 *)&pMVar2->m_Items[0xc].fields.field_0xc =
                                   uStack_210._4_4_;
                              func_0x00018044ee10(pMVar2->m_Items + 0xc,0);
                              uStack_208 = _Str_DashingDirectionZ;
                              uStack_200 = 0;
                              func_0x00018044ee10(&uStack_208);
                              uStack_200 = CONCAT44(uStack_200._4_4_,1);
                              if (0xd < (uint)pMVar2->max_length) {
                                *(undefined4 *)&pMVar2->m_Items[0xd].fields.ParameterName =
                                     (undefined4)uStack_208;
                                *(undefined4 *)
                                 ((longlong)&pMVar2->m_Items[0xd].fields.ParameterName + 4) =
                                     uStack_208._4_4_;
                                pMVar2->m_Items[0xd].fields.ParameterType = 1;
                                *(undefined4 *)&pMVar2->m_Items[0xd].fields.field_0xc =
                                     uStack_200._4_4_;
                                func_0x00018044ee10(pMVar2->m_Items + 0xd,0);
                                uStack_1f8 = _Str_DashStarted;
                                uStack_1f0 = 0;
                                func_0x00018044ee10(&uStack_1f8);
                                uStack_1f0 = CONCAT44(uStack_1f0._4_4_,4);
                                if (0xe < (uint)pMVar2->max_length) {
                                  *(undefined4 *)&pMVar2->m_Items[0xe].fields.ParameterName =
                                       (undefined4)uStack_1f8;
                                  *(undefined4 *)
                                   ((longlong)&pMVar2->m_Items[0xe].fields.ParameterName + 4) =
                                       uStack_1f8._4_4_;
                                  pMVar2->m_Items[0xe].fields.ParameterType = 4;
                                  *(undefined4 *)&pMVar2->m_Items[0xe].fields.field_0xc =
                                       uStack_1f0._4_4_;
                                  func_0x00018044ee10(pMVar2->m_Items + 0xe,0);
                                  uStack_1e8 = _Str_Death;
                                  uStack_1e0 = 0;
                                  func_0x00018044ee10(&uStack_1e8);
                                  uStack_1e0 = CONCAT44(uStack_1e0._4_4_,9);
                                  if (0xf < (uint)pMVar2->max_length) {
                                    *(undefined4 *)&pMVar2->m_Items[0xf].fields.ParameterName =
                                         (undefined4)uStack_1e8;
                                    *(undefined4 *)
                                     ((longlong)&pMVar2->m_Items[0xf].fields.ParameterName + 4) =
                                         uStack_1e8._4_4_;
                                    pMVar2->m_Items[0xf].fields.ParameterType = 9;
                                    *(undefined4 *)&pMVar2->m_Items[0xf].fields.field_0xc =
                                         uStack_1e0._4_4_;
                                    func_0x00018044ee10(pMVar2->m_Items + 0xf,0);
                                    uStack_1d8 = _Str_FacingDirection2D;
                                    uStack_1d0 = 0;
                                    func_0x00018044ee10(&uStack_1d8);
                                    uStack_1d0 = CONCAT44(uStack_1d0._4_4_,1);
                                    if (0x10 < (uint)pMVar2->max_length) {
                                      *(undefined4 *)&pMVar2->m_Items[0x10].fields.ParameterName =
                                           (undefined4)uStack_1d8;
                                      *(undefined4 *)
                                       ((longlong)&pMVar2->m_Items[0x10].fields.ParameterName + 4) =
                                           uStack_1d8._4_4_;
                                      pMVar2->m_Items[0x10].fields.ParameterType = 1;
                                      *(undefined4 *)&pMVar2->m_Items[0x10].fields.field_0xc =
                                           uStack_1d0._4_4_;
                                      func_0x00018044ee10(pMVar2->m_Items + 0x10,0);
                                      uStack_1c8 = _Str_FallingDownHole;
                                      uStack_1c0 = 0;
                                      func_0x00018044ee10(&uStack_1c8);
                                      uStack_1c0 = CONCAT44(uStack_1c0._4_4_,4);
                                      if (0x11 < (uint)pMVar2->max_length) {
                                        *(undefined4 *)&pMVar2->m_Items[0x11].fields.ParameterName =
                                             (undefined4)uStack_1c8;
                                        *(undefined4 *)
                                         ((longlong)&pMVar2->m_Items[0x11].fields.ParameterName + 4)
                                             = uStack_1c8._4_4_;
                                        pMVar2->m_Items[0x11].fields.ParameterType = 4;
                                        *(undefined4 *)&pMVar2->m_Items[0x11].fields.field_0xc =
                                             uStack_1c0._4_4_;
                                        func_0x00018044ee10(pMVar2->m_Items + 0x11,0);
                                        uStack_1b8 = _Str_WeaponEquipped;
                                        uStack_1b0 = 0;
                                        func_0x00018044ee10(&uStack_1b8);
                                        uStack_1b0 = CONCAT44(uStack_1b0._4_4_,4);
                                        if (0x12 < (uint)pMVar2->max_length) {
                                          *(undefined4 *)&pMVar2->m_Items[0x12].fields.ParameterName
                                               = (undefined4)uStack_1b8;
                                          *(undefined4 *)
                                           ((longlong)&pMVar2->m_Items[0x12].fields.ParameterName +
                                           4) = uStack_1b8._4_4_;
                                          pMVar2->m_Items[0x12].fields.ParameterType = 4;
                                          *(undefined4 *)&pMVar2->m_Items[0x12].fields.field_0xc =
                                               uStack_1b0._4_4_;
                                          func_0x00018044ee10(pMVar2->m_Items + 0x12,0);
                                          uStack_1a8 = _Str_WeaponEquippedID;
                                          uStack_1a0 = 0;
                                          func_0x00018044ee10(&uStack_1a8);
                                          uStack_1a0 = CONCAT44(uStack_1a0._4_4_,3);
                                          if (0x13 < (uint)pMVar2->max_length) {
                                            *(undefined4 *)
                                             &pMVar2->m_Items[0x13].fields.ParameterName =
                                                 (undefined4)uStack_1a8;
                                            *(undefined4 *)
                                             ((longlong)&pMVar2->m_Items[0x13].fields.ParameterName
                                             + 4) = uStack_1a8._4_4_;
                                            pMVar2->m_Items[0x13].fields.ParameterType = 3;
                                            *(undefined4 *)&pMVar2->m_Items[0x13].fields.field_0xc =
                                                 uStack_1a0._4_4_;
                                            func_0x00018044ee10(pMVar2->m_Items + 0x13,0);
                                            uStack_198 = _Str_Jumping;
                                            uStack_190 = 0;
                                            func_0x00018044ee10(&uStack_198);
                                            uStack_190 = CONCAT44(uStack_190._4_4_,4);
                                            if (0x14 < (uint)pMVar2->max_length) {
                                              *(undefined4 *)
                                               &pMVar2->m_Items[0x14].fields.ParameterName =
                                                   (undefined4)uStack_198;
                                              *(undefined4 *)
                                               ((longlong)
                                                &pMVar2->m_Items[0x14].fields.ParameterName + 4) =
                                                   uStack_198._4_4_;
                                              pMVar2->m_Items[0x14].fields.ParameterType = 4;
                                              *(undefined4 *)&pMVar2->m_Items[0x14].fields.field_0xc
                                                   = uStack_190._4_4_;
                                              func_0x00018044ee10(pMVar2->m_Items + 0x14,0);
                                              uStack_188 = _Str_DoubleJumping;
                                              uStack_180 = 0;
                                              func_0x00018044ee10(&uStack_188);
                                              uStack_180 = CONCAT44(uStack_180._4_4_,4);
                                              if (0x15 < (uint)pMVar2->max_length) {
                                                *(undefined4 *)
                                                 &pMVar2->m_Items[0x15].fields.ParameterName =
                                                     (undefined4)uStack_188;
                                                *(undefined4 *)
                                                 ((longlong)
                                                  &pMVar2->m_Items[0x15].fields.ParameterName + 4) =
                                                     uStack_188._4_4_;
                                                pMVar2->m_Items[0x15].fields.ParameterType = 4;
                                                *(undefined4 *)
                                                 &pMVar2->m_Items[0x15].fields.field_0xc =
                                                     uStack_180._4_4_;
                                                func_0x00018044ee10(pMVar2->m_Items + 0x15,0);
                                                uStack_178 = _Str_HitTheGround;
                                                uStack_170 = 0;
                                                func_0x00018044ee10(&uStack_178);
                                                uStack_170 = CONCAT44(uStack_170._4_4_,4);
                                                if (0x16 < (uint)pMVar2->max_length) {
                                                  *(undefined4 *)
                                                   &pMVar2->m_Items[0x16].fields.ParameterName =
                                                       (undefined4)uStack_178;
                                                  *(undefined4 *)
                                                   ((longlong)
                                                    &pMVar2->m_Items[0x16].fields.ParameterName + 4)
                                                       = uStack_178._4_4_;
                                                  pMVar2->m_Items[0x16].fields.ParameterType = 4;
                                                  *(undefined4 *)
                                                   &pMVar2->m_Items[0x16].fields.field_0xc =
                                                       uStack_170._4_4_;
                                                  func_0x00018044ee10(pMVar2->m_Items + 0x16,0);
                                                  uStack_168 = _Str_Random;
                                                  uStack_160 = 0;
                                                  func_0x00018044ee10(&uStack_168);
                                                  uStack_160 = CONCAT44(uStack_160._4_4_,1);
                                                  if (0x17 < (uint)pMVar2->max_length) {
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x17].fields.ParameterName =
                                                         (undefined4)uStack_168;
                                                    *(undefined4 *)
                                                     ((longlong)
                                                      &pMVar2->m_Items[0x17].fields.ParameterName +
                                                     4) = uStack_168._4_4_;
                                                    pMVar2->m_Items[0x17].fields.ParameterType = 1;
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x17].fields.field_0xc =
                                                         uStack_160._4_4_;
                                                    func_0x00018044ee10(pMVar2->m_Items + 0x17,0);
                                                    uStack_158 = _Str_RandomConstant;
                                                    uStack_150 = 0;
                                                    func_0x00018044ee10(&uStack_158);
                                                    uStack_150 = CONCAT44(uStack_150._4_4_,3);
                                                    if (0x18 < (uint)pMVar2->max_length) {
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x18].fields.ParameterName =
                                                           (undefined4)uStack_158;
                                                      *(undefined4 *)
                                                       ((longlong)
                                                        &pMVar2->m_Items[0x18].fields.ParameterName
                                                       + 4) = uStack_158._4_4_;
                                                      pMVar2->m_Items[0x18].fields.ParameterType = 3
                                                      ;
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x18].fields.field_0xc =
                                                           uStack_150._4_4_;
                                                      func_0x00018044ee10(pMVar2->m_Items + 0x18,0);
                                                      uStack_148 = _Str_Direction;
                                                      uStack_140 = 0;
                                                      func_0x00018044ee10(&uStack_148);
                                                      uStack_140 = CONCAT44(uStack_140._4_4_,1);
                                                      if (0x19 < (uint)pMVar2->max_length) {
                                                        *(undefined4 *)
                                                         &pMVar2->m_Items[0x19].fields.ParameterName
                                                             = (undefined4)uStack_148;
                                                        *(undefined4 *)
                                                         ((longlong)
                                                          &pMVar2->m_Items[0x19].fields.
                                                           ParameterName + 4) = uStack_148._4_4_;
                                                        pMVar2->m_Items[0x19].fields.ParameterType =
                                                             1;
                                                        *(undefined4 *)
                                                         &pMVar2->m_Items[0x19].fields.field_0xc =
                                                             uStack_140._4_4_;
                                                        func_0x00018044ee10(pMVar2->m_Items + 0x19,0
                                                                           );
                                                        uStack_138 = _Str_Speed;
                                                        uStack_130 = 0;
                                                        func_0x00018044ee10(&uStack_138);
                                                        uStack_130 = CONCAT44(uStack_130._4_4_,1);
                                                        if (0x1a < (uint)pMVar2->max_length) {
                                                          *(undefined4 *)
                                                           &pMVar2->m_Items[0x1a].fields.
                                                            ParameterName = (undefined4)uStack_138;
                                                          *(undefined4 *)
                                                           ((longlong)
                                                            &pMVar2->m_Items[0x1a].fields.
                                                             ParameterName + 4) = uStack_138._4_4_;
                                                          pMVar2->m_Items[0x1a].fields.ParameterType
                                                               = 1;
                                                          *(undefined4 *)
                                                           &pMVar2->m_Items[0x1a].fields.field_0xc =
                                                               uStack_130._4_4_;
                                                          func_0x00018044ee10(pMVar2->m_Items + 0x1a
                                                                              ,0);
                                                          uStack_128 = _Str_xSpeed;
                                                          uStack_120 = 0;
                                                          func_0x00018044ee10(&uStack_128);
                                                          uStack_120 = CONCAT44(uStack_120._4_4_,1);
                                                          if (0x1b < (uint)pMVar2->max_length) {
                                                            *(undefined4 *)
                                                             &pMVar2->m_Items[0x1b].fields.
                                                              ParameterName = (undefined4)uStack_128
                                                            ;
                                                            *(undefined4 *)
                                                             ((longlong)
                                                              &pMVar2->m_Items[0x1b].fields.
                                                               ParameterName + 4) = uStack_128._4_4_
                                                            ;
                                                            pMVar2->m_Items[0x1b].fields.
                                                            ParameterType = 1;
                                                            *(undefined4 *)
                                                             &pMVar2->m_Items[0x1b].fields.field_0xc
                                                                 = uStack_120._4_4_;
                                                            func_0x00018044ee10(pMVar2->m_Items +
                                                                                0x1b,0);
                                                            uStack_118 = _Str_ySpeed;
                                                            uStack_110 = 0;
                                                            func_0x00018044ee10(&uStack_118);
                                                            uStack_110 = CONCAT44(uStack_110._4_4_,1
                                                                                 );
                                                            if (0x1c < (uint)pMVar2->max_length) {
                                                              *(undefined4 *)
                                                               &pMVar2->m_Items[0x1c].fields.
                                                                ParameterName =
                                                                   (undefined4)uStack_118;
                                                              *(undefined4 *)
                                                               ((longlong)
                                                                &pMVar2->m_Items[0x1c].fields.
                                                                 ParameterName + 4) =
                                                                   uStack_118._4_4_;
                                                              pMVar2->m_Items[0x1c].fields.
                                                              ParameterType = 1;
                                                              *(undefined4 *)
                                                               &pMVar2->m_Items[0x1c].fields.
                                                                field_0xc = uStack_110._4_4_;
                                                              func_0x00018044ee10(pMVar2->m_Items +
                                                                                  0x1c,0);
                                                              uStack_108 = _Str_zSpeed;
                                                              uStack_100 = 0;
                                                              func_0x00018044ee10(&uStack_108);
                                                              uStack_100 = CONCAT44(uStack_100._4_4_
                                                                                    ,1);
                                                              if (0x1d < (uint)pMVar2->max_length) {
                                                                *(undefined4 *)
                                                                 &pMVar2->m_Items[0x1d].fields.
                                                                  ParameterName =
                                                                     (undefined4)uStack_108;
                                                                *(undefined4 *)
                                                                 ((longlong)
                                                                  &pMVar2->m_Items[0x1d].fields.
                                                                   ParameterName + 4) =
                                                                     uStack_108._4_4_;
                                                                pMVar2->m_Items[0x1d].fields.
                                                                ParameterType = 1;
                                                                *(undefined4 *)
                                                                 &pMVar2->m_Items[0x1d].fields.
                                                                  field_0xc = uStack_100._4_4_;
                                                                func_0x00018044ee10(pMVar2->m_Items
                                                                                    + 0x1d,0);
                                                                uStack_f8 = _Str_HorizontalDirection
                                                                ;
                                                                uStack_f0 = 0;
                                                                func_0x00018044ee10(&uStack_f8);
                                                                uStack_f0 = CONCAT44(uStack_f0._4_4_
                                                                                     ,1);
                                                                if (0x1e < (uint)pMVar2->max_length)
                                                                {
                                                                  *(undefined4 *)
                                                                   &pMVar2->m_Items[0x1e].fields.
                                                                    ParameterName =
                                                                       (undefined4)uStack_f8;
                                                                  *(undefined4 *)
                                                                   ((longlong)
                                                                    &pMVar2->m_Items[0x1e].fields.
                                                                     ParameterName + 4) =
                                                                       uStack_f8._4_4_;
                                                                  pMVar2->m_Items[0x1e].fields.
                                                                  ParameterType = 1;
                                                                  *(undefined4 *)
                                                                   &pMVar2->m_Items[0x1e].fields.
                                                                    field_0xc = uStack_f0._4_4_;
                                                                  func_0x00018044ee10(pMVar2->
                                                  m_Items + 0x1e,0);
                                                  uStack_e8 = _Str_VerticalDirection;
                                                  uStack_e0 = 0;
                                                  func_0x00018044ee10(&uStack_e8);
                                                  uStack_e0 = CONCAT44(uStack_e0._4_4_,1);
                                                  if (0x1f < (uint)pMVar2->max_length) {
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x1f].fields.ParameterName =
                                                         (undefined4)uStack_e8;
                                                    *(undefined4 *)
                                                     ((longlong)
                                                      &pMVar2->m_Items[0x1f].fields.ParameterName +
                                                     4) = uStack_e8._4_4_;
                                                    pMVar2->m_Items[0x1f].fields.ParameterType = 1;
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x1f].fields.field_0xc =
                                                         uStack_e0._4_4_;
                                                    func_0x00018044ee10(pMVar2->m_Items + 0x1f,0);
                                                    uStack_d8 = _Str_RelativeForwardSpeed;
                                                    uStack_d0 = 0;
                                                    func_0x00018044ee10(&uStack_d8);
                                                    uStack_d0 = CONCAT44(uStack_d0._4_4_,1);
                                                    if (0x20 < (uint)pMVar2->max_length) {
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x20].fields.ParameterName =
                                                           (undefined4)uStack_d8;
                                                      *(undefined4 *)
                                                       ((longlong)
                                                        &pMVar2->m_Items[0x20].fields.ParameterName
                                                       + 4) = uStack_d8._4_4_;
                                                      pMVar2->m_Items[0x20].fields.ParameterType = 1
                                                      ;
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x20].fields.field_0xc =
                                                           uStack_d0._4_4_;
                                                      func_0x00018044ee10(pMVar2->m_Items + 0x20,0);
                                                      uStack_c8 = _Str_RelativeLateralSpeed;
                                                      uStack_c0 = 0;
                                                      func_0x00018044ee10(&uStack_c8);
                                                      uStack_c0 = CONCAT44(uStack_c0._4_4_,1);
                                                      if (0x21 < (uint)pMVar2->max_length) {
                                                        *(undefined4 *)
                                                         &pMVar2->m_Items[0x21].fields.ParameterName
                                                             = (undefined4)uStack_c8;
                                                        *(undefined4 *)
                                                         ((longlong)
                                                          &pMVar2->m_Items[0x21].fields.
                                                           ParameterName + 4) = uStack_c8._4_4_;
                                                        pMVar2->m_Items[0x21].fields.ParameterType =
                                                             1;
                                                        *(undefined4 *)
                                                         &pMVar2->m_Items[0x21].fields.field_0xc =
                                                             uStack_c0._4_4_;
                                                        func_0x00018044ee10(pMVar2->m_Items + 0x21,0
                                                                           );
                                                        uStack_b8 = 
                                                  _Str_RelativeForwardSpeedNormalized;
                                                  uStack_b0 = 0;
                                                  func_0x00018044ee10(&uStack_b8);
                                                  uStack_b0 = CONCAT44(uStack_b0._4_4_,1);
                                                  if (0x22 < (uint)pMVar2->max_length) {
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x22].fields.ParameterName =
                                                         (undefined4)uStack_b8;
                                                    *(undefined4 *)
                                                     ((longlong)
                                                      &pMVar2->m_Items[0x22].fields.ParameterName +
                                                     4) = uStack_b8._4_4_;
                                                    pMVar2->m_Items[0x22].fields.ParameterType = 1;
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x22].fields.field_0xc =
                                                         uStack_b0._4_4_;
                                                    func_0x00018044ee10(pMVar2->m_Items + 0x22,0);
                                                    uStack_a8 = _Str_RelativeLateralSpeedNormalized;
                                                    uStack_a0 = 0;
                                                    func_0x00018044ee10(&uStack_a8);
                                                    uStack_a0 = CONCAT44(uStack_a0._4_4_,1);
                                                    if (0x23 < (uint)pMVar2->max_length) {
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x23].fields.ParameterName =
                                                           (undefined4)uStack_a8;
                                                      *(undefined4 *)
                                                       ((longlong)
                                                        &pMVar2->m_Items[0x23].fields.ParameterName
                                                       + 4) = uStack_a8._4_4_;
                                                      pMVar2->m_Items[0x23].fields.ParameterType = 1
                                                      ;
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x23].fields.field_0xc =
                                                           uStack_a0._4_4_;
                                                      func_0x00018044ee10(pMVar2->m_Items + 0x23,0);
                                                      uStack_98 = 
                                                  _Str_RemappedForwardSpeedNormalized;
                                                  uStack_90 = 0;
                                                  func_0x00018044ee10(&uStack_98);
                                                  uStack_90 = CONCAT44(uStack_90._4_4_,1);
                                                  if (0x24 < (uint)pMVar2->max_length) {
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x24].fields.ParameterName =
                                                         (undefined4)uStack_98;
                                                    *(undefined4 *)
                                                     ((longlong)
                                                      &pMVar2->m_Items[0x24].fields.ParameterName +
                                                     4) = uStack_98._4_4_;
                                                    pMVar2->m_Items[0x24].fields.ParameterType = 1;
                                                    *(undefined4 *)
                                                     &pMVar2->m_Items[0x24].fields.field_0xc =
                                                         uStack_90._4_4_;
                                                    func_0x00018044ee10(pMVar2->m_Items + 0x24,0);
                                                    uStack_88 = _Str_RemappedLateralSpeedNormalized;
                                                    uStack_80 = 0;
                                                    func_0x00018044ee10(&uStack_88);
                                                    uStack_80 = CONCAT44(uStack_80._4_4_,1);
                                                    if (0x25 < (uint)pMVar2->max_length) {
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x25].fields.ParameterName =
                                                           (undefined4)uStack_88;
                                                      *(undefined4 *)
                                                       ((longlong)
                                                        &pMVar2->m_Items[0x25].fields.ParameterName
                                                       + 4) = uStack_88._4_4_;
                                                      pMVar2->m_Items[0x25].fields.ParameterType = 1
                                                      ;
                                                      *(undefined4 *)
                                                       &pMVar2->m_Items[0x25].fields.field_0xc =
                                                           uStack_80._4_4_;
                                                      func_0x00018044ee10(pMVar2->m_Items + 0x25,0);
                                                      uStack_78 = _Str_RemappedSpeedNormalized;
                                                      uStack_70 = 0;
                                                      func_0x00018044ee10(&uStack_78);
                                                      uStack_70 = CONCAT44(uStack_70._4_4_,1);
                                                      if (0x26 < (uint)pMVar2->max_length) {
                                                        *(undefined4 *)
                                                         &pMVar2->m_Items[0x26].fields.ParameterName
                                                             = (undefined4)uStack_78;
                                                        *(undefined4 *)
                                                         ((longlong)
                                                          &pMVar2->m_Items[0x26].fields.
                                                           ParameterName + 4) = uStack_78._4_4_;
                                                        pMVar2->m_Items[0x26].fields.ParameterType =
                                                             1;
                                                        *(undefined4 *)
                                                         &pMVar2->m_Items[0x26].fields.field_0xc =
                                                             uStack_70._4_4_;
                                                        func_0x00018044ee10(pMVar2->m_Items + 0x26,0
                                                                           );
                                                        uStack_68 = _Str_Stunned;
                                                        uStack_60 = 0;
                                                        func_0x00018044ee10(&uStack_68);
                                                        uStack_60 = CONCAT44(uStack_60._4_4_,4);
                                                        if (0x27 < (uint)pMVar2->max_length) {
                                                          *(undefined4 *)
                                                           &pMVar2->m_Items[0x27].fields.
                                                            ParameterName = (undefined4)uStack_68;
                                                          *(undefined4 *)
                                                           ((longlong)
                                                            &pMVar2->m_Items[0x27].fields.
                                                             ParameterName + 4) = uStack_68._4_4_;
                                                          pMVar2->m_Items[0x27].fields.ParameterType
                                                               = 4;
                                                          *(undefined4 *)
                                                           &pMVar2->m_Items[0x27].fields.field_0xc =
                                                               uStack_60._4_4_;
                                                          func_0x00018044ee10(pMVar2->m_Items + 0x27
                                                                              ,0);
                                                          uStack_58 = _Str_Pushing;
                                                          uStack_50 = 0;
                                                          func_0x00018044ee10(&uStack_58);
                                                          uStack_50 = CONCAT44(uStack_50._4_4_,4);
                                                          if (0x28 < (uint)pMVar2->max_length) {
                                                            *(undefined4 *)
                                                             &pMVar2->m_Items[0x28].fields.
                                                              ParameterName = (undefined4)uStack_58;
                                                            *(undefined4 *)
                                                             ((longlong)
                                                              &pMVar2->m_Items[0x28].fields.
                                                               ParameterName + 4) = uStack_58._4_4_;
                                                            pMVar2->m_Items[0x28].fields.
                                                            ParameterType = 4;
                                                            *(undefined4 *)
                                                             &pMVar2->m_Items[0x28].fields.field_0xc
                                                                 = uStack_50._4_4_;
                                                            func_0x00018044ee10(pMVar2->m_Items +
                                                                                0x28,0);
                                                            uStack_48 = _Str_YRotationSpeed;
                                                            uStack_40 = 0;
                                                            func_0x00018044ee10(&uStack_48);
                                                            uStack_40 = CONCAT44(uStack_40._4_4_,1);
                                                            if (0x29 < (uint)pMVar2->max_length) {
                                                              *(undefined4 *)
                                                               &pMVar2->m_Items[0x29].fields.
                                                                ParameterName =
                                                                   (undefined4)uStack_48;
                                                              *(undefined4 *)
                                                               ((longlong)
                                                                &pMVar2->m_Items[0x29].fields.
                                                                 ParameterName + 4) =
                                                                   uStack_48._4_4_;
                                                              pMVar2->m_Items[0x29].fields.
                                                              ParameterType = 1;
                                                              *(undefined4 *)
                                                               &pMVar2->m_Items[0x29].fields.
                                                                field_0xc = uStack_40._4_4_;
                                                              func_0x00018044ee10(pMVar2->m_Items +
                                                                                  0x29,0);
                                                              uStack_38 = _Str_YRotationOffset;
                                                              uStack_30 = 0;
                                                              func_0x00018044ee10(&uStack_38);
                                                              uStack_30 = CONCAT44(uStack_30._4_4_,1
                                                                                  );
                                                              if (0x2a < (uint)pMVar2->max_length) {
                                                                *(undefined4 *)
                                                                 &pMVar2->m_Items[0x2a].fields.
                                                                  ParameterName =
                                                                     (undefined4)uStack_38;
                                                                *(undefined4 *)
                                                                 ((longlong)
                                                                  &pMVar2->m_Items[0x2a].fields.
                                                                   ParameterName + 4) =
                                                                     uStack_38._4_4_;
                                                                pMVar2->m_Items[0x2a].fields.
                                                                ParameterType = 1;
                                                                *(undefined4 *)
                                                                 &pMVar2->m_Items[0x2a].fields.
                                                                  field_0xc = uStack_30._4_4_;
                                                                func_0x00018044ee10(pMVar2->m_Items
                                                                                    + 0x2a,0);
                                                                this->ParametersArray =
                                                                     pMVar2;
                                                                func_0x00018044ee10(&(__this->fields
                                                                                     ).
                                                  ParametersArray,pMVar2);
                                                  __this_00 = (
                                                  System_Collections_Generic_List_string__o *)
                                                  func_0x00018044fd60(
                                                  System_Collections_Generic_List<string>_TypeInfo);
                                                  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                                                            ((
                                                  System_Collections_Generic_LowLevelList_T__o *)
                                                  __this_00,
                                                  _Method_System_Collections_Generic_List<string>__ctor__
                                                  );
                                                  this->_parameters = __this_00;
                                                  func_0x00018044ee10(&this->_parameters)
                                                  ;
                                                  ExampleSceneManagerController___ctor
                                                            ((
                                                  Unity_Services_Core_Components_ServicesBehaviour_o
                                                  *)__this);
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


