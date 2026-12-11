// Function: PlacePersonalStash
// Signature: private Result PlacePersonalStash(Player p, Stack item) { }
// Resolved:  0x010ACDF4 (via va)
// Source:    RVA 0x10ACDF4, Offset 0x10A8DF4, VA 0x10ACDF4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$PlacePersonalStash(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1917_0_o *v7; // x21
  __int64 IsNullOrEmpty; // x0
  Cordon_Domain_Player_o **p_p; // x22
  const MethodInfo *v10; // x1
  bool v11; // w0
  const MethodInfo *v12; // x4
  const MethodInfo *v13; // x2
  Cordon_Domain_Player_o *v14; // x8
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  __int64 *v16; // x8
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x23
  System_Func_TSource__bool__o *v20; // x24
  const MethodInfo *v21; // x1
  int32_t v22; // w24
  long double v23; // q0
  Cordon_Domain_Player_o *v24; // x23
  const MethodInfo *v25; // x1
  long double v26; // q0
  Cordon_Domain_Player_o *v27; // x23
  Cordon_Domain_Point_o position; // x8
  System_Func_Player__Nullable_float___o *PreviewPersonalStashGround; // x9
  __int64 v30; // x0
  __int64 v32; // x23
  System_String_o *v33; // x0
  System_String_o *v34; // x0
  const MethodInfo *v35; // x1
  Cordon_Domain_WorldState_o *v36; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x23
  System_Func_TSource__bool__o *v38; // x24
  __int64 v39; // x23
  const MethodInfo *v40; // x1
  __int64 v41; // x1
  System_String_o *v42; // x0
  Cordon_Domain_Bag_c *v43; // x0
  Cordon_Domain_Bag_o *v44; // x25
  const MethodInfo *v45; // x1
  long double v46; // q0
  Cordon_Domain_GameWorld_c *v47; // x0
  Cordon_Domain_Player_o *v48; // x26
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_WorldState_o *v50; // x8
  Cordon_Domain_WorldState_o *v51; // x8
  System_Collections_Generic_Dictionary_object__object__o *surfacePoses; // x19
  Il2CppObject *v53; // x20
  __int64 v54; // x22
  const MethodInfo_15E7D28 *v55; // x1
  int32_t v56; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v57; // [xsp+8h] [xbp-58h] BYREF
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  if ( (byte_207749D & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Bag_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Container_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Container>()_33213688);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<float>.get_Value());
    sub_CB6B1C(&Cordon.Domain.SurfacePose_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1917_0.<PlacePersonalStash>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1917_0.<PlacePersonalStash>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1917_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15199);
    sub_CB6B1C(&StringLiteral_1192);
    sub_CB6B1C(&StringLiteral_13201);
    sub_CB6B1C(&StringLiteral_8403);
    sub_CB6B1C(&StringLiteral_12508);
    sub_CB6B1C(&StringLiteral_15482);
    sub_CB6B1C(&StringLiteral_12534);
    sub_CB6B1C(&StringLiteral_8052);
    sub_CB6B1C(&StringLiteral_8595);
    sub_CB6B1C(&StringLiteral_9142);
    byte_207749D = 1;
  }
  v57 = 0;
  v56 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1917_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1917_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1917_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_52;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  v11 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v10);
  if ( item == nullptr )
    goto LABEL_15;
  if ( !v11 )
    goto LABEL_15;
  if ( System.String$$op_Inequality(item->fields.itemId, (System_String_o *)StringLiteral_8403, nullptr) )
    goto LABEL_15;
  if ( !Cordon.Domain.GameWorld$$IsSaleable(this, *p_p, item, 1, v12) )
    goto LABEL_15;
  IsNullOrEmpty = Cordon.Domain.GameWorld$$Present(this, *p_p, v13);
  if ( (IsNullOrEmpty & 1) == 0 )
    goto LABEL_15;
  v14 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_52;
  if ( v14->fields.jumpRemaining > 0.02f
    || ((IsNullOrEmpty = System.String$$IsNullOrEmpty(v14->fields.ladderId, nullptr)) & 1) == 0
    || *p_p == nullptr
    || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
    && ((IsNullOrEmpty = ((__int64 (__fastcall *)(intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(PreviewPlayerAirborne->fields.method_code))
      & 1) != 0 )
  {
LABEL_15:
    v16 = &StringLiteral_15482;
    return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_8052, (System_String_o *)*v16, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_52;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.containers;
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v20,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1917_0.<PlacePersonalStash>b__0()`,
    0);
  v22 = System.Linq.Enumerable$$Count<object>_19972364(
          containers,
          v20,
          (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Container>()_33213688);
  v24 = v7->fields.p;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  IsNullOrEmpty = Cordon.Domain.GameWorld$$PersonalStashSlots(v24, v21);
  v27 = *p_p;
  if ( v22 < (int)IsNullOrEmpty )
  {
    if ( v27 != nullptr )
    {
      position = v27->fields.position;
      v7->fields.at = position;
      PreviewPersonalStashGround = this->fields.PreviewPersonalStashGround;
      if ( PreviewPersonalStashGround != nullptr )
      {
        v30 = ((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPersonalStashGround->fields.invoke_impl)(
                PreviewPersonalStashGround->fields.method_code,
                v27,
                PreviewPersonalStashGround->fields.method);
        at = v7->fields.at;
        v32 = v30;
      }
      else
      {
        v32 = 0;
        at = position;
      }
      v57 = v32;
      if ( !Cordon.Domain.GameWorld$$SpawnInside(this, at, 0.5, v25) )
        goto LABEL_34;
      IsNullOrEmpty = Cordon.Domain.GameWorld$$ArenaPoint(this, v7->fields.at, v35);
      if ( (IsNullOrEmpty & 1) == 0 || (_BYTE)v32 == 0 )
        goto LABEL_34;
      v36 = this->fields.State;
      if ( v36 != nullptr )
      {
        v37 = (System_Collections_Generic_IEnumerable_TSource__o *)v36->fields.containers;
        v38 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v38,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1917_0.<PlacePersonalStash>b__1()`,
          0);
        if ( System.Linq.Enumerable$$Any<object>_19928772(
               v37,
               v38,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Container>()) )
        {
LABEL_34:
          v16 = &StringLiteral_13201;
          return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_8052, (System_String_o *)*v16, nullptr);
        }
        v39 = sub_CB6D70(Cordon.Domain.Container_TypeInfo);
        Cordon.Domain.Container$$.ctor((Cordon_Domain_Container_o *)v39, nullptr);
        IsNullOrEmpty = (__int64)Cordon.Domain.GameWorld$$NextId(this, v40);
        if ( v39 != 0 )
        {
          *(_QWORD *)(v39 + 16) = IsNullOrEmpty;
          sub_CB6AC8(v39 + 16, IsNullOrEmpty);
          v41 = StringLiteral_12534;
          *(_QWORD *)(v39 + 24) = StringLiteral_12534;
          sub_CB6AC8(v39 + 24, v41);
          if ( *p_p != nullptr )
          {
            v42 = System.String$$Concat((System_String_o *)StringLiteral_9142, (*p_p)->fields.id, nullptr);
            *(_QWORD *)(v39 + 32) = v42;
            sub_CB6AC8(v39 + 32, v42);
            v43 = Cordon.Domain.Bag_TypeInfo;
            *(Cordon_Domain_Point_o *)(v39 + 40) = v7->fields.at;
            v44 = (Cordon_Domain_Bag_o *)sub_CB6D70(v43);
            Cordon.Domain.Bag$$.ctor(v44, nullptr);
            if ( v44 != nullptr )
            {
              v47 = Cordon.Domain.GameWorld_TypeInfo;
              v48 = *p_p;
              v44->fields.maxSlots = 0x7FFFFFFF;
              if ( *(&v47->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v46);
              v44->fields.maxWeight = Cordon.Domain.GameWorld$$PersonalStashCapacity(v48, v45);
              *(_QWORD *)(v39 + 48) = v44;
              sub_CB6AC8(v39 + 48, v44);
              if ( item->fields.count == 1 )
              {
                if ( *p_p == nullptr )
                  goto LABEL_52;
                bag = (*p_p)->fields.bag;
                if ( bag == nullptr )
                  goto LABEL_52;
                IsNullOrEmpty = (__int64)bag->fields.items;
                if ( IsNullOrEmpty == 0 )
                  goto LABEL_52;
                IsNullOrEmpty = System.Collections.Generic.List<object>$$Remove(
                                  (System_Collections_Generic_List_object__o *)IsNullOrEmpty,
                                  (Il2CppObject *)item,
                                  (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove());
              }
              else
              {
                --item->fields.count;
              }
              v50 = this->fields.State;
              if ( v50 != nullptr )
              {
                IsNullOrEmpty = (__int64)v50->fields.containers;
                if ( IsNullOrEmpty != 0 )
                {
                  IsNullOrEmpty = sub_BBEE88(
                                    IsNullOrEmpty,
                                    v39,
                                    Method$System.Collections.Generic.List<Container>.Add());
                  v51 = this->fields.State;
                  if ( v51 != nullptr )
                  {
                    surfacePoses = (System_Collections_Generic_Dictionary_object__object__o *)v51->fields.surfacePoses;
                    v53 = *(Il2CppObject **)(v39 + 16);
                    v54 = sub_CB6D70(Cordon.Domain.SurfacePose_TypeInfo);
                    Cordon.Domain.SurfacePose$$.ctor((Cordon_Domain_SurfacePose_o *)v54, nullptr);
                    if ( v54 != 0 )
                    {
                      v55 = (const MethodInfo_15E7D28 *)Method$System.Nullable<float>.get_Value();
                      *(Cordon_Domain_Point_o *)(v54 + 16) = v7->fields.at;
                      *(float *)(v54 + 24) = System.Nullable<float>$$get_Value((System_Nullable_float__o)&v57, v55);
                      if ( surfacePoses != nullptr )
                      {
                        System.Collections.Generic.Dictionary<object, object>$$set_Item(
                          surfacePoses,
                          v53,
                          (Il2CppObject *)v54,
                          (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.set_Item());
                        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15199, nullptr);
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
LABEL_52:
    sub_CB6D80(IsNullOrEmpty);
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v26);
  v56 = Cordon.Domain.GameWorld$$PersonalStashSlots(v27, v25);
  v33 = System.Int32$$ToString((int32_t)&v56, nullptr);
  v34 = System.String$$Concat_26013608(
          (System_String_o *)StringLiteral_12508,
          v33,
          (System_String_o *)StringLiteral_1192,
          nullptr);
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_8595, v34, nullptr);
}

