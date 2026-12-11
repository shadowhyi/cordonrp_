// Function: EnterFactionStructure
// Signature: private void EnterFactionStructure(Player p) { }
// Resolved:  0x00FCDA00 (via va)
// Source:    RVA 0xFCDA00, Offset 0xFC9A00, VA 0xFCDA00

void Cordon.Domain.GameWorld$$EnterFactionStructure(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x3
  System_String_o *faction; // x1
  System_String_o *v8; // x0
  const MethodInfo *v9; // x2
  __int64 v10; // x1

  v4 = this;
  if ( (byte_20772AE & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20772AE = 1;
  }
  v5 = Cordon.Domain.GameWorld$$Structured(this, p, method);
  if ( v5 )
  {
    if ( p != nullptr )
    {
      faction = p->fields.faction;
      p->fields.factionRank = 1;
      v8 = Cordon.Domain.GameWorld$$FreeMemberPost(v4, faction, p, v6);
      p->fields.factionPost = v8;
      sub_CB6AC8(&p->fields.factionPost, v8);
      Cordon.Domain.GameWorld$$StampFactionActivity(v4, p, v9);
      return;
    }
LABEL_8:
    sub_CB6D80(v5);
  }
  if ( p == nullptr )
    goto LABEL_8;
  v10 = StringLiteral_1;
  p->fields.factionPost = (System_String_o *)StringLiteral_1;
  sub_CB6AC8(&p->fields.factionPost, v10);
  p->fields.factionRank = 0;
}

