// Function: PlayerBackpackReach
// Signature: private bool PlayerBackpackReach(Player p, Container c) { }
// Resolved:  0x010844E4 (via va)
// Source:    RVA 0x10844E4, Offset 0x10804E4, VA 0x10844E4

bool Cordon.Domain.GameWorld$$PlayerBackpackReach(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  const MethodInfo *v9; // x3

  if ( (byte_20773B1 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9167);
    byte_20773B1 = 1;
  }
  if ( p == nullptr )
    return false;
  if ( c == nullptr )
    return false;
  if ( p->fields.health <= 0.0 )
    return false;
  v7 = System.String$$op_Equality(c->fields.source, (System_String_o *)StringLiteral_9167, nullptr);
  if ( !v7 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(v7);
  return c->fields.expiresAt > State->fields.time
      && Cordon.Domain.Point$$Distance(p->fields.position, c->fields.position, nullptr) <= 3.5
      && Cordon.Domain.GameWorld$$ReachObject(this, p, c->fields.id, c->fields.position, v9);
}

