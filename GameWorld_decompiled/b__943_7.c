// Function: b__943_7
// Signature: private bool <MerchantShipment>b__943_7(KeyValuePair<string, int> x) { }
// Resolved:  0x010D39A4 (via va)
// Source:    RVA 0x10D39A4, Offset 0x10CF9A4, VA 0x10D39A4

bool Cordon.Domain.GameWorld$$<MerchantShipment>b__943_7(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__int__o x,
        const MethodInfo *method)
{
  Il2CppObject *key; // x19
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v6; // x1
  Il2CppObject *v7; // x19
  long double v8; // q0

  key = (Il2CppObject *)x.fields.key;
  v4 = this;
  if ( (byte_20774ED & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    byte_20774ED = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  v7 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         key,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v8);
  return !Cordon.Domain.GameWorld$$PermanentMerchantSupply((Cordon_Domain_ItemDef_o *)v7, v6);
}

