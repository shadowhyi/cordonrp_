// Function: FieldArtifactTier
// Signature: private int FieldArtifactTier(string id) { }
// Resolved:  0x010414C4 (via va)
// Source:    RVA 0x10414C4, Offset 0x103D4C4, VA 0x10414C4

int32_t Cordon.Domain.GameWorld$$FieldArtifactTier(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  long double v6; // q0
  int32_t monitor; // w19
  int32_t v8; // w0
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v4 = this;
  if ( (byte_207707C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_207707C = 1;
  }
  Catalog = v4->fields.Catalog;
  value = nullptr;
  if ( Catalog != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Artifacts;
    if ( this != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                                            (Il2CppObject *)id,
                                            &value,
                                            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
      if ( ((unsigned __int8)this & 1) == 0 )
        return 1;
      if ( value != nullptr )
      {
        monitor = (int32_t)value[2].monitor;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v6);
        v8 = System.Math$$Min_27420944(4, monitor, nullptr);
        return System.Math$$Max_27420712(1, v8, nullptr);
      }
    }
  }
  sub_CB6D80(this);
}

