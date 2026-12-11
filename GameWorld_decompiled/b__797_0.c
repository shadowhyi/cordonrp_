// Function: b__797_0
// Signature: private bool <ValidateFactionSupply>b__797_0(KeyValuePair<string, int> x) { }
// Resolved:  0x010D3410 (via va)
// Source:    RVA 0x10D3410, Offset 0x10CF410, VA 0x10D3410

bool Cordon.Domain.GameWorld$$<ValidateFactionSupply>b__797_0(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__int__o x,
        const MethodInfo *method)
{
  int32_t value; // w19
  System_String_o *key; // x20

  value = x.fields.value;
  key = x.fields.key;
  if ( (byte_20774E3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    byte_20774E3 = 1;
  }
  return (value < 1)
       | !Cordon.Domain.GameWorld$$SupplyFaction(this, key, *(const MethodInfo **)&x.fields.value)
       | ((unsigned int)value > 0x2238);
}

