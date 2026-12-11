// Function: ReputationQuest
// Signature: private void ReputationQuest(Player p, QuestDef q) { }
// Resolved:  0x0108C0B0 (via va)
// Source:    RVA 0x108C0B0, Offset 0x10880B0, VA 0x108C0B0

void Cordon.Domain.GameWorld$$ReputationQuest(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  int32_t reputation; // w22
  System_String_o *v8; // x3
  const MethodInfo *v9; // x5

  v6 = this;
  if ( (byte_2077343 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_11912);
    byte_2077343 = 1;
  }
  if ( q == nullptr )
    sub_CB6D80(this);
  reputation = q->fields.reputation;
  v8 = System.String$$Concat((System_String_o *)StringLiteral_11912, q->fields.name, nullptr);
  Cordon.Domain.GameWorld$$ChangeReputation(v6, p, reputation, v8, false, v9);
}

