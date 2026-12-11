// Function: WholesaleVendor
// Signature: private bool WholesaleVendor(Player p, string f) { }
// Resolved:  0x0107993C (via va)
// Source:    RVA 0x107993C, Offset 0x107593C, VA 0x107993C

bool Cordon.Domain.GameWorld$$WholesaleVendor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *f,
        const MethodInfo *method)
{
  bool v7; // w0
  const MethodInfo *v8; // x1
  long double v9; // q0
  System_String_o *faction; // x22
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x1
  long double v13; // q0

  if ( (byte_2077174 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_2077174 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( p == nullptr || !v7 )
    return false;
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  if ( !Cordon.Domain.GameWorld$$CommercialFaction(faction, v8) || !Cordon.Domain.GameWorld$$TradeFaction(this, f, v11) )
    return false;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  return !Cordon.Domain.GameWorld$$CommercialFaction(f, v12)
      && System.String$$op_Inequality(f, p->fields.faction, nullptr);
}

