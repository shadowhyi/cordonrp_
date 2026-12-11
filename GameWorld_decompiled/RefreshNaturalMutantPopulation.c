// Function: RefreshNaturalMutantPopulation
// Signature: public void RefreshNaturalMutantPopulation() { }
// Resolved:  0x01047B24 (via va)
// Source:    RVA 0x1047B24, Offset 0x1043B24, VA 0x1047B24

void Cordon.Domain.GameWorld$$RefreshNaturalMutantPopulation(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v3; // x2
  int32_t i; // w20
  __int64 v5; // x0
  Cordon_Domain_WorldState_o *State; // x8

  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, method) )
  {
    for ( i = 1; i != 4; ++i )
    {
      v5 = Cordon.Domain.GameWorld$$ProtectedNaturalTarget(this, i, v3);
      State = this->fields.State;
      if ( i == 2 )
      {
        if ( State == nullptr )
          goto LABEL_13;
        State->fields.ecologyMediumTarget = v5;
      }
      else if ( i == 1 )
      {
        if ( State == nullptr )
          goto LABEL_13;
        State->fields.ecologyCommonTarget = v5;
      }
      else
      {
        if ( State == nullptr )
LABEL_13:
          sub_CB6D80(v5);
        State->fields.ecologyRareTarget = v5;
      }
    }
  }
}

