// Function: b__897_0
// Signature: private bool <ValidateFinance>b__897_0(KeyValuePair<string, FinanceFeePool> k) { }
// Resolved:  0x010D3838 (via va)
// Source:    RVA 0x10D3838, Offset 0x10CF838, VA 0x10D3838

bool Cordon.Domain.GameWorld$$<ValidateFinance>b__897_0(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__FinanceFeePool__o k,
        const MethodInfo *method)
{
  Cordon_Domain_FinanceFeePool_o *value; // x19
  System_String_o *key; // x20
  bool v6; // w8
  _BOOL8 v7; // x0

  value = k.fields.value;
  key = k.fields.key;
  if ( (byte_20774EA & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FinanceFeePool>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FinanceFeePool>.get_Value());
    byte_20774EA = 1;
  }
  v6 = Cordon.Domain.GameWorld$$TradeFaction(this, key, (const MethodInfo *)k.fields.value);
  LOBYTE(v7) = 1;
  if ( v6 && value != nullptr )
  {
    if ( value->fields.treasury < 0 )
      LOBYTE(v7) = 1;
    else
      return (unsigned __int64)value->fields.members >> 63;
  }
  return v7;
}

