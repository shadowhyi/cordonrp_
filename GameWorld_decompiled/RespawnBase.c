// Function: RespawnBase
// Signature: public FactionBase RespawnBase(Player p) { }
// Resolved:  0x00FB0EE0 (via va)
// Source:    RVA 0xFB0EE0, Offset 0xFACEE0, VA 0xFB0EE0

Cordon_Domain_FactionBase_o *Cordon.Domain.GameWorld$$RespawnBase(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  Cordon_Domain_FactionBase_o *result; // x0

  v5 = Cordon.Domain.GameWorld$$Novice(this, p, method);
  if ( v5 )
  {
    result = (Cordon_Domain_FactionBase_o *)Cordon.Domain.GameWorld$$NoviceGroup(this, p, v6);
    if ( result != nullptr )
      return (Cordon_Domain_FactionBase_o *)result->fields.position;
  }
  else
  {
    if ( p == nullptr )
      sub_CB6D80(v5);
    return Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v6);
  }
  return result;
}

