// Function: RadiationProfile
// Signature: private bool RadiationProfile(string profile) { }
// Resolved:  0x00FAA808 (via va)
// Source:    RVA 0xFAA808, Offset 0xFA6808, VA 0xFAA808

bool Cordon.Domain.GameWorld$$RadiationProfile(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *profile,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *NativeAnomalies; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v8; // x1
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_2077385 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    sub_CB6B1C(&StringLiteral_9300);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077385 = 1;
  }
  value = nullptr;
  NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.String$$op_Equality(
                                                                                           profile,
                                                                                           (System_String_o *)StringLiteral_9300,
                                                                                           nullptr);
  if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
  {
    return true;
  }
  else
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_15;
    NativeAnomalies = Catalog->fields.NativeAnomalies;
    if ( NativeAnomalies == nullptr )
      goto LABEL_15;
    if ( profile != nullptr )
      v8 = (Il2CppObject *)profile;
    else
      v8 = (Il2CppObject *)StringLiteral_1;
    NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                                             (System_Collections_Generic_Dictionary_object__object__o *)NativeAnomalies,
                                                                                             v8,
                                                                                             &value,
                                                                                             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    if ( ((unsigned __int8)NativeAnomalies & 1) == 0 )
      return false;
    if ( value == nullptr )
LABEL_15:
      sub_CB6D80(NativeAnomalies);
    return System.String$$op_Equality(
             (System_String_o *)value[1].monitor,
             (System_String_o *)StringLiteral_9300,
             nullptr);
  }
}

