// Function: b__1689_0
// Signature: private bool <ValidateMutantTuning>b__1689_0(KeyValuePair<string, MutantProfileTuning> x) { }
// Resolved:  0x010D5078 (via va)
// Source:    RVA 0x10D5078, Offset 0x10D1078, VA 0x10D5078

bool Cordon.Domain.GameWorld$$<ValidateMutantTuning>b__1689_0(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__MutantProfileTuning__o x,
        const MethodInfo *method)
{
  Cordon_Domain_MutantProfileTuning_o *value; // x19
  Il2CppObject *key; // x20
  Cordon_Domain_GameWorld_o *v5; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v7; // x1
  long double v8; // q0

  value = x.fields.value;
  key = (Il2CppObject *)x.fields.key;
  v5 = this;
  if ( (byte_2077509 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, MutantProfile>.ContainsKey());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, MutantProfileTuning>.get_Key());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, MutantProfileTuning>.get_Value());
    byte_2077509 = 1;
  }
  Catalog = v5->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Mutants) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         key,
         (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, MutantProfile>.ContainsKey()) )
  {
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v8);
    return !Cordon.Domain.GameWorld$$ProfileTuningValid(value, v7);
  }
  else
  {
    return true;
  }
}

