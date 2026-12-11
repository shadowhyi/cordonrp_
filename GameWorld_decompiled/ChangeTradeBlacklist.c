// Function: ChangeTradeBlacklist
// Signature: private Result ChangeTradeBlacklist(Player p, Command c) { }
// Resolved:  0x00FDD3D8 (via va)
// Source:    RVA 0xFDD3D8, Offset 0xFD93D8, VA 0xFDD3D8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ChangeTradeBlacklist(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1057_0_o *v7; // x24
  __int64 CanManageTradeBlacklist; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1057_0_Fields *p_fields; // x23
  const MethodInfo *v10; // x2
  char v11; // w22
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v14; // x25
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v16; // x2
  __int64 *v17; // x8
  __int64 *v18; // x9
  const MethodInfo *v19; // x2
  Cordon_Domain_Player_o *v20; // x21
  const MethodInfo *v21; // x3
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x23
  System_Func_TSource__bool__o *v23; // x24
  const MethodInfo *v24; // x3
  System_String_o **p_faction; // x24
  System_String_o *v27; // x0
  bool v28; // w0
  __int64 v29; // x1
  __int64 v30; // x8
  System_String_o **p_merchantBlacklistReason; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v33; // x24
  System_String_array *v34; // x22
  System_String_o *v35; // x0
  System_String_o *faction; // x22
  System_String_o *name; // x24
  System_String_o *v38; // x25
  System_String_o *v39; // x20
  System_String_o *v40; // x26
  System_String_o *v41; // x3
  __int64 *v42; // x28
  __int64 *v43; // x23
  System_String_o *v44; // x0
  System_String_o *v45; // x0
  const MethodInfo *v46; // x3
  const MethodInfo *v47; // x7

  if ( (byte_2077218 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Char.IsControl());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<char>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<char, bool>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1057_0.<ChangeTradeBlacklist>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1057_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15626);
    sub_CB6B1C(&StringLiteral_9327);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_1572);
    sub_CB6B1C(&StringLiteral_10147);
    sub_CB6B1C(&StringLiteral_11050);
    sub_CB6B1C(&StringLiteral_12127);
    sub_CB6B1C(&StringLiteral_9057);
    sub_CB6B1C(&StringLiteral_15406);
    sub_CB6B1C(&StringLiteral_9498);
    sub_CB6B1C(&StringLiteral_7000);
    sub_CB6B1C(&StringLiteral_11607);
    sub_CB6B1C(&StringLiteral_6604);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_15628);
    sub_CB6B1C(&StringLiteral_478);
    sub_CB6B1C(&StringLiteral_419);
    sub_CB6B1C(&StringLiteral_12123);
    sub_CB6B1C(&StringLiteral_14332);
    sub_CB6B1C(&StringLiteral_1209);
    sub_CB6B1C(&StringLiteral_15627);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12122);
    sub_CB6B1C(&StringLiteral_11411);
    sub_CB6B1C(&StringLiteral_479);
    sub_CB6B1C(&StringLiteral_9382);
    byte_2077218 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1057_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1057_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1057_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_49;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  CanManageTradeBlacklist = Cordon.Domain.GameWorld$$CanManageTradeBlacklist(this, p, v10);
  if ( (CanManageTradeBlacklist & 1) == 0 )
  {
    v17 = &StringLiteral_6868;
    v18 = &StringLiteral_15628;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  if ( p_fields->c == nullptr )
    goto LABEL_49;
  CanManageTradeBlacklist = System.String$$op_Equality(
                              p_fields->c->fields.option,
                              (System_String_o *)StringLiteral_6604,
                              nullptr);
  v11 = CanManageTradeBlacklist;
  if ( (CanManageTradeBlacklist & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_49;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
    v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v14,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1057_0.<ChangeTradeBlacklist>b__0()`,
      0);
    Player = (Cordon_Domain_Player_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                         players,
                                         v14,
                                         (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
    goto LABEL_15;
  }
  if ( p_fields->c == nullptr )
    goto LABEL_49;
  CanManageTradeBlacklist = System.String$$op_Inequality(
                              p_fields->c->fields.option,
                              (System_String_o *)StringLiteral_9382,
                              nullptr);
  if ( (CanManageTradeBlacklist & 1) != 0 )
  {
    v17 = &StringLiteral_9057;
    v18 = &StringLiteral_11411;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  if ( p_fields->c == nullptr )
    goto LABEL_49;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, p_fields->c->fields.target, v19);
LABEL_15:
  v20 = Player;
  if ( Player == nullptr
    || Player == p
    || ((CanManageTradeBlacklist = Cordon.Domain.GameWorld$$IsMerchantHuman(
                                     (Cordon_Domain_GameWorld_o *)Player,
                                     Player,
                                     v16))
      & 1) == 0 )
  {
    v17 = &StringLiteral_9167;
    v18 = &StringLiteral_15406;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
  }
  if ( p_fields->c == nullptr )
    goto LABEL_49;
  CanManageTradeBlacklist = p_fields->c->fields.text != nullptr ? (__int64)p_fields->c->fields.text : StringLiteral_1;
  if ( CanManageTradeBlacklist == 0 )
    goto LABEL_49;
  CanManageTradeBlacklist = (__int64)System.String$$Trim((System_String_o *)CanManageTradeBlacklist, nullptr);
  v22 = (System_Collections_Generic_IEnumerable_TSource__o *)CanManageTradeBlacklist;
  if ( (v11 & 1) != 0 )
  {
    if ( CanManageTradeBlacklist == 0 )
      goto LABEL_49;
    if ( (unsigned int)(*(_DWORD *)(CanManageTradeBlacklist + 16) - 121) < 0xFFFFFF8A
      || (v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<char, bool>_TypeInfo),
          System.Func<char, bool>$$.ctor(v23, 0, Method$System.Char.IsControl(), 0),
          ((CanManageTradeBlacklist = System.Linq.Enumerable$$Any<char>(
                                        v22,
                                        v23,
                                        (const MethodInfo_1300DC4 *)Method$System.Linq.Enumerable.Any<char>()))
         & 1) != 0) )
    {
      v17 = &StringLiteral_9327;
      v18 = &StringLiteral_14332;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
    }
    if ( p == nullptr )
      goto LABEL_49;
    p_faction = &p->fields.faction;
    Cordon.Domain.GameWorld$$TradeBlacklistReason(
      (Cordon_Domain_GameWorld_o *)CanManageTradeBlacklist,
      v20,
      p->fields.faction,
      v24);
  }
  else
  {
    if ( p == nullptr )
      goto LABEL_49;
    p_faction = &p->fields.faction;
    v27 = Cordon.Domain.GameWorld$$TradeBlacklistReason(
            (Cordon_Domain_GameWorld_o *)CanManageTradeBlacklist,
            v20,
            p->fields.faction,
            v21);
    if ( System.String$$op_Equality(v27, (System_String_o *)StringLiteral_1, nullptr) )
    {
      v17 = &StringLiteral_7000;
      v18 = &StringLiteral_12127;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v17, (System_String_o *)*v18, nullptr);
    }
  }
  v28 = System.String$$op_Equality(*p_faction, (System_String_o *)StringLiteral_10155, nullptr);
  if ( (v11 & 1) != 0 )
    v29 = (__int64)v22;
  else
    v29 = StringLiteral_1;
  v30 = 400;
  if ( v28 )
  {
    v30 = 392;
    p_merchantBlacklistReason = &v20->fields.merchantBlacklistReason;
  }
  else
  {
    p_merchantBlacklistReason = &v20->fields.scienceBlacklistReason;
  }
  *(Cordon_Domain_Player_c **)((char *)&v20->klass + v30) = (Cordon_Domain_Player_c *)v29;
  sub_CB6AC8(p_merchantBlacklistReason, v29);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_49;
  CanManageTradeBlacklist = (__int64)Catalog->fields.Factions;
  if ( CanManageTradeBlacklist == 0 )
    goto LABEL_49;
  CanManageTradeBlacklist = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                       (System_Collections_Generic_Dictionary_object__object__o *)CanManageTradeBlacklist,
                                       (Il2CppObject *)*p_faction,
                                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
  if ( CanManageTradeBlacklist == 0 )
    goto LABEL_49;
  v33 = *(_QWORD *)(CanManageTradeBlacklist + 24);
  if ( (v11 & 1) == 0 )
  {
    v44 = System.String$$Concat_26013608(
            (System_String_o *)StringLiteral_11607,
            *(System_String_o **)(CanManageTradeBlacklist + 24),
            (System_String_o *)StringLiteral_479,
            nullptr);
    name = p->fields.name;
    faction = p->fields.faction;
    v38 = v20->fields.name;
    v42 = &StringLiteral_11050;
    v41 = (System_String_o *)StringLiteral_1;
    v40 = (System_String_o *)StringLiteral_478;
    v43 = &StringLiteral_12123;
    v39 = v44;
    goto LABEL_48;
  }
  CanManageTradeBlacklist = sub_CB6BC4(`string[]_TypeInfo`, 5);
  if ( CanManageTradeBlacklist == 0 )
LABEL_49:
    sub_CB6D80(CanManageTradeBlacklist);
  v34 = (System_String_array *)CanManageTradeBlacklist;
  sub_BBE6BC(CanManageTradeBlacklist, 0, StringLiteral_15627);
  sub_BBE6BC(v34, 1, v33);
  sub_BBE6BC(v34, 2, StringLiteral_1572);
  sub_BBE6BC(v34, 3, v22);
  sub_BBE6BC(v34, 4, StringLiteral_1209);
  v35 = System.String$$Concat_26014064(v34, nullptr);
  name = p->fields.name;
  faction = p->fields.faction;
  v38 = v20->fields.name;
  v39 = v35;
  v40 = (System_String_o *)StringLiteral_419;
  v41 = System.String$$Concat((System_String_o *)StringLiteral_1572, (System_String_o *)v22, nullptr);
  v42 = &StringLiteral_15626;
  v43 = &StringLiteral_12122;
LABEL_48:
  v45 = System.String$$Concat_26013800(name, v40, v38, v41, nullptr);
  Cordon.Domain.GameWorld$$FactionHistory(this, faction, v45, v46);
  Cordon.Domain.GameWorld$$TradeNotify(
    this,
    v20,
    (System_String_o *)StringLiteral_10147,
    (System_String_o *)*v42,
    v39,
    (System_String_o *)StringLiteral_9498,
    true,
    v47);
  return Cordon.Domain.Result$$Good((System_String_o *)*v43, nullptr);
}

