// Function: SelectionFinishError
// Signature: private string SelectionFinishError(Player p, SelectionOrder o, long now) { }
// Resolved:  0x010ABAB4 (via va)
// Source:    RVA 0x10ABAB4, Offset 0x10A7AB4, VA 0x10ABAB4

System_String_o *Cordon.Domain.GameWorld$$SelectionFinishError(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_SelectionOrder_o *o,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x22
  const MethodInfo *v9; // x2
  Cordon_Domain_Player_o *Player; // x1
  const MethodInfo *v12; // x6

  v8 = this;
  if ( (byte_207739D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_1);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11747);
    byte_207739D = 1;
  }
  if ( o == nullptr )
    return (System_String_o *)StringLiteral_11747;
  if ( p == nullptr )
    sub_CB6D80(this);
  if ( System.String$$op_Inequality(o->fields.buyer, p->fields.id, nullptr)
    || System.String$$op_Equality(o->fields.worker, (System_String_o *)StringLiteral_1, nullptr)
    || o->fields.readyUtc > now )
  {
    return (System_String_o *)StringLiteral_11747;
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(v8, o->fields.worker, v9);
  return Cordon.Domain.GameWorld$$SelectionLabError(v8, Player, p, o, now, o->fields.fee, v12);
}

