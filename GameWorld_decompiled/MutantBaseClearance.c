// Function: MutantBaseClearance
// Signature: public float MutantBaseClearance(int tier) { }
// Resolved:  0x01053F0C (via va)
// Source:    RVA 0x1053F0C, Offset 0x104FF0C, VA 0x1053F0C

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$MutantBaseClearance(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  bool v5; // w0
  const MethodInfo *v6; // x1
  float result; // s0
  Cordon_Domain_MutantGlobalTuning_o *v8; // x0

  v5 = Cordon.Domain.GameWorld$$get_TieredEcology(this, *(const MethodInfo **)&tier);
  result = 2.0;
  if ( v5 )
  {
    if ( tier > 2 )
    {
      v8 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, v6);
      if ( v8 != nullptr )
        return v8->fields.rareBaseClearance;
LABEL_11:
      sub_CB6D80(v8);
    }
    v8 = Cordon.Domain.GameWorld$$get_MutantGlobal(this, v6);
    if ( tier == 2 )
    {
      if ( v8 == nullptr )
        goto LABEL_11;
      return v8->fields.mediumBaseClearance;
    }
    else
    {
      if ( v8 == nullptr )
        goto LABEL_11;
      return v8->fields.commonBaseClearance;
    }
  }
  return result;
}

