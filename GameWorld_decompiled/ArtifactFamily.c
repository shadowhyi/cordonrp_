// Function: ArtifactFamily
// Signature: private int ArtifactFamily(string profile) { }
// Resolved:  0x010561BC (via va)
// Source:    RVA 0x10561BC, Offset 0x10521BC, VA 0x10561BC

int32_t Cordon.Domain.GameWorld$$ArtifactFamily(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *profile,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *NativeAnomalies; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_2077079 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    sub_CB6B1C(&StringLiteral_8046);
    sub_CB6B1C(&StringLiteral_7985);
    sub_CB6B1C(&StringLiteral_7098);
    sub_CB6B1C(&StringLiteral_7721);
    sub_CB6B1C(&StringLiteral_7995);
    sub_CB6B1C(&StringLiteral_9852);
    sub_CB6B1C(&StringLiteral_7912);
    sub_CB6B1C(&StringLiteral_7236);
    sub_CB6B1C(&StringLiteral_6584);
    sub_CB6B1C(&StringLiteral_7090);
    sub_CB6B1C(&StringLiteral_10079);
    sub_CB6B1C(&StringLiteral_9675);
    sub_CB6B1C(&StringLiteral_8593);
    sub_CB6B1C(&StringLiteral_10653);
    sub_CB6B1C(&StringLiteral_7237);
    byte_2077079 = 1;
  }
  value = nullptr;
  if ( Cordon.Domain.GameWorld$$RadiationProfile(this, profile, method) )
    return -1;
  NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.String$$op_Equality(
                                                                                           profile,
                                                                                           (System_String_o *)StringLiteral_7721,
                                                                                           nullptr);
  if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
    return 0;
  if ( profile == nullptr )
    goto LABEL_35;
  if ( System.String$$Contains(profile, (System_String_o *)StringLiteral_7721, nullptr)
    || System.String$$Contains(profile, (System_String_o *)StringLiteral_7995, nullptr) )
  {
    return 0;
  }
  if ( System.String$$op_Equality(profile, (System_String_o *)StringLiteral_7912, nullptr)
    || System.String$$Contains(profile, (System_String_o *)StringLiteral_10079, nullptr)
    || System.String$$Contains(profile, (System_String_o *)StringLiteral_10653, nullptr)
    || System.String$$Contains(profile, (System_String_o *)StringLiteral_9852, nullptr) )
  {
    return 1;
  }
  if ( System.String$$Contains(profile, (System_String_o *)StringLiteral_8046, nullptr) )
    return 2;
  if ( System.String$$Contains(profile, (System_String_o *)StringLiteral_6584, nullptr) )
    return 3;
  if ( System.String$$Contains(profile, (System_String_o *)StringLiteral_7236, nullptr) )
    return 3;
  if ( System.String$$Contains(profile, (System_String_o *)StringLiteral_7098, nullptr) )
    return 3;
  NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.String$$Contains(
                                                                                           profile,
                                                                                           (System_String_o *)StringLiteral_7985,
                                                                                           nullptr);
  if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
    return 3;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_35;
  NativeAnomalies = Catalog->fields.NativeAnomalies;
  if ( NativeAnomalies == nullptr )
    goto LABEL_35;
  NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                                           (System_Collections_Generic_Dictionary_object__object__o *)NativeAnomalies,
                                                                                           (Il2CppObject *)profile,
                                                                                           &value,
                                                                                           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
  if ( ((unsigned __int8)NativeAnomalies & 1) == 0 )
    return -1;
  if ( value == nullptr )
LABEL_35:
    sub_CB6D80(NativeAnomalies);
  NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.String$$op_Equality(
                                                                                           (System_String_o *)value[1].monitor,
                                                                                           (System_String_o *)StringLiteral_9675,
                                                                                           nullptr);
  if ( ((unsigned __int8)NativeAnomalies & 1) == 0 )
  {
    if ( value != nullptr )
    {
      NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.String$$op_Equality(
                                                                                               (System_String_o *)value[1].monitor,
                                                                                               (System_String_o *)StringLiteral_8593,
                                                                                               nullptr);
      if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
        return 1;
      if ( value != nullptr )
      {
        NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)System.String$$op_Equality(
                                                                                                 (System_String_o *)value[1].monitor,
                                                                                                 (System_String_o *)StringLiteral_7090,
                                                                                                 nullptr);
        if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
          return 1;
        if ( value != nullptr )
        {
          if ( System.String$$op_Equality(
                 (System_String_o *)value[1].monitor,
                 (System_String_o *)StringLiteral_7237,
                 nullptr) )
          {
            return 3;
          }
          return -1;
        }
      }
    }
    goto LABEL_35;
  }
  return 0;
}

