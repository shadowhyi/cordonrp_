// Function: FactionManagement
// Signature: private bool FactionManagement(Player p) { }
// Resolved:  0x01020744 (via va)
// Source:    RVA 0x1020744, Offset 0x101C744, VA 0x1020744

bool Cordon.Domain.GameWorld$$FactionManagement(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v4; // x0
  const MethodInfo *v5; // x2

  if ( p == nullptr )
    return false;
  v4 = Cordon.Domain.GameWorld$$Leader(this, p, method);
  return v4 || Cordon.Domain.GameWorld$$Deputy((Cordon_Domain_GameWorld_o *)v4, p, v5);
}

