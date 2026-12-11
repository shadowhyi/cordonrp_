// Function: QuoteMatches
// Signature: private bool QuoteMatches(string quote, int total) { }
// Resolved:  0x0105B02C (via va)
// Source:    RVA 0x105B02C, Offset 0x105702C, VA 0x105B02C

bool Cordon.Domain.GameWorld$$QuoteMatches(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *quote,
        int32_t total,
        const MethodInfo *method)
{
  long double v6; // q0
  bool result; // w0
  System_IFormatProvider_o *v8; // x0
  bool v9; // w8
  int32_t v10; // [xsp+Ch] [xbp-24h] BYREF

  if ( (byte_2077205 & 1) == 0 )
  {
    sub_CB6B1C(&System.Globalization.CultureInfo_TypeInfo);
    byte_2077205 = 1;
  }
  v10 = 0;
  if ( System.String$$IsNullOrEmpty(quote, nullptr) )
    return true;
  if ( *(&System.Globalization.CultureInfo_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v6);
  v8 = (System_IFormatProvider_o *)System.Globalization.CultureInfo$$get_InvariantCulture(nullptr);
  v9 = System.Int32$$TryParse_27408628(quote, 0, v8, &v10, nullptr);
  result = false;
  if ( v9 )
    return v10 == total;
  return result;
}

