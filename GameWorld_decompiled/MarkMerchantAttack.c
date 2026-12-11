// Function: MarkMerchantAttack
// Signature: private void MarkMerchantAttack(Player a, Player b, float dealt) { }
// Resolved:  0x00FB06CC (via va)
// Source:    RVA 0xFB06CC, Offset 0xFAC6CC, VA 0xFB06CC

void Cordon.Domain.GameWorld$$MarkMerchantAttack(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *a,
        Cordon_Domain_Player_o *b,
        float dealt,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( dealt > 0.0 )
  {
    v7 = Cordon.Domain.GameWorld$$MerchantRisk(this, b, (const MethodInfo *)b);
    if ( v7 )
    {
      State = this->fields.State;
      if ( State == nullptr || a == nullptr )
        sub_CB6D80(v7);
      a->fields.merchantAggressorUntil = State->fields.time + 120.0;
    }
  }
}

