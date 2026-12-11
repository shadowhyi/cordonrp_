// Function: ProductionDeliveryBlock
// Signature: private string ProductionDeliveryBlock(Player p, ProductionOrder o) { }
// Resolved:  0x01094938 (via va)
// Source:    RVA 0x1094938, Offset 0x1090938, VA 0x1094938

System_String_o *Cordon.Domain.GameWorld$$ProductionDeliveryBlock(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  System_Func_long__o *merchantClock; // x8
  int64_t expiresUtc; // x22
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  Cordon_Domain_Player_o *Player; // x22
  const MethodInfo *v13; // x4
  const MethodInfo *v14; // x2
  bool v15; // w0
  System_String_o **v16; // x8
  const MethodInfo *v17; // x2
  bool v18; // w0
  __int64 *v19; // x9
  const MethodInfo *v21; // x3
  const MethodInfo *v22; // x3

  if ( (byte_2077284 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_14024);
    sub_CB6B1C(&StringLiteral_14790);
    sub_CB6B1C(&StringLiteral_14813);
    sub_CB6B1C(&StringLiteral_13055);
    sub_CB6B1C(&StringLiteral_7785);
    sub_CB6B1C(&StringLiteral_15236);
    sub_CB6B1C(&StringLiteral_15237);
    sub_CB6B1C(&StringLiteral_12758);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_11927);
    sub_CB6B1C(&StringLiteral_14362);
    byte_2077284 = 1;
  }
  if ( o != nullptr )
  {
    v7 = System.String$$op_Inequality(o->fields.status, (System_String_o *)StringLiteral_7289, nullptr);
    if ( !v7 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        sub_CB6D80(v7);
      expiresUtc = o->fields.expiresUtc;
      if ( expiresUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                          merchantClock->fields.method_code,
                          merchantClock->fields.method) )
      {
        if ( !Cordon.Domain.GameWorld$$ProductionRoles(this, o, v10) )
        {
          v16 = (System_String_o **)&StringLiteral_14362;
          return *v16;
        }
        Player = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.technician, v11);
        if ( !Cordon.Domain.GameWorld$$ProductionContributor(this, p, o, Player, v13) )
        {
          v16 = (System_String_o **)&StringLiteral_13055;
          return *v16;
        }
        v15 = Cordon.Domain.GameWorld$$Present(this, p, v14);
        v16 = (System_String_o **)&StringLiteral_14813;
        if ( p != nullptr && v15 )
        {
          if ( System.String$$op_Equality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr)
            && System.String$$op_Equality(p->fields.faction, o->fields.faction, nullptr) )
          {
            v18 = Cordon.Domain.GameWorld$$ExoBase(this, p, v17);
            v16 = (System_String_o **)&StringLiteral_14790;
            v19 = &StringLiteral_1;
            goto LABEL_25;
          }
          if ( !Cordon.Domain.GameWorld$$Present(this, Player, v17) )
          {
            v16 = (System_String_o **)&StringLiteral_12758;
            return *v16;
          }
          if ( !Cordon.Domain.GameWorld$$ProductionAtStation(this, Player, o, v21) )
          {
            v18 = System.String$$op_Equality(o->fields.recipe, (System_String_o *)StringLiteral_7785, nullptr);
            v16 = (System_String_o **)&StringLiteral_15237;
            v19 = (__int64 *)&StringLiteral_15236;
LABEL_25:
            if ( v18 )
              v16 = (System_String_o **)v19;
            return *v16;
          }
          if ( Player == p || Cordon.Domain.GameWorld$$MerchantNear(this, p, Player, 5.0, v22) )
            v16 = (System_String_o **)&StringLiteral_1;
          else
            v16 = (System_String_o **)&StringLiteral_14024;
        }
        return *v16;
      }
    }
  }
  v16 = (System_String_o **)&StringLiteral_11927;
  return *v16;
}

