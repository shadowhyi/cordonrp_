// Function: NaturalMutantTarget
// Signature: public int NaturalMutantTarget(int tier) { }
// Resolved:  0x010550A8 (via va)
// Source:    RVA 0x10550A8, Offset 0x10510A8, VA 0x10550A8

int32_t Cordon.Domain.GameWorld$$NaturalMutantTarget(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  int32_t *p_ecologyMediumTarget; // x8

  State = this->fields.State;
  if ( tier == 2 )
  {
    if ( State != nullptr )
    {
      p_ecologyMediumTarget = &State->fields.ecologyMediumTarget;
      return *p_ecologyMediumTarget;
    }
LABEL_10:
    sub_CB6D80(this);
  }
  if ( tier != 3 )
  {
    if ( State != nullptr )
    {
      p_ecologyMediumTarget = &State->fields.ecologyCommonTarget;
      return *p_ecologyMediumTarget;
    }
    goto LABEL_10;
  }
  if ( State == nullptr )
    goto LABEL_10;
  p_ecologyMediumTarget = &State->fields.ecologyRareTarget;
  return *p_ecologyMediumTarget;
}

