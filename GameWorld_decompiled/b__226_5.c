// Function: b__226_5
// Signature: private bool <EventsTick>b__226_5(Player p) { }
// Resolved:  0x010D1928 (via va)
// Source:    RVA 0x10D1928, Offset 0x10CD928, VA 0x10D1928

bool Cordon.Domain.GameWorld$$<EventsTick>b__226_5(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2

  v5 = Cordon.Domain.GameWorld$$Present(this, p, method);
  if ( v5 )
  {
    if ( p == nullptr )
      sub_CB6D80(v5);
    return !Cordon.Domain.GameWorld$$Sheltered(this, p->fields.position, p->fields.id, v6);
  }
  else
  {
    return false;
  }
}

