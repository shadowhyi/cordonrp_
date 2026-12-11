// Function: NaturalOperationSite
// Signature: private bool NaturalOperationSite(NativeZone z) { }
// Resolved:  0x01064A40 (via va)
// Source:    RVA 0x1064A40, Offset 0x1060A40, VA 0x1064A40

bool Cordon.Domain.GameWorld$$NaturalOperationSite(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  const MethodInfo *v6; // x1
  System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *NativeAnomalies; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Point_o v10; // 0:s0.4,4:s1.4

  if ( (byte_20770EE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.ContainsKey());
    sub_CB6B1C(&StringLiteral_1);
    byte_20770EE = 1;
  }
  if ( z == nullptr )
    return false;
  if ( !z->fields.natural )
    return false;
  if ( z->fields.temporary )
    return false;
  if ( !System.String$$op_Equality(z->fields.owner, (System_String_o *)StringLiteral_1, nullptr) )
    return false;
  if ( !Cordon.Domain.Point$$get_Finite(v10, (const MethodInfo *)&z->fields.position) )
    return false;
  NativeAnomalies = (System_Collections_Generic_Dictionary_string__NativeAnomalyDef__o *)Cordon.Domain.GameWorld$$SpawnProtected(
                                                                                           this,
                                                                                           z->fields.position,
                                                                                           1.0,
                                                                                           v6);
  if ( ((unsigned __int8)NativeAnomalies & 1) != 0 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr || (NativeAnomalies = Catalog->fields.NativeAnomalies) == nullptr )
    sub_CB6D80(NativeAnomalies);
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)NativeAnomalies,
           (Il2CppObject *)z->fields.profile,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.ContainsKey());
}

