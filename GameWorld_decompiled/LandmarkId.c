// Function: LandmarkId
// Signature: private static string LandmarkId(Dictionary<string, string> cache, string prefix, string id) { }
// Resolved:  0x010A3FF4 (via va)
// Source:    RVA 0x10A3FF4, Offset 0x109FFF4, VA 0x10A3FF4

System_String_o *Cordon.Domain.GameWorld$$LandmarkId(
        System_Collections_Generic_Dictionary_string__string__o *cache,
        System_String_o *prefix,
        System_String_o *id,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__string__o *v6; // x20
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v6 = cache;
  if ( (byte_207732E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue());
    cache = (System_Collections_Generic_Dictionary_string__string__o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
    byte_207732E = 1;
  }
  value = nullptr;
  if ( v6 == nullptr )
    sub_CB6D80(cache);
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)v6,
          (Il2CppObject *)id,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, string>.TryGetValue()) )
  {
    value = (Il2CppObject *)System.String$$Concat(prefix, id, nullptr);
    System.Collections.Generic.Dictionary<object, object>$$set_Item(
      (System_Collections_Generic_Dictionary_object__object__o *)v6,
      (Il2CppObject *)id,
      value,
      (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, string>.set_Item());
  }
  return (System_String_o *)value;
}

