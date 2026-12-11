// Function: SelectionTime
// Signature: private bool SelectionTime(long now) { }
// Resolved:  0x010AADCC (via va)
// Source:    RVA 0x10AADCC, Offset 0x10A6DCC, VA 0x10AADCC

bool Cordon.Domain.GameWorld$$SelectionTime(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_SelectionState_o *selection; // x8

  if ( (unsigned __int64)(now - 0x3AFFF4255FLL) < 0xFFFFFFC5000D2C22LL )
    return false;
  State = this->fields.State;
  if ( State == nullptr || (selection = State->fields.selection) == nullptr )
    sub_CB6D80(this);
  return selection->fields.day <= (__int64)(now / 0x15180uLL);
}

