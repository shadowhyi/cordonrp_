// Function: SaleWithinMargin
// Signature: private bool SaleWithinMargin(Player seller, Stack stack, int count, long gross) { }
// Resolved:  0x0106E77C (via va)
// Source:    RVA 0x106E77C, Offset 0x106A77C, VA 0x106E77C

bool Cordon.Domain.GameWorld$$SaleWithinMargin(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *seller,
        Cordon_Domain_Stack_o *stack,
        int32_t count,
        int64_t gross,
        const MethodInfo *method)
{
  bool result; // w0
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x3

  result = false;
  if ( seller != nullptr && stack != nullptr )
  {
    v12 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)seller);
    return !v12
        || !Cordon.Domain.GameWorld$$CommercialRole((Cordon_Domain_GameWorld_o *)v12, seller, v13)
        || Cordon.Domain.GameWorld$$CommercialSaleCeiling(this, stack, seller->fields.faction, v14) * (__int64)count >= gross;
  }
  return result;
}

