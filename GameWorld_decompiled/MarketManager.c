// Function: MarketManager
// Signature: private bool MarketManager(Player p) { }
// Resolved:  0x01066A50 (via va)
// Source:    RVA 0x1066A50, Offset 0x1062A50, VA 0x1066A50

bool Cordon.Domain.GameWorld$$MarketManager(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v5; // x2
  const MethodInfo *v6; // x2
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2

  if ( !Cordon.Domain.GameWorld$$MarketMember(this, p, method) )
    return false;
  if ( !Cordon.Domain.GameWorld$$FactionManagement(this, p, v5) )
    return false;
  v7 = Cordon.Domain.GameWorld$$QuestPeace(this, p, v6);
  if ( !v7 )
    return false;
  if ( p == nullptr )
    sub_CB6D80(v7);
  return Cordon.Domain.GameWorld$$BaseFor(this, p->fields.faction, v8) != nullptr;
}

