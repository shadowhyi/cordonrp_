// Function: PlayerDeathCashLoss
// Signature: public int PlayerDeathCashLoss(Player p) { }
// Resolved:  0x00FB2020 (via va)
// Source:    RVA 0xFB2020, Offset 0xFAE020, VA 0xFB2020

int32_t Cordon.Domain.GameWorld$$PlayerDeathCashLoss(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x1
  Cordon_Domain_WorldState_o *State; // x8
  __int64 v8; // x9
  int32_t *p_deathCashPercent; // x8

  if ( p == nullptr )
    return 0;
  v5 = Cordon.Domain.GameWorld$$Merchant(this, p, method);
  if ( !v5 )
  {
    State = this->fields.State;
LABEL_8:
    if ( State != nullptr )
    {
      p_deathCashPercent = &State->fields.deathCashPercent;
      v8 = 99;
      return (v8 + p->fields.money * (__int64)*p_deathCashPercent) / 100;
    }
LABEL_11:
    sub_CB6D80(v5);
  }
  v5 = Cordon.Domain.GameWorld$$Safe(this, p->fields.position, v6);
  State = this->fields.State;
  if ( v5 )
    goto LABEL_8;
  if ( State == nullptr )
    goto LABEL_11;
  v8 = 0;
  p_deathCashPercent = &State->fields.deathMerchantCashPercent;
  return (v8 + p->fields.money * (__int64)*p_deathCashPercent) / 100;
}

