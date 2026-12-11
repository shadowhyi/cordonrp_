// Function: ValidateFactionInfrastructure
// Signature: private void ValidateFactionInfrastructure() { }
// Resolved:  0x0101E7C0 (via va)
// Source:    RVA 0x101E7C0, Offset 0x101A7C0, VA 0x101E7C0

void Cordon.Domain.GameWorld$$ValidateFactionInfrastructure(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_Dictionary_object__object__o *factionFacilities; // x0
  Cordon_Domain_WorldState_o *v5; // x8
  long double v6; // q0
  Il2CppObject *key; // x20
  Il2CppObject *value; // x24
  _BOOL8 v9; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  __int64 monitor; // x8
  __int64 klass; // x9
  long double v14; // q0
  unsigned __int64 v15; // x22
  int32_t v16; // w20
  __int64 v17; // x0
  System_InvalidOperationException_o *v18; // x20
  System_String_o *v19; // x0
  __int64 v20; // x0
  Cordon_Domain_WorldState_o *v21; // x8
  _BOOL8 v22; // x0
  const MethodInfo *v23; // x2
  Il2CppObject *current; // x20
  Cordon_Domain_BaseFixtureView_o *v25; // x0
  const MethodInfo *v26; // x2
  __int64 v27; // x0
  System_InvalidOperationException_o *v28; // x19
  System_String_o *v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  System_InvalidOperationException_o *v32; // x19
  System_String_o *v33; // x0
  __int64 v34; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v35; // [xsp+8h] [xbp-D8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v36; // [xsp+30h] [xbp-B0h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v37; // [xsp+50h] [xbp-90h] BYREF

  v2 = this;
  if ( (byte_207748C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<FactionBase>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionInfrastructureRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionFacilityState>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionFacilityState>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8835);
    byte_207748C = 1;
  }
  State = v2->fields.State;
  memset(&v36, 0, sizeof(v36));
  memset(&v37, 0, sizeof(v37));
  if ( State == nullptr )
    goto LABEL_42;
  factionFacilities = (System_Collections_Generic_Dictionary_object__object__o *)State->fields.factionFacilities;
  if ( factionFacilities == nullptr
    || (int)(this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Count(
                                                   factionFacilities,
                                                   (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.get_Count())) >= 12 )
  {
    v31 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v32 = (System_InvalidOperationException_o *)sub_CB6D70(v31);
    v33 = (System_String_o *)sub_CB6B30(&StringLiteral_3492);
    System.InvalidOperationException$$.ctor_27416484(v32, v33, nullptr);
    v34 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionInfrastructure());
    sub_CB6C44(v32, v34);
  }
  v5 = v2->fields.State;
  if ( v5 == nullptr )
    goto LABEL_42;
  this = (Cordon_Domain_GameWorld_o *)v5->fields.factionFacilities;
  if ( this == nullptr )
    goto LABEL_42;
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v35,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.GetEnumerator());
  v37 = v35;
  v35.fields._dictionary = nullptr;
  *(_QWORD *)&v35.fields._version = &v37;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v37,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.MoveNext()) )
  {
    key = v37.fields._current.fields.key;
    value = v37.fields._current.fields.value;
    if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    v9 = Cordon.Domain.FactionInfrastructureRules$$Known((System_String_o *)key, nullptr);
    if ( v9 )
    {
      Catalog = v2->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v9);
      Factions = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Factions;
      if ( Factions == nullptr )
        sub_CB6D80(0);
      if ( ((value != nullptr)
          & System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
              Factions,
              key,
              (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.ContainsKey())) != 0
        && (unsigned int)(LODWORD(value[1].klass) - 6) >= 0xFFFFFFFB
        && HIDWORD(value[1].klass) <= 0x3E8 )
      {
        monitor = (__int64)value[1].monitor;
        if ( monitor >= 1 )
        {
          klass = (__int64)value[2].klass;
          if ( klass >= monitor
            && klass <= 0x3AFFF4417FLL
            && value[3].monitor <= (void *)0x3AFFF4417FLL
            && (!System.String$$op_Inequality((System_String_o *)key, (System_String_o *)StringLiteral_8835, nullptr)
             || value[3].monitor == nullptr) )
          {
            v15 = (unsigned __int64)value[2].monitor;
            if ( v15 <= 0xF4240 && value[3].klass <= (Il2CppClass *)&loc_1312D00 )
            {
              v16 = (int32_t)value[1].klass;
              if ( *(&Cordon.Domain.FactionInfrastructureRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v14);
              if ( (__int64)v15 >= Cordon.Domain.FactionInfrastructureRules$$RequiredOperations(v16, nullptr) )
                continue;
            }
          }
        }
      }
    }
    v17 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v18 = (System_InvalidOperationException_o *)sub_CB6D70(v17);
    v19 = (System_String_o *)sub_CB6B30(&StringLiteral_3455);
    System.InvalidOperationException$$.ctor_27416484(v18, v19, nullptr);
    v20 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionInfrastructure());
    sub_CB6C44(v18, v20);
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v37,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.Dispose());
  v21 = v2->fields.State;
  if ( v21 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v21->fields.factionBases) == nullptr )
LABEL_42:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    (System_Collections_Generic_List_Enumerator_T__o *)&v35,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<FactionBase>.GetEnumerator());
  v36 = *(System_Collections_Generic_List_Enumerator_T__o *)&v35.fields._dictionary;
  v35.fields._dictionary = nullptr;
  *(_QWORD *)&v35.fields._version = &v36;
  while ( 1 )
  {
    v22 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v36,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.MoveNext());
    if ( !v22 )
      break;
    current = v36.fields._current;
    v25 = Cordon.Domain.GameWorld$$FacilityFixture(
            (Cordon_Domain_GameWorld_o *)v22,
            (Cordon_Domain_FactionBase_o *)v36.fields._current,
            v23);
    if ( v25 != nullptr )
    {
      if ( current == nullptr )
        sub_CB6D80(v25);
      if ( Cordon.Domain.GameWorld$$Facility(v2, (System_String_o *)current[1].monitor, v26) == nullptr )
      {
        v27 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v28 = (System_InvalidOperationException_o *)sub_CB6D70(v27);
        v29 = (System_String_o *)sub_CB6B30(&StringLiteral_5892);
        System.InvalidOperationException$$.ctor_27416484(v28, v29, nullptr);
        v30 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionInfrastructure());
        sub_CB6C44(v28, v30);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v36,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<FactionBase>.Dispose());
}

