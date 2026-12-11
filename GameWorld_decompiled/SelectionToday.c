// Function: SelectionToday
// Signature: private int SelectionToday(long now) { }
// Resolved:  0x010AAD78 (via va)
// Source:    RVA 0x10AAD78, Offset 0x10A6D78, VA 0x10AAD78

int32_t Cordon.Domain.GameWorld$$SelectionToday(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8

  State = this->fields.State;
  if ( State == nullptr || (selection = State->fields.selection) == nullptr )
    sub_CB6D80(this);
  if ( selection->fields.day == now / 86400 )
    return selection->fields.today;
  else
    return 0;
}

