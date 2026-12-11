// Function: SameTeam
// Signature: private bool SameTeam(Player a, Player b) { }
// Resolved:  0x010A2078 (via va)
// Source:    RVA 0x10A2078, Offset 0x109E078, VA 0x10A2078

bool Cordon.Domain.GameWorld$$SameTeam(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        const MethodInfo *method)
{
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x2

  if ( a == nullptr || b == nullptr )
    sub_CB6D80(this);
  v6 = System.String$$op_Equality(a->fields.faction, b->fields.faction, nullptr);
  if ( !v6 )
    return false;
  if ( !Cordon.Domain.GameWorld$$Novice((Cordon_Domain_GameWorld_o *)v6, a, v7) )
    return true;
  if ( System.String$$IsNullOrEmpty(a->fields.noviceSquadId, nullptr) )
    return false;
  return System.String$$op_Equality(a->fields.noviceSquadId, b->fields.noviceSquadId, nullptr);
}

