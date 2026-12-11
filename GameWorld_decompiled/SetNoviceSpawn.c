// Function: SetNoviceSpawn
// Signature: private Result SetNoviceSpawn(AdminCommand c) { }
// Resolved:  0x010A18E4 (via va)
// Source:    RVA 0x10A18E4, Offset 0x109D8E4, VA 0x10A18E4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$SetNoviceSpawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1359_0_o *v5; // x20
  const MethodInfo *v6; // x1
  __int64 v7; // x0
  float v8; // s2
  float v9; // s3
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v12; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v14; // x2
  Cordon_Domain_Player_o *v15; // x21
  System_Func_Player__bool__o *PreviewPlayerAirborne; // x8
  const MethodInfo *v17; // x2
  System_String_o *v18; // x0
  System_String_o *v19; // x1
  const MethodInfo *v20; // x1
  __int64 *v21; // x8
  __int64 *v22; // x9
  float v23; // s0
  const MethodInfo *v24; // x1
  const MethodInfo *v25; // x1
  Cordon_Domain_WorldState_o *v26; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x21
  System_Func_TSource__bool__o *v28; // x22
  System_Func_Point__Nullable_float___NoviceSpawnSite__o *PreviewNoviceSpawnSite; // x8
  Cordon_Domain_WorldState_o *v30; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1359_0_Fields v31; // [xsp+8h] [xbp-38h] BYREF
  __int64 v32; // [xsp+18h] [xbp-28h] BYREF
  Cordon_Domain_Point_o point; // 0:x8.8
  Cordon_Domain_Point_o v34; // 0:s0.4,4:s1.4

  if ( (byte_2077303 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<FactionBase>());
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<float>..ctor());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1359_0.<SetNoviceSpawn>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1359_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8669);
    sub_CB6B1C(&StringLiteral_8080);
    sub_CB6B1C(&StringLiteral_9921);
    sub_CB6B1C(&StringLiteral_13045);
    sub_CB6B1C(&StringLiteral_10239);
    sub_CB6B1C(&StringLiteral_12125);
    sub_CB6B1C(&StringLiteral_15317);
    sub_CB6B1C(&StringLiteral_6928);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_11425);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_15316);
    sub_CB6B1C(&StringLiteral_15320);
    sub_CB6B1C(&StringLiteral_12803);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_11474);
    byte_2077303 = 1;
  }
  v32 = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1359_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1359_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1359_0$$.ctor`(v5, nullptr);
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v6);
  if ( (v7 & 1) == 0 || this->fields.PreviewNoviceSpawnSite == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_10239,
             (System_String_o *)StringLiteral_12803,
             nullptr);
  if ( c == nullptr )
    goto LABEL_39;
  v7 = System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9416, nullptr);
  if ( (v7 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      State->fields.noviceSpawn = nullptr;
      sub_CB6AC8(&State->fields.noviceSpawn, 0);
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15320, nullptr);
    }
LABEL_39:
    sub_CB6D80(v7);
  }
  v34 = *(Cordon_Domain_Point_o *)&c->fields.x;
  v31 = 0;
  Cordon.Domain.Point$$.ctor(v34, v8, v9, (const MethodInfo *)&v31);
  if ( v5 == nullptr )
    goto LABEL_39;
  v32 = 0;
  v5->fields = v31;
  if ( System.String$$op_Equality(c->fields.option, (System_String_o *)StringLiteral_9167, nullptr) )
  {
    Player = Cordon.Domain.GameWorld$$FindPlayer(this, c->fields.target, v12);
    if ( Player == nullptr
      || (v15 = Player, Player->fields.health <= 0.0)
      || !Cordon.Domain.GameWorld$$Present(this, Player, v14)
      || v15->fields.jumpRemaining > 0.02f
      || !System.String$$IsNullOrEmpty(v15->fields.ladderId, nullptr)
      || (PreviewPlayerAirborne = this->fields.PreviewPlayerAirborne) != nullptr
      && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))PreviewPlayerAirborne->fields.invoke_impl)(
            PreviewPlayerAirborne->fields.method_code,
            v15,
            PreviewPlayerAirborne->fields.method)
        & 1) != 0
      || Cordon.Domain.Point$$Distance(v15->fields.position, v5->fields.at, nullptr) > 2.0 )
    {
      v18 = (System_String_o *)StringLiteral_9167;
      v19 = (System_String_o *)StringLiteral_12125;
      return Cordon.Domain.Result$$Fail(v18, v19, nullptr);
    }
    point = v15->fields.position;
    v5->fields.at = point;
    v23 = Cordon.Domain.GameWorld$$PreviewElevation(this, point, v15->fields.id, v17);
    System.Nullable<float>$$.ctor(
      (System_Nullable_float__o)&v32,
      v23,
      (const MethodInfo_15E7D10 *)Method$System.Nullable<float>..ctor());
  }
  else if ( System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_8669, nullptr) )
  {
    v21 = &StringLiteral_9057;
    v22 = &StringLiteral_11474;
LABEL_28:
    v18 = (System_String_o *)*v21;
    v19 = (System_String_o *)*v22;
    return Cordon.Domain.Result$$Fail(v18, v19, nullptr);
  }
  if ( !Cordon.Domain.GameWorld$$SpawnInside(this, v5->fields.at, 5.0, v20)
    || !Cordon.Domain.GameWorld$$RespawnAreaClear(this, v5->fields.at, v24)
    || ((v7 = Cordon.Domain.GameWorld$$NearHazard(this, v5->fields.at, 7.0, v25)) & 1) != 0 )
  {
    v21 = &StringLiteral_8080;
    v22 = &StringLiteral_11425;
    goto LABEL_28;
  }
  v26 = this->fields.State;
  if ( v26 == nullptr )
    goto LABEL_39;
  factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)v26->fields.factionBases;
  v28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v28,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1359_0.<SetNoviceSpawn>b__0()`,
    0);
  v7 = System.Linq.Enumerable$$Any<object>_19928772(
         factionBases,
         v28,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<FactionBase>());
  if ( (v7 & 1) != 0 )
  {
    v21 = &StringLiteral_6928;
    v22 = &StringLiteral_15316;
    goto LABEL_28;
  }
  PreviewNoviceSpawnSite = this->fields.PreviewNoviceSpawnSite;
  if ( PreviewNoviceSpawnSite == nullptr )
    goto LABEL_39;
  v7 = ((__int64 (__fastcall *)(intptr_t, __int64, intptr_t, float, float))PreviewNoviceSpawnSite->fields.invoke_impl)(
         PreviewNoviceSpawnSite->fields.method_code,
         v32,
         PreviewNoviceSpawnSite->fields.method,
         v5->fields.at.fields.x,
         v5->fields.at.fields.z);
  if ( v7 == 0 )
  {
    v21 = &StringLiteral_9921;
    v22 = &StringLiteral_13045;
    goto LABEL_28;
  }
  v30 = this->fields.State;
  if ( v30 == nullptr )
    goto LABEL_39;
  v30->fields.noviceSpawn = (Cordon_Domain_NoviceSpawnSite_o *)v7;
  sub_CB6AC8(&v30->fields.noviceSpawn, v7);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_15317, nullptr);
}

