// Function: CanCollectWorkshop
// Signature: private bool CanCollectWorkshop(Player p, WorkshopOrder o) { }
// Resolved:  0x01091210 (via va)
// Source:    RVA 0x1091210, Offset 0x108D210, VA 0x1091210

bool Cordon.Domain.GameWorld$$CanCollectWorkshop(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_WorkshopOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v5; // x19
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v7; // x2
  Cordon_Domain_Player_o *v8; // x21
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x1

  if ( o != nullptr )
  {
    v5 = this;
    Player = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.customer, (const MethodInfo *)o);
    if ( Player == nullptr )
      return (char)Player;
    v8 = Player;
    if ( !Cordon.Domain.GameWorld$$Present(v5, Player, v7) || !Cordon.Domain.GameWorld$$FactionService(v5, v8, v9) )
      goto LABEL_10;
    if ( v8 == p )
    {
      LOBYTE(Player) = 1;
      return (char)Player;
    }
    if ( !Cordon.Domain.GameWorld$$Present(v5, p, v10) )
      goto LABEL_10;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionService(v5, p, v11);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_10;
    if ( p != nullptr )
    {
      if ( Cordon.Domain.Point$$Distance(p->fields.position, v8->fields.position, nullptr) > 5.0 )
      {
LABEL_10:
        LOBYTE(Player) = 0;
        return (char)Player;
      }
      LOBYTE(Player) = Cordon.Domain.GameWorld$$Sight(v5, p->fields.position, v8->fields.position, v12);
      return (char)Player;
    }
  }
  sub_CB6D80(this);
}

