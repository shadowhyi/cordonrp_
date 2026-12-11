// Function: MutantLiveCap
// Signature: public int MutantLiveCap(int tier) { }
// Resolved:  0x01047578 (via va)
// Source:    RVA 0x1047578, Offset 0x1043578, VA 0x1047578

// local variable allocation has failed, the output may be wrong!
int32_t Cordon.Domain.GameWorld$$MutantLiveCap(Cordon_Domain_GameWorld_o *this, int32_t tier, const MethodInfo *method)
{
  Cordon_Domain_MutantGlobalTuning_o *v4; // x0
  int32_t *p_mediumCap; // x8

  v4 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, *(const MethodInfo **)&tier);
  if ( tier == 2 )
  {
    if ( v4 != nullptr )
    {
      p_mediumCap = &v4->fields.mediumCap;
      return *p_mediumCap;
    }
LABEL_10:
    sub_CB6D80(v4);
  }
  if ( tier != 3 )
  {
    if ( v4 != nullptr )
    {
      p_mediumCap = &v4->fields.commonCap;
      return *p_mediumCap;
    }
    goto LABEL_10;
  }
  if ( v4 == nullptr )
    goto LABEL_10;
  p_mediumCap = &v4->fields.rareCap;
  return *p_mediumCap;
}

