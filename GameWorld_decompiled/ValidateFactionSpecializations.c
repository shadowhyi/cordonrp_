// Function: ValidateFactionSpecializations
// Signature: private void ValidateFactionSpecializations() { }
// Resolved:  0x01010064 (via va)
// Source:    RVA 0x1010064, Offset 0x100C064, VA 0x1010064

void Cordon.Domain.GameWorld$$ValidateFactionSpecializations(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *factionSpecializations; // x0
  int32_t v5; // w0
  long double v6; // q0
  Cordon_Domain_FactionRanks_c *v7; // x8
  int v8; // w20
  Cordon_Domain_WorldState_o *v9; // x8
  long double v10; // q0
  Il2CppObject *key; // x20
  Cordon_Domain_FactionSpecializationEntry_o *value; // x21
  _BOOL8 valid; // x0
  _BOOL8 v14; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  long double v17; // q0
  __int64 v18; // x0
  System_InvalidOperationException_o *v19; // x19
  System_String_o *v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  System_InvalidOperationException_o *v23; // x19
  System_String_o *v24; // x0
  __int64 v25; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v26; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v27; // [xsp+30h] [xbp-80h] BYREF

  v2 = this;
  if ( (byte_20772CB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSpecializationEntry>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSpecializationEntry>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSpecializationEntry>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionSpecializationEntry>.get_Key());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionSpecializationEntry>.get_Value());
    byte_20772CB = 1;
  }
  State = v2->fields.State;
  memset(&v27, 0, sizeof(v27));
  if ( State == nullptr )
    goto LABEL_29;
  factionSpecializations = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionSpecializations;
  if ( factionSpecializations == nullptr )
    goto LABEL_30;
  v5 = System.Collections.Generic.Dictionary<object, object>$$get_Count(
         factionSpecializations,
         (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.get_Count());
  v7 = Cordon.Domain.FactionRanks_TypeInfo;
  v8 = v5;
  if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v6);
    v7 = Cordon.Domain.FactionRanks_TypeInfo;
  }
  this = (Cordon_Domain_GameWorld_o *)v7->static_fields->Structures;
  if ( this == nullptr )
LABEL_29:
    sub_CB6D80(this);
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Count(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, FactionStructureDef>.get_Count());
  if ( v8 > (int)this )
  {
LABEL_30:
    v22 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v23 = (System_InvalidOperationException_o *)sub_CB6D70(v22);
    v24 = (System_String_o *)sub_CB6B30(&StringLiteral_3451);
    System.InvalidOperationException$$.ctor_27416484(v23, v24, nullptr);
    v25 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionSpecializations());
    sub_CB6C44(v23, v25);
  }
  v9 = v2->fields.State;
  if ( v9 == nullptr )
    goto LABEL_29;
  this = (Cordon_Domain_GameWorld_o *)v9->fields.factionSpecializations;
  if ( this == nullptr )
    goto LABEL_29;
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v26,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionSpecializationEntry>.GetEnumerator());
  v27 = v26;
  v26.fields._dictionary = nullptr;
  *(_QWORD *)&v26.fields._version = &v27;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v27,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSpecializationEntry>.MoveNext()) )
  {
    key = v27.fields._current.fields.key;
    value = (Cordon_Domain_FactionSpecializationEntry_o *)v27.fields._current.fields.value;
    if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v10);
    valid = Cordon.Domain.FactionSpecializationRules$$ValidEntry(value, nullptr);
    if ( valid )
    {
      if ( value == nullptr )
        sub_CB6D80(valid);
      v14 = System.String$$op_Inequality((System_String_o *)key, value->fields.faction, nullptr);
      if ( !v14 )
      {
        Catalog = v2->fields.Catalog;
        if ( Catalog == nullptr )
          sub_CB6D80(v14);
        Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
        if ( Factions == nullptr )
          sub_CB6D80(0);
        if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
               Factions,
               key,
               (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey()) )
        {
          if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v17);
          if ( Cordon.Domain.FactionRanks$$Get((System_String_o *)key, nullptr) != nullptr )
            continue;
        }
      }
    }
    v18 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v19 = (System_InvalidOperationException_o *)sub_CB6D70(v18);
    v20 = (System_String_o *)sub_CB6B30(&StringLiteral_3450);
    System.InvalidOperationException$$.ctor_27416484(v19, v20, nullptr);
    v21 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionSpecializations());
    sub_CB6C44(v19, v21);
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v27,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSpecializationEntry>.Dispose());
}

