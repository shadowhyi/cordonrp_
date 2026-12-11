// Function: TradeMarkup
// Signature: private int TradeMarkup(Player p, string faction) { }
// Resolved:  0x01084BE0 (via va)
// Source:    RVA 0x1084BE0, Offset 0x1080BE0, VA 0x1084BE0

int32_t Cordon.Domain.GameWorld$$TradeMarkup(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  Cordon_Domain_GameWorld_o *v9; // x0
  const MethodInfo *v10; // x2
  unsigned int v11; // w0

  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( !v7 || this->fields._TesterMode_k__BackingField )
    goto LABEL_3;
  v9 = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TradeEmbargoUntil(
                                      (Cordon_Domain_GameWorld_o *)v7,
                                      p,
                                      faction,
                                      v8);
  if ( v9 == nullptr )
    return (int)v9;
  v11 = Cordon.Domain.GameWorld$$PublicScore(v9, p, v10);
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( v11 < 0xFFFFFE71 )
    {
      LODWORD(v9) = 30;
    }
    else if ( v11 < 0xFFFFFF39 )
    {
      LODWORD(v9) = 20;
    }
    else if ( v11 < 0xFFFFFF9D )
    {
      LODWORD(v9) = 15;
    }
    else if ( v11 >= 0xFFFFFFCF )
    {
      LODWORD(v9) = 5;
    }
    else
    {
      LODWORD(v9) = 10;
    }
  }
  else
  {
LABEL_3:
    LODWORD(v9) = 0;
  }
  return (int)v9;
}

