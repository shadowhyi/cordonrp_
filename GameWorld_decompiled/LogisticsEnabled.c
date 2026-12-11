// Function: LogisticsEnabled
// Signature: private bool LogisticsEnabled(Player p) { }
// Resolved:  0x01089C40 (via va)
// Source:    RVA 0x1089C40, Offset 0x1085C40, VA 0x1089C40

bool Cordon.Domain.GameWorld$$LogisticsEnabled(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x2

  v4 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  return v4 && Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v4, p, v5);
}

