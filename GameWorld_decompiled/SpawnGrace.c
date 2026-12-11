// Function: SpawnGrace
// Signature: public bool SpawnGrace(Player p) { }
// Resolved:  0x00FB0AE0 (via va)
// Source:    RVA 0xFB0AE0, Offset 0xFACAE0, VA 0xFB0AE0

bool Cordon.Domain.GameWorld$$SpawnGrace(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  if ( p == nullptr || p->fields.health <= 0.0 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  if ( State->fields.loginProtectionSeconds >= 1 && p->fields.loginProtectionUntil > State->fields.preciseClock )
    return true;
  return State->fields.campProtectionSeconds >= 1 && p->fields.campProtectionUntil > State->fields.preciseClock;
}

