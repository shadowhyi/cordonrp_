// Function: Structured
// Signature: private bool Structured(Player p) { }
// Resolved:  0x010707D4 (via va)
// Source:    RVA 0x10707D4, Offset 0x106C7D4, VA 0x10707D4

bool Cordon.Domain.GameWorld$$Structured(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  System_String_o *faction; // x19

  if ( (byte_20772A5 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    byte_20772A5 = 1;
  }
  if ( p == nullptr )
    return false;
  faction = p->fields.faction;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  return Cordon.Domain.FactionRanks$$Get(faction, nullptr) != nullptr;
}

