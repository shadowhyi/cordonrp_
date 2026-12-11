// Function: FacilityQuote
// Signature: private int FacilityQuote(FacilityRecipe r, long value, int fee) { }
// Resolved:  0x010CC410 (via va)
// Source:    RVA 0x10CC410, Offset 0x10C8410, VA 0x10CC410

int32_t Cordon.Domain.GameWorld$$FacilityQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FacilityRecipe_o *r,
        int64_t value,
        int32_t fee,
        const MethodInfo *method)
{
  __int64 Count; // x8
  int64_t v6; // x9
  __int64 v7; // x0

  if ( r == nullptr )
    sub_CB6D80(this);
  Count = r->fields.Count;
  v6 = value + fee;
  if ( v6 <= 1000000LL * (int)Count )
    return (v6 + Count - 1) / Count;
  else
    LODWORD(v7) = 0;
  return v7;
}

