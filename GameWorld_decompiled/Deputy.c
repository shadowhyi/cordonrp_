// Function: Deputy
// Signature: private bool Deputy(Player p) { }
// Resolved:  0x010994F0 (via va)
// Source:    RVA 0x10994F0, Offset 0x10954F0, VA 0x10994F0

bool Cordon.Domain.GameWorld$$Deputy(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  long double v5; // q0
  System_String_o *factionPost; // x19

  if ( (byte_20772A6 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    byte_20772A6 = 1;
  }
  v4 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  if ( !v4 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v4);
  factionPost = p->fields.factionPost;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  return Cordon.Domain.FactionRanks$$Deputy(factionPost, nullptr);
}

