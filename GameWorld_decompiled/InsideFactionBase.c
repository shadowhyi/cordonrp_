// Function: InsideFactionBase
// Signature: public bool InsideFactionBase(Player p) { }
// Resolved:  0x0107EB48 (via va)
// Source:    RVA 0x107EB48, Offset 0x107AB48, VA 0x107EB48

bool Cordon.Domain.GameWorld$$InsideFactionBase(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_FactionBase_o *v4; // x0

  if ( p == nullptr )
    sub_CB6D80(this);
  v4 = Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, method);
  if ( v4 != nullptr )
    LOBYTE(v4) = Cordon.Domain.Point$$Distance(v4->fields.position, p->fields.position, nullptr) <= 50.0;
  return (char)v4;
}

