// Function: AddBankFee
// Signature: private void AddBankFee(string f, int amount) { }
// Resolved:  0x0107F08C (via va)
// Source:    RVA 0x107F08C, Offset 0x107B08C, VA 0x107F08C

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$AddBankFee(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        int32_t amount,
        const MethodInfo *method)
{
  int64x2_t *v5; // x0
  int32_t v6; // w8

  v5 = (int64x2_t *)Cordon.Domain.GameWorld$$FeePool(this, f, *(const MethodInfo **)&amount);
  if ( v5 == nullptr )
    sub_CB6D80(0);
  if ( amount >= 0 )
    v6 = amount;
  else
    v6 = amount + 1;
  v5[1] = vaddw_s32(v5[1], (int32x2_t)__PAIR64__(v6 >> 1, amount - (v6 >> 1)));
}

