// Function: QuestMapTarget
// Signature: private bool QuestMapTarget(Player p, QuestProgress progress, QuestDef q, int i) { }
// Resolved:  0x010A4EE4 (via va)
// Source:    RVA 0x10A4EE4, Offset 0x10A0EE4, VA 0x10A4EE4

bool Cordon.Domain.GameWorld$$QuestMapTarget(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestProgress_o *progress,
        Cordon_Domain_QuestDef_o *q,
        int32_t i,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v10; // x23
  Cordon_Domain_ObjectiveDef_array *objectives; // x8
  Cordon_Domain_ObjectiveDef_o *v12; // x24
  const MethodInfo *v13; // x4
  const MethodInfo *v14; // x5

  v10 = this;
  if ( (byte_2077337 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7919);
    sub_CB6B1C(&StringLiteral_6588);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8482);
    byte_2077337 = 1;
  }
  if ( q != nullptr )
  {
    objectives = q->fields.objectives;
    if ( objectives != nullptr )
    {
      if ( LODWORD(objectives->max_length) <= i )
        sub_CB6D88(this);
      if ( progress == nullptr )
        return false;
      v12 = objectives->m_Items[i];
      if ( System.String$$op_Inequality(progress->fields.status, (System_String_o *)StringLiteral_6588, nullptr) )
        return false;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ObjectiveCount(v10, p, progress, i, v13);
      if ( v12 != nullptr )
      {
        if ( (int)this >= v12->fields.count )
          return false;
        if ( v12->fields.personalSupply )
          return Cordon.Domain.GameWorld$$QuestSupplyRemaining(v10, p, progress, v12, i, v14) > 0;
        if ( v10->fields.PreviewNaturalFieldRelocation != nullptr
          && System.String$$op_Equality(q->fields.id, (System_String_o *)StringLiteral_7919, nullptr)
          && System.String$$op_Equality(v12->fields.kind, (System_String_o *)StringLiteral_8482, nullptr) )
        {
          return false;
        }
        return v12->fields.mapTarget;
      }
    }
  }
  sub_CB6D80(this);
}

