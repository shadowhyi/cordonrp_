// Function: PlayerDeathLootCash
// Signature: public int PlayerDeathLootCash(int loss) { }
// Resolved:  0x00FB211C (via va)
// Source:    RVA 0xFB211C, Offset 0xFAE11C, VA 0xFB211C

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$PlayerDeathLootCash(
        Cordon_Domain_GameWorld_o *this,
        int32_t loss,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  __int64 deathCashLootShare; // x9
  __int64 v6; // kr00_8
  const MethodInfo *v7; // x1
  float v8; // s0
  Cordon_Domain_WorldState_o *v9; // x8
  float v10; // s8

  if ( loss >= 1 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_11;
    deathCashLootShare = State->fields.deathCashLootShare;
    if ( (_DWORD)deathCashLootShare != 0 && State->fields.deathCashChanceMax != 0 )
    {
      v6 = deathCashLootShare * (unsigned int)loss;
      if ( (int)(v6 / 100) >= 1 )
      {
        v8 = Cordon.Domain.GameWorld$$Random(this, *(const MethodInfo **)&loss);
        v9 = this->fields.State;
        if ( v9 == nullptr )
LABEL_11:
          sub_CB6D80(this);
        v10 = v8 * (float)v9->fields.deathCashChanceMax;
        if ( (float)(Cordon.Domain.GameWorld$$Random(this, v7) * 100.0) >= v10 )
          return 0;
        else
          return v6 / 100;
      }
    }
  }
  return 0;
}

