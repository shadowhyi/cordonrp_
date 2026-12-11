// Function: NpcMarketAuto
// Signature: private bool NpcMarketAuto(TraderStock s, TraderDef t) { }
// Resolved:  0x01066E3C (via va)
// Source:    RVA 0x1066E3C, Offset 0x1062E3C, VA 0x1066E3C

bool Cordon.Domain.GameWorld$$NpcMarketAuto(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        Cordon_Domain_TraderDef_o *t,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_NpcMarketState_o *market; // x8

  if ( (byte_2077109 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6869);
    byte_2077109 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$NpcMarketEligible(this, t, (const MethodInfo *)t);
  if ( v7 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_11;
    adaptive = State->fields.adaptive;
    if ( adaptive == nullptr )
      goto LABEL_11;
    v7 = System.String$$op_Equality(adaptive->fields.mode, (System_String_o *)StringLiteral_6869, nullptr);
    if ( v7 )
    {
      if ( s != nullptr )
      {
        market = s->fields.market;
        if ( market != nullptr )
          return market->fields.enabled;
      }
LABEL_11:
      sub_CB6D80(v7);
    }
  }
  return false;
}

