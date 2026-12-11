// Function: MarkProduction
// Signature: private Result MarkProduction(Player p, ProductionOrder o) { }
// Resolved:  0x01097098 (via va)
// Source:    RVA 0x1097098, Offset 0x1093098, VA 0x1097098

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$MarkProduction(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  __int64 v8; // x0
  int32_t money; // w8
  bool v10; // vf
  int32_t v11; // w8
  System_String_o *v12; // x0
  System_String_o *v13; // x0
  System_String_o *name; // x8
  System_String_o *id; // x2
  System_String_o *faction; // x22
  System_String_o *v18; // x0
  const MethodInfo *v19; // x3
  System_String_o *v20; // x0
  System_String_o *v21; // x0
  int v22; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_2077293 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_683);
    sub_CB6B1C(&StringLiteral_12577);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_12843);
    sub_CB6B1C(&StringLiteral_11698);
    sub_CB6B1C(&StringLiteral_526);
    byte_2077293 = 1;
  }
  v22 = 0;
  if ( !Cordon.Domain.GameWorld$$ProductionMarkAllowed(this, p, o, method) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6868,
             (System_String_o *)StringLiteral_12577,
             nullptr);
  v8 = Cordon.Domain.GameWorld$$ProductionMarkPrice(this, o, v7);
  v22 = v8;
  if ( p != nullptr )
  {
    money = p->fields.money;
    v10 = __OFSUB__(money, (_DWORD)v8);
    v11 = money - v8;
    if ( v11 < 0 != v10 )
    {
      v12 = System.Int32$$ToString((int32_t)&v22, nullptr);
      v13 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_11698,
              v12,
              (System_String_o *)StringLiteral_683,
              nullptr);
      return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_8832, v13, nullptr);
    }
    p->fields.money = v11;
    if ( o != nullptr )
    {
      name = p->fields.name;
      id = o->fields.id;
      faction = o->fields.faction;
      o->fields.markFee = v8;
      v18 = System.String$$Concat_26013608(name, (System_String_o *)StringLiteral_526, id, nullptr);
      Cordon.Domain.GameWorld$$FactionHistory(this, faction, v18, v19);
      v20 = System.Int32$$ToString((int32_t)&v22, nullptr);
      v21 = System.String$$Concat_26013608(
              (System_String_o *)StringLiteral_12843,
              v20,
              (System_String_o *)StringLiteral_683,
              nullptr);
      return Cordon.Domain.Result$$Good(v21, nullptr);
    }
  }
  sub_CB6D80(v8);
}

