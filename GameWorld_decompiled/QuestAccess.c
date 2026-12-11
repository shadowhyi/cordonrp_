// Function: QuestAccess
// Signature: private bool QuestAccess(Player p, QuestDef q, out GameWorld.QuestIssuer issuer, bool completing = False) { }
// Resolved:  0x0108C078 (via va)
// Source:    RVA 0x108C078, Offset 0x1088078, VA 0x108C078

// local variable allocation has failed, the output may be wrong!
bool Cordon.Domain.GameWorld$$QuestAccess(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        Cordon_Domain_GameWorld_QuestIssuer_o **issuer,
        bool completing,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_QuestIssuer_o *v7; // x0
  __int64 v8; // x0

  v7 = Cordon.Domain.GameWorld$$ResolveQuestIssuer(this, p, q, completing, (const MethodInfo *)completing);
  *issuer = v7;
  sub_CB6AC8(issuer, v7);
  if ( *issuer == nullptr )
    sub_CB6D80(v8);
  return (*issuer)->fields.nearby;
}

