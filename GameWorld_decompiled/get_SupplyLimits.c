// Function: get_SupplyLimits
// Signature: private static IReadOnlyDictionary<string, int> get_SupplyLimits() { }
// Resolved:  0x010819E4 (via va)
// Source:    RVA 0x10819E4, Offset 0x107D9E4, VA 0x10819E4

System_Collections_Generic_IReadOnlyDictionary_string__int__o *Cordon.Domain.GameWorld$$get_SupplyLimits(
        const MethodInfo *method)
{
  long double v1; // q0
  Cordon_Domain_MerchantSupplyCatalog_c *v2; // x0

  if ( (byte_20771BD & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo);
    byte_20771BD = 1;
  }
  v2 = Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  if ( *(&Cordon.Domain.MerchantSupplyCatalog_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v1);
    v2 = Cordon.Domain.MerchantSupplyCatalog_TypeInfo;
  }
  return v2->static_fields->Limits;
}

