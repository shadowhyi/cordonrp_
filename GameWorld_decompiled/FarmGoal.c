// Function: FarmGoal
// Signature: private int FarmGoal(long now, AdaptiveChannel c, bool fast, bool normal) { }
// Resolved:  0x010410F8 (via va)
// Source:    RVA 0x10410F8, Offset 0x103D0F8, VA 0x10410F8

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$FarmGoal(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        int32_t c,
        bool fast,
        bool normal,
        const MethodInfo *method)
{
  const MethodInfo *v11; // x2
  int32_t v12; // w19
  _BOOL8 v13; // x0
  long double v14; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  int32_t v17; // w20

  if ( (byte_207702F & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_207702F = 1;
  }
  v12 = Cordon.Domain.GameWorld$$RawAdaptiveFactor(this, c, *(const MethodInfo **)&c);
  if ( fast )
  {
    v13 = Cordon.Domain.GameWorld$$RecentAdaptiveEconomyEvidence(this, now, v11);
    if ( !v13 )
      goto LABEL_8;
    State = this->fields.State;
    if ( State == nullptr || (adaptive = State->fields.adaptive) == nullptr )
      sub_CB6D80(v13);
    *(_QWORD *)&v14 = 8.0;
    if ( adaptive->fields.personalFundsChange >= 8.0 )
      v17 = 80;
    else
LABEL_8:
      v17 = 85;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v14);
    return System.Math$$Min_27420944(v12, v17, nullptr);
  }
  else
  {
    if ( normal && Cordon.Domain.GameWorld$$FarmEconomyNonInflating(this, now, v11) )
      return 100;
    return v12;
  }
}

