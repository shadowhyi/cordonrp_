// Function: WholesaleBuyer
// Signature: private bool WholesaleBuyer(Player p, string f) { }
// Resolved:  0x01079A08 (via va)
// Source:    RVA 0x1079A08, Offset 0x1075A08, VA 0x1079A08

bool Cordon.Domain.GameWorld$$WholesaleBuyer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x2
  _BOOL8 CanManage; // x0
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x3
  System_String_o *v15; // x0

  if ( (byte_2077175 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    byte_2077175 = 1;
  }
  if ( !Cordon.Domain.GameWorld$$WholesaleVendor(this, p, f, method) )
    return false;
  CanManage = Cordon.Domain.GameWorld$$TradeCanManage(this, p, v7);
  if ( !CanManage )
    return false;
  if ( p == nullptr )
    sub_CB6D80(CanManage);
  if ( !Cordon.Domain.GameWorld$$TradeHasStock(this, p->fields.faction, v9)
    || !Cordon.Domain.GameWorld$$TradeHasStock(this, f, v10)
    || Cordon.Domain.GameWorld$$TradeEmbargo(this, p, f, v11)
    || Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, f, v12) )
  {
    return false;
  }
  v15 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, f, v13);
  return System.String$$op_Inequality(v15, (System_String_o *)StringLiteral_10412, nullptr);
}

