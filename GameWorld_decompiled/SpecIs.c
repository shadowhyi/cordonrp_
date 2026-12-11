// Function: SpecIs
// Signature: private bool SpecIs(Player p, string faction) { }
// Resolved:  0x010A0008 (via va)
// Source:    RVA 0x10A0008, Offset 0x109C008, VA 0x10A0008

bool Cordon.Domain.GameWorld$$SpecIs(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        const MethodInfo *method)
{
  const MethodInfo *v6; // x2

  if ( p == nullptr )
    sub_CB6D80(this);
  return System.String$$op_Equality(p->fields.faction, faction, nullptr)
      && Cordon.Domain.GameWorld$$SpecActive(this, p, v6);
}

