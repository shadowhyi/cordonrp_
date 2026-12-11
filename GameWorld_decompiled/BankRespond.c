// Function: BankRespond
// Signature: private Result BankRespond(Player p, string id, string option) { }
// Resolved:  0x00FDB3CC (via va)
// Source:    RVA 0xFDB3CC, Offset 0xFD73CC, VA 0xFDB3CC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$BankRespond(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        System_String_o *option,
        const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x22
  const MethodInfo *v10; // x1
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x3
  _BOOL8 v14; // x0
  const MethodInfo *v15; // x2
  __int64 *v16; // x8
  const MethodInfo *v18; // x3
  const MethodInfo *v19; // x3
  System_String_o *v20; // x0
  System_String_o *faction; // x1
  const MethodInfo *v22; // x5
  __int64 v23; // x1
  bool v24; // zf
  System_String_o *v25; // x21
  System_String_o **v26; // x8
  System_String_o *v27; // x24
  System_String_o *v28; // x23
  bool v29; // w0
  const MethodInfo *v30; // x7

  if ( (byte_20771A5 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_14728);
    sub_CB6B1C(&StringLiteral_6927);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_6577);
    sub_CB6B1C(&StringLiteral_9366);
    sub_CB6B1C(&StringLiteral_12077);
    sub_CB6B1C(&StringLiteral_12078);
    sub_CB6B1C(&StringLiteral_11162);
    sub_CB6B1C(&StringLiteral_12076);
    sub_CB6B1C(&StringLiteral_13604);
    sub_CB6B1C(&StringLiteral_6918);
    sub_CB6B1C(&StringLiteral_1);
    byte_20771A5 = 1;
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, (const MethodInfo *)id);
  v11 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v10);
  if ( v11 && !this->fields._TesterMode_k__BackingField && Player != nullptr && Player != p )
  {
    if ( p == nullptr )
      sub_CB6D80(v11);
    if ( Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v11, p->fields.faction, v12)
      && Cordon.Domain.GameWorld$$FinanceManager(this, p, p->fields.faction, v13) )
    {
      v14 = System.String$$op_Inequality(Player->fields.bankRequest, p->fields.faction, nullptr);
      if ( !v14
        && !Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v14, Player->fields.bankProvider, v15)
        && (!System.String$$op_Inequality(option, (System_String_o *)StringLiteral_6577, nullptr)
         || !System.String$$op_Inequality(option, (System_String_o *)StringLiteral_9366, nullptr)) )
      {
        if ( System.String$$op_Equality(option, (System_String_o *)StringLiteral_6577, nullptr) )
        {
          if ( Cordon.Domain.GameWorld$$TradeEmbargo(this, Player, p->fields.faction, v18)
            || (v20 = Cordon.Domain.GameWorld$$Relation(this, Player->fields.faction, p->fields.faction, v19),
                System.String$$op_Equality(v20, (System_String_o *)StringLiteral_10412, nullptr)) )
          {
            v16 = &StringLiteral_13604;
            return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_6918, (System_String_o *)*v16, nullptr);
          }
          faction = p->fields.faction;
          Player->fields.bankProvider = faction;
          sub_CB6AC8(&Player->fields.bankProvider, faction);
          Cordon.Domain.GameWorld$$ProfessionalXp(
            this,
            p,
            10,
            (System_String_o *)StringLiteral_6918,
            (System_String_o *)StringLiteral_1,
            v22);
        }
        v23 = StringLiteral_1;
        Player->fields.bankRequest = (System_String_o *)StringLiteral_1;
        sub_CB6AC8(&Player->fields.bankRequest, v23);
        v24 = !System.String$$op_Equality(option, (System_String_o *)StringLiteral_6577, nullptr);
        v25 = (System_String_o *)StringLiteral_14728;
        if ( v24 )
          v26 = (System_String_o **)&StringLiteral_12078;
        else
          v26 = (System_String_o **)&StringLiteral_11162;
        v27 = *v26;
        v28 = (System_String_o *)StringLiteral_6927;
        v29 = System.String$$op_Equality(option, (System_String_o *)StringLiteral_6577, nullptr);
        Cordon.Domain.GameWorld$$TradeNotify(
          this,
          Player,
          v28,
          v25,
          v27,
          (System_String_o *)StringLiteral_6918,
          v29,
          v30);
        return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_12077, nullptr);
      }
    }
  }
  v16 = &StringLiteral_12076;
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_6918, (System_String_o *)*v16, nullptr);
}

