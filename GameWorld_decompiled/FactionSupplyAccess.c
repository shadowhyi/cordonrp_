// Function: FactionSupplyAccess
// Signature: private bool FactionSupplyAccess(Player p) { }
// Resolved:  0x01075C5C (via va)
// Source:    RVA 0x1075C5C, Offset 0x1071C5C, VA 0x1075C5C

bool Cordon.Domain.GameWorld$$FactionSupplyAccess(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  bool v5; // w0
  const MethodInfo *v6; // x2
  long double v7; // q0
  System_String_o *faction; // x21
  const MethodInfo *v9; // x3

  if ( (byte_2077161 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    byte_2077161 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( p == nullptr || !v5 || !Cordon.Domain.GameWorld$$TradeCanManage(this, p, v6) )
    return false;
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  return Cordon.Domain.FactionSupplyRules$$Supported(faction, nullptr)
      && Cordon.Domain.GameWorld$$TradeAtStock(this, p, p->fields.faction, v9);
}

