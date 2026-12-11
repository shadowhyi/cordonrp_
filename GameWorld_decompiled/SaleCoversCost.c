// Function: SaleCoversCost
// Signature: private bool SaleCoversCost(Player p, Stack s, int count, long total) { }
// Resolved:  0x0106BCBC (via va)
// Source:    RVA 0x106BCBC, Offset 0x1067CBC, VA 0x106BCBC

bool Cordon.Domain.GameWorld$$SaleCoversCost(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        int32_t count,
        int64_t total,
        const MethodInfo *method)
{
  _BOOL8 v11; // x0
  const MethodInfo *v12; // x3

  v11 = Cordon.Domain.GameWorld$$ProtectedTrader(this, p, (const MethodInfo *)s);
  if ( !v11 )
    return true;
  if ( p == nullptr )
    sub_CB6D80(v11);
  return Cordon.Domain.GameWorld$$TradeCostBasis(this, s, p->fields.faction, v12) * (__int64)count <= total;
}

