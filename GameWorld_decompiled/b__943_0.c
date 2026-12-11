// Function: b__943_0
// Signature: private bool <MerchantShipment>b__943_0(KeyValuePair<string, int> x) { }
// Resolved:  0x010D38C0 (via va)
// Source:    RVA 0x10D38C0, Offset 0x10CF8C0, VA 0x10D38C0

bool Cordon.Domain.GameWorld$$<MerchantShipment>b__943_0(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__int__o x,
        const MethodInfo *method)
{
  System_String_o *key; // x19

  key = x.fields.key;
  if ( (byte_20774EB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    byte_20774EB = 1;
  }
  return Cordon.Domain.GameWorld$$ValidSupply(this, key, *(const MethodInfo **)&x.fields.value);
}

