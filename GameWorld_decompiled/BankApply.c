// Function: BankApply
// Signature: private Result BankApply(Player p, string provider) { }
// Resolved:  0x00FDAECC (via va)
// Source:    RVA 0xFDAECC, Offset 0xFD6ECC, VA 0xFDAECC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BankApply(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *provider,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass887_0_o *v7; // x21
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  System_String_o **p_provider; // x22
  Cordon_Domain_Player_o **p_p; // x20
  const MethodInfo *v11; // x1
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  _BOOL8 IsMerchantHuman; // x0
  const MethodInfo *v15; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v17; // x0
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x3
  Cordon_Domain_Player_o *v20; // x1
  const MethodInfo *v21; // x3
  System_String_o *v22; // x0
  Cordon_Domain_Player_o *v24; // x8
  System_String_o *v25; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *_9__0; // x24
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x8
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  Cordon_Domain_Player_o *v42; // x21
  System_String_o *v43; // x0
  const MethodInfo *v44; // x7
  _QWORD v45[2]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v46; // [xsp+18h] [xbp-58h] BYREF

  if ( (byte_20771A4 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass887_0.<BankApply>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass887_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_6926);
    sub_CB6B1C(&StringLiteral_12086);
    sub_CB6B1C(&StringLiteral_15174);
    sub_CB6B1C(&StringLiteral_12072);
    sub_CB6B1C(&StringLiteral_561);
    sub_CB6B1C(&StringLiteral_6918);
    sub_CB6B1C(&StringLiteral_12075);
    byte_20771A4 = 1;
  }
  v46 = 0;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass887_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass887_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass887_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_45;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.provider = provider;
  p_provider = &v7->fields.provider;
  sub_CB6AC8(&v7->fields.provider, provider);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  v12 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v11);
  if ( !v12 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  if ( this->fields._TesterMode_k__BackingField )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v12, *p_p, v13);
  if ( !IsMerchantHuman )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$BankProvider(
                                                                          (Cordon_Domain_GameWorld_o *)IsMerchantHuman,
                                                                          *p_provider,
                                                                          v15);
  if ( ((unsigned __int8)Factions & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_45;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
  if ( Factions == nullptr )
    goto LABEL_45;
  v17 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
          Factions,
          (Il2CppObject *)*p_provider,
          (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
  if ( !v17 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  if ( *p_p != nullptr )
  {
    if ( !Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v17, (*p_p)->fields.bankProvider, v18) )
    {
      v20 = *p_p;
      goto LABEL_15;
    }
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  }
  v20 = nullptr;
LABEL_15:
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$TradeEmbargo(
                                                                          this,
                                                                          v20,
                                                                          *p_provider,
                                                                          v19);
  if ( ((unsigned __int8)Factions & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  if ( *p_p == nullptr )
    goto LABEL_45;
  v22 = Cordon.Domain.GameWorld$$Relation(this, (*p_p)->fields.faction, *p_provider, v21);
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                          v22,
                                                                          (System_String_o *)StringLiteral_10412,
                                                                          nullptr);
  if ( ((unsigned __int8)Factions & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6918,
             (System_String_o *)StringLiteral_15174,
             nullptr);
  if ( *p_p == nullptr )
    goto LABEL_45;
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                          (*p_p)->fields.bankRequest,
                                                                          *p_provider,
                                                                          nullptr);
  if ( ((unsigned __int8)Factions & 1) != 0 )
    return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12086, nullptr);
  v24 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_45;
  v25 = *p_provider;
  v24->fields.bankRequest = *p_provider;
  sub_CB6AC8(&v24->fields.bankRequest, v25);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_45;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  _9__0 = (System_Func_TSource__bool__o *)v7->fields.__9__0;
  if ( _9__0 == nullptr )
  {
    _9__0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__0,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass887_0.<BankApply>b__0()`,
      0);
    v7->fields.__9__0 = (System_Func_Player__bool__o *)_9__0;
    sub_CB6AC8(&v7->fields.__9__0, _9__0);
  }
  Factions = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Where<object>(
                                                                          players,
                                                                          _9__0,
                                                                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( Factions == nullptr )
LABEL_45:
    sub_CB6D80(Factions);
  v29 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, Factions);
  v46 = v29;
  v45[0] = 0;
  v45[1] = &v46;
  while ( 1 )
  {
    v30 = v46;
    if ( v46 == 0 )
      sub_CB6D80(v29);
    v31 = *(_QWORD *)v46;
    v32 = *(unsigned __int16 *)(*(_QWORD *)v46 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v46 + 302LL) != 0 )
    {
      v33 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v33 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v32;
        v33 += 4;
        if ( v32 == 0 )
          goto LABEL_33;
      }
      v34 = v31 + 16LL * *v33 + 312;
    }
    else
    {
LABEL_33:
      v34 = sub_CEE33C(v46, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8));
    if ( (v35 & 1) == 0 )
      break;
    v36 = v46;
    if ( v46 == 0 )
      sub_CB6D80(v35);
    v37 = *(_QWORD *)v46;
    v38 = *(unsigned __int16 *)(*(_QWORD *)v46 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v46 + 302LL) != 0 )
    {
      v39 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v39 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v38;
        v39 += 4;
        if ( v38 == 0 )
          goto LABEL_41;
      }
      v40 = v37 + 16LL * *v39 + 312;
    }
    else
    {
LABEL_41:
      v40 = sub_CEE33C(v46, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v41 = (*(__int64 (__fastcall **)(__int64, _QWORD))v40)(v36, *(_QWORD *)(v40 + 8));
    if ( *p_p == nullptr )
      sub_CB6D80(v41);
    v42 = (Cordon_Domain_Player_o *)v41;
    v43 = System.String$$Concat((*p_p)->fields.name, (System_String_o *)StringLiteral_561, nullptr);
    Cordon.Domain.GameWorld$$TradeNotify(
      this,
      v42,
      (System_String_o *)StringLiteral_6926,
      (System_String_o *)StringLiteral_12075,
      v43,
      (System_String_o *)StringLiteral_6918,
      false,
      v44);
  }
  sub_BBE624(v45);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12072, nullptr);
}

