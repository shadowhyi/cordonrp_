// Function: ReceiveMerchantCargo
// Signature: private Result ReceiveMerchantCargo(Player p, string id) { }
// Resolved:  0x00FEA318 (via va)
// Source:    RVA 0xFEA318, Offset 0xFE6318, VA 0xFEA318

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ReceiveMerchantCargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass963_0_o *v7; // x22
  __int64 Territories; // x0
  Cordon_Domain_Point_o **p_p; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_List_object__o *jobs; // x21
  System_Predicate_T__o *v13; // x23
  const MethodInfo *v14; // x2
  Cordon_Domain_WorldState_o *v15; // x8
  __int64 v16; // x21
  Cordon_Domain_Player_o *Player; // x23
  const MethodInfo *v18; // x2
  Cordon_Domain_Player_o *v19; // x24
  const MethodInfo *v20; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Stack_o *v22; // x22
  const MethodInfo *v23; // x2
  float v24; // s8
  float v25; // s9
  const MethodInfo *v26; // x3
  __int64 *v27; // x8
  __int64 *v28; // x9
  __int64 v30; // x8
  float v31; // s0
  Cordon_Domain_Bag_o *v32; // x24
  Cordon_Domain_Catalog_o *v33; // x25
  int32_t count; // w26
  float v35; // s8
  float v36; // s0
  Cordon_Domain_Point_o v37; // x8
  Cordon_Domain_Bag_o *bag; // x8
  Cordon_Domain_Point_o v39; // x8
  const MethodInfo *v40; // x4
  System_Nullable_bool__o cargo; // [xsp+Ch] [xbp-64h] BYREF
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4
  Cordon_Domain_Point_o v43; // 0:s2.4,4:s3.4

  if ( (byte_20771D6 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantJob>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Count());
    sub_CB6B1C(&Method$System.Nullable<bool>..ctor());
    sub_CB6B1C(&System.Predicate<MerchantJob>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass963_0.<ReceiveMerchantCargo>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass963_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_7550);
    sub_CB6B1C(&StringLiteral_11771);
    sub_CB6B1C(&StringLiteral_15359);
    sub_CB6B1C(&StringLiteral_7348);
    sub_CB6B1C(&StringLiteral_11600);
    sub_CB6B1C(&StringLiteral_11596);
    sub_CB6B1C(&StringLiteral_7133);
    sub_CB6B1C(&StringLiteral_11783);
    byte_20771D6 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass963_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass963_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass963_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_41;
  v7->fields.id = id;
  sub_CB6AC8(&v7->fields, id);
  v7->fields.p = p;
  p_p = (Cordon_Domain_Point_o **)&v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_41;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_41;
  jobs = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.jobs;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantJob>_TypeInfo);
  Territories = System.Predicate<object>$$.ctor(
                  v13,
                  v7,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass963_0.<ReceiveMerchantCargo>b__0()`,
                  0);
  if ( jobs == nullptr )
    goto LABEL_41;
  Territories = (__int64)System.Collections.Generic.List<object>$$Find(
                           jobs,
                           v13,
                           (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MerchantJob>.Find());
  if ( Territories == 0 )
    goto LABEL_24;
  v15 = this->fields.State;
  if ( v15 == nullptr )
    goto LABEL_41;
  v16 = Territories;
  if ( *(double *)(Territories + 96) <= v15->fields.time )
  {
LABEL_24:
    v27 = &StringLiteral_7348;
    v28 = &StringLiteral_11771;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v27, (System_String_o *)*v28, nullptr);
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(Territories + 32), v14);
  v19 = Cordon.Domain.GameWorld$$FindPlayer(this, *(System_String_o **)(v16 + 24), v18);
  Territories = (__int64)Cordon.Domain.GameWorld$$ActiveCargo(this, (Cordon_Domain_MerchantJob_o *)v16, v20);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_41;
  v22 = (Cordon_Domain_Stack_o *)Territories;
  Territories = (__int64)Catalog->fields.Territories;
  if ( Territories == 0 )
    goto LABEL_41;
  Territories = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                           (System_Collections_Generic_Dictionary_object__object__o *)Territories,
                           *(Il2CppObject **)(v16 + 80),
                           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TerritoryDef>.get_Item());
  if ( Territories == 0 )
    goto LABEL_41;
  v24 = *(float *)(Territories + 48);
  v25 = *(float *)(Territories + 52);
  Territories = Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)Territories, v19, v23);
  if ( (Territories & 1) == 0 )
  {
LABEL_23:
    v27 = &StringLiteral_7550;
    v28 = &StringLiteral_11783;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v27, (System_String_o *)*v28, nullptr);
  }
  if ( v19 == nullptr )
    goto LABEL_41;
  if ( v19->fields.health <= 0.0 )
    goto LABEL_23;
  if ( v22 == nullptr )
    goto LABEL_23;
  if ( !Cordon.Domain.GameWorld$$MerchantNear(this, (Cordon_Domain_Player_o *)*p_p, Player, 5.0, v26) )
    goto LABEL_23;
  if ( *p_p == nullptr )
    goto LABEL_23;
  if ( Player == nullptr )
    goto LABEL_23;
  b.fields.x = v24;
  b.fields.z = v25;
  if ( Cordon.Domain.Point$$Distance((*p_p)[19], b, nullptr) > 8.0 )
    goto LABEL_23;
  v43.fields.x = v24;
  v43.fields.z = v25;
  if ( Cordon.Domain.Point$$Distance(Player->fields.position, v43, nullptr) > 8.0
    || (float)(*(float *)(v16 + 104) + 0.01f) < *(float *)(v16 + 108) )
  {
    goto LABEL_23;
  }
  if ( *p_p == nullptr )
    goto LABEL_41;
  Territories = (__int64)(*p_p)[96];
  if ( Territories == 0 )
    goto LABEL_41;
  v30 = *(_QWORD *)(Territories + 16);
  if ( v30 == 0 )
    goto LABEL_41;
  if ( *(_DWORD *)(v30 + 24) >= *(_DWORD *)(Territories + 28) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7133,
             (System_String_o *)StringLiteral_15359,
             nullptr);
  v31 = Cordon.Domain.Inventory$$Weight((Cordon_Domain_Bag_o *)Territories, this->fields.Catalog, nullptr);
  if ( *p_p == nullptr )
    goto LABEL_41;
  v32 = (Cordon_Domain_Bag_o *)(*p_p)[96];
  v33 = this->fields.Catalog;
  count = v22->fields.count;
  v35 = v31;
  cargo = 0;
  System.Nullable<bool>$$.ctor(
    (System_Nullable_bool__o)&cargo,
    false,
    (const MethodInfo_15E4B90 *)Method$System.Nullable<bool>..ctor());
  v36 = Cordon.Domain.Inventory$$StackWeight(v32, v33, v22, count, cargo, nullptr);
  if ( *p_p == nullptr )
    goto LABEL_41;
  v37 = (*p_p)[96];
  if ( v37 == 0 )
    goto LABEL_41;
  if ( (float)(v35 + v36) > (float)(*(float *)(*(_QWORD *)&v37 + 24LL) + 0.0001f) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7133,
             (System_String_o *)StringLiteral_15359,
             nullptr);
  bag = Player->fields.bag;
  if ( bag == nullptr
    || (Territories = (__int64)bag->fields.items) == 0
    || (Territories = System.Collections.Generic.List<object>$$Remove(
                        (System_Collections_Generic_List_object__o *)Territories,
                        (Il2CppObject *)v22,
                        (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Stack>.Remove()),
        *p_p == nullptr)
    || (v39 = (*p_p)[96]) == 0
    || (Territories = *(_QWORD *)(*(_QWORD *)&v39 + 16LL)) == 0 )
  {
LABEL_41:
    sub_CB6D80(Territories);
  }
  sub_BBEE88(Territories, v22, Method$System.Collections.Generic.List<Stack>.Add());
  Cordon.Domain.GameWorld$$EndMerchantJob(
    this,
    (Cordon_Domain_MerchantJob_o *)v16,
    true,
    (System_String_o *)StringLiteral_11596,
    v40);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11600, nullptr);
}

