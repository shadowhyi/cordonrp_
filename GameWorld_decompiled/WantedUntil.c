// Function: WantedUntil
// Signature: public long WantedUntil(Player p) { }
// Resolved:  0x0109FCA0 (via va)
// Source:    RVA 0x109FCA0, Offset 0x109BCA0, VA 0x109FCA0

int64_t Cordon.Domain.GameWorld$$WantedUntil(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  __int64 v4; // x0

  v4 = Cordon.Domain.GameWorld$$WantedLevel(this, p, method);
  if ( (int)v4 < 1 )
    return 0;
  if ( p == nullptr )
    sub_CB6D80(v4);
  return p->fields.wantedUntilUtc;
}

