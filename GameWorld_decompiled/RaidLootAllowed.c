// Function: RaidLootAllowed
// Signature: private bool RaidLootAllowed(Player p, Container c) { }
// Resolved:  0x0105BD2C (via va)
// Source:    RVA 0x105BD2C, Offset 0x1057D2C, VA 0x105BD2C

bool Cordon.Domain.GameWorld$$RaidLootAllowed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0

  v6 = this;
  if ( (byte_20770AC & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    byte_20770AC = 1;
  }
  if ( c == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)c->fields.raidClaimants;
  if ( this == nullptr || LODWORD(this->fields.combatFrames) == 0 )
    return true;
  State = v6->fields.State;
  if ( State == nullptr )
    goto LABEL_13;
  time = State->fields.time;
  if ( time < c->fields.expiresAt )
  {
    if ( time < c->fields.raidExclusiveUntil )
    {
      if ( p != nullptr )
        return System.Collections.Generic.List<object>$$Contains(
                 (System_Collections_Generic_List_object__o *)this,
                 (Il2CppObject *)p->fields.id,
                 (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains());
LABEL_13:
      sub_CB6D80(this);
    }
    return true;
  }
  return false;
}

