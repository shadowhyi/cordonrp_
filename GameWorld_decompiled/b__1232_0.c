// Function: b__1232_0
// Signature: private bool <StaticServiceActive>b__1232_0(Player q) { }
// Resolved:  0x010D421C (via va)
// Source:    RVA 0x10D421C, Offset 0x10D021C, VA 0x10D421C

bool Cordon.Domain.GameWorld$$<StaticServiceActive>b__1232_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *q,
        const MethodInfo *method)
{
  bool v5; // w8
  bool result; // w0
  Cordon_Domain_WorldState_o *State; // x8

  v5 = Cordon.Domain.GameWorld$$Merchant(this, q, method);
  result = false;
  if ( q != nullptr && v5 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      sub_CB6D80(0);
    return State->fields.time - q->fields.lastSeenAt <= 15.0;
  }
  return result;
}

