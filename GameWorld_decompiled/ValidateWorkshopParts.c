// Function: ValidateWorkshopParts
// Signature: private void ValidateWorkshopParts() { }
// Resolved:  0x0101DACC (via va)
// Source:    RVA 0x101DACC, Offset 0x1019ACC, VA 0x101DACC

void Cordon.Domain.GameWorld$$ValidateWorkshopParts(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *workshopParts; // x0
  Il2CppObject *v5; // x28
  System_String_array *v6; // x0
  System_String_array *v7; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  _BOOL8 v10; // x0
  long double v11; // q0
  System_String_o *v12; // x21
  Cordon_Domain_FactionStructureDef_o *v13; // x0
  Cordon_Domain_Catalog_o *v14; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  _BOOL8 v16; // x0
  const MethodInfo *v17; // x3
  _BOOL8 valid; // x0
  long double v19; // q0
  int32_t monitor; // w29
  int max_length; // w8
  System_String_o *v22; // x20
  System_String_o *v23; // x21
  int monitor_high; // w8
  __int64 v25; // x0
  System_InvalidOperationException_o *v26; // x19
  System_String_o *v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  System_InvalidOperationException_o *v30; // x19
  System_String_o *v31; // x0
  __int64 v32; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v33; // [xsp+0h] [xbp-C0h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-98h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v35; // [xsp+30h] [xbp-90h] BYREF

  v2 = this;
  if ( (byte_207737A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, WorkshopPartsQuota>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, WorkshopPartsQuota>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, WorkshopPartsQuota>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, WorkshopPartsQuota>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, WorkshopPartsQuota>.get_Value());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo);
    byte_207737A = 1;
  }
  State = v2->fields.State;
  value = nullptr;
  memset(&v35, 0, sizeof(v35));
  if ( State == nullptr )
    sub_CB6D80(this);
  workshopParts = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.workshopParts;
  if ( workshopParts == nullptr )
  {
    v29 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v30 = (System_InvalidOperationException_o *)sub_CB6D70(v29);
    v31 = (System_String_o *)sub_CB6B30(&StringLiteral_4087);
    System.InvalidOperationException$$.ctor_27416484(v30, v31, nullptr);
    v32 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateWorkshopParts());
    sub_CB6C44(v30, v32);
  }
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v33,
    workshopParts,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, WorkshopPartsQuota>.GetEnumerator());
  v35 = v33;
  v33.fields._dictionary = nullptr;
  *(_QWORD *)&v33.fields._version = &v35;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v35,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, WorkshopPartsQuota>.MoveNext()) )
  {
    if ( v35.fields._current.fields.key == nullptr )
      sub_CB6D80(0);
    v5 = v35.fields._current.fields.value;
    v6 = System.String$$Split((System_String_o *)v35.fields._current.fields.key, 0x3Au, 0, nullptr);
    v7 = v6;
    if ( v6 == nullptr )
      sub_CB6D80(0);
    if ( LODWORD(v6->max_length) == 2 )
    {
      Catalog = v2->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v6);
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
      if ( Factions == nullptr )
        sub_CB6D80(0);
      v10 = System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
              Factions,
              (Il2CppObject *)v7->m_Items[0],
              (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
      if ( v10 )
      {
        if ( LODWORD(v7->max_length) == 0 )
          sub_CB6D88(v10);
        v12 = v7->m_Items[0];
        if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v11);
        v13 = Cordon.Domain.FactionRanks$$Get(v12, nullptr);
        if ( v13 != nullptr )
        {
          v14 = v2->fields.Catalog;
          if ( v14 == nullptr )
            sub_CB6D80(v13);
          if ( (v7->max_length & 0xFFFFFFFE) == 0 )
            sub_CB6D88(v13);
          Items = (System_Collections_Generic_Dictionary_object__object__o *)v14->fields.Items;
          if ( Items == nullptr )
            sub_CB6D80(0);
          v16 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                  Items,
                  (Il2CppObject *)v7->m_Items[1],
                  &value,
                  (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
          if ( v16 )
          {
            if ( LODWORD(v7->max_length) == 0 )
              sub_CB6D88(v16);
            valid = Cordon.Domain.GameWorld$$ValidWorkshopPart(
                      (Cordon_Domain_GameWorld_o *)v16,
                      v7->m_Items[0],
                      (Cordon_Domain_ItemDef_o *)value,
                      v17);
            if ( valid && v5 != nullptr && (__int64)v5[1].klass >= 1 )
            {
              monitor = (int32_t)v5[1].monitor;
              if ( monitor >= 1 )
              {
                max_length = v7->max_length;
                if ( max_length == 0 )
                  sub_CB6D88(valid);
                if ( max_length == 1 )
                  sub_CB6D88(valid);
                v23 = v7->m_Items[0];
                v22 = v7->m_Items[1];
                if ( *(&Cordon.Domain.WorkshopPartsPolicy_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v19);
                if ( monitor <= Cordon.Domain.WorkshopPartsPolicy$$Limit(v23, v22, nullptr) )
                {
                  monitor_high = HIDWORD(v5[1].monitor);
                  if ( (monitor_high & 0x80000000) == 0 && monitor_high <= SLODWORD(v5[1].monitor) )
                    continue;
                }
              }
            }
          }
        }
      }
    }
    v25 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v26 = (System_InvalidOperationException_o *)sub_CB6D70(v25);
    v27 = (System_String_o *)sub_CB6B30(&StringLiteral_3670);
    System.InvalidOperationException$$.ctor_27416484(v26, v27, nullptr);
    v28 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateWorkshopParts());
    sub_CB6C44(v26, v28);
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v35,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, WorkshopPartsQuota>.Dispose());
}

