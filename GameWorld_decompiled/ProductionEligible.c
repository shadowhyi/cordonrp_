// Function: ProductionEligible
// Signature: private bool ProductionEligible(Player p, string recipe) { }
// Resolved:  0x010936FC (via va)
// Source:    RVA 0x10936FC, Offset 0x108F6FC, VA 0x10936FC

bool Cordon.Domain.GameWorld$$ProductionEligible(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *recipe,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2
  int32_t v11; // w20
  long double v12; // q0

  if ( (byte_207727D & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    byte_207727D = 1;
  }
  v7 = Cordon.Domain.GameWorld$$get_ProductionEnabled(this, (const MethodInfo *)p);
  if ( !v7 )
    return false;
  v9 = Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v7, p, v8);
  if ( !v9 )
    return false;
  v11 = Cordon.Domain.GameWorld$$WorkshopTier((Cordon_Domain_GameWorld_o *)v9, p, v10);
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v12);
  return v11 >= Cordon.Domain.ProductionRules$$Tier(recipe, nullptr);
}

