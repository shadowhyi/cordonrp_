// Function: ValidateFacilityProduction
// Signature: private void ValidateFacilityProduction() { }
// Resolved:  0x0101ECDC (via va)
// Source:    RVA 0x101ECDC, Offset 0x101ACDC, VA 0x101ECDC

void Cordon.Domain.GameWorld$$ValidateFacilityProduction(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v4; // x0
  long double v5; // q0
  Il2CppObject *value; // x22
  Il2CppClass *klass; // x8
  int v8; // w9
  Il2CppObject *key; // x20
  bool v10; // w0
  long double v11; // q0
  unsigned int *monitor; // x27
  System_String_o *v13; // x21
  Cordon_Domain_FacilityRecipe_o *v14; // x21
  _BOOL8 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // x9
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 Count; // x11
  __int64 v22; // x13
  unsigned int v23; // w12
  __int64 v24; // x0
  System_InvalidOperationException_o *v25; // x19
  System_String_o *v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  System_InvalidOperationException_o *v29; // x19
  System_String_o *v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  System_InvalidOperationException_o *v33; // x19
  System_String_o *v34; // x0
  __int64 v35; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v36; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v37; // [xsp+30h] [xbp-90h] BYREF

  v2 = this;
  if ( (byte_2077461 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FacilityProductionRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionFacilityState>.get_Key());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionFacilityState>.get_Value());
    byte_2077461 = 1;
  }
  State = v2->fields.State;
  memset(&v37, 0, sizeof(v37));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.factionFacilities) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v36,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionFacilityState>.GetEnumerator());
  v37 = v36;
  v36.fields._dictionary = nullptr;
  *(_QWORD *)&v36.fields._version = &v37;
  while ( 1 )
  {
    v4 = System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
           &v37,
           (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.MoveNext());
    if ( !v4 )
      break;
    value = v37.fields._current.fields.value;
    if ( v37.fields._current.fields.value == nullptr )
      sub_CB6D80(v4);
    klass = v37.fields._current.fields.value[4].klass;
    if ( (unsigned __int64)klass > 0x2CC0A0
      || (unsigned int)(v8 = (int)v37.fields._current.fields.value[6].klass) > 0xC
      || v37.fields._current.fields.value[4].monitor > (void *)0xE8D4A51000LL
      || v37.fields._current.fields.value[5].klass > (Il2CppClass *)0xE8D4A51000LL
      || v37.fields._current.fields.value[5].monitor > (void *)0xE8D4A51000LL
      || (key = v37.fields._current.fields.key, klass == nullptr) && v8 != 0 )
    {
      v28 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v29 = (System_InvalidOperationException_o *)sub_CB6D70(v28);
      v30 = (System_String_o *)sub_CB6B30(&StringLiteral_3444);
      System.InvalidOperationException$$.ctor_27416484(v29, v30, nullptr);
      v31 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFacilityProduction());
      sub_CB6C44(v29, v31);
    }
    if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v5);
    v10 = Cordon.Domain.FacilityProductionRules$$KnownFaction((System_String_o *)key, nullptr);
    monitor = (unsigned int *)value[6].monitor;
    if ( v10 )
    {
      if ( monitor != nullptr )
      {
        v13 = *((System_String_o **)monitor + 2);
        if ( *(&Cordon.Domain.FacilityProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v11);
        v14 = Cordon.Domain.FacilityProductionRules$$Find(v13, nullptr);
        v15 = Cordon.Domain.FacilityProductionRules$$Ready(v2->fields.Catalog, v14, nullptr);
        if ( !v15 )
          goto LABEL_51;
        if ( v14 == nullptr )
          sub_CB6D80(v15);
        if ( System.String$$op_Inequality(v14->fields.Faction, (System_String_o *)key, nullptr) )
          goto LABEL_51;
        if ( v14->fields.Level > SLODWORD(value[1].klass) )
          goto LABEL_51;
        v16 = *((_QWORD *)monitor + 3);
        if ( v16 < (__int64)value[1].monitor
          || (v17 = *((_QWORD *)monitor + 4), v18 = v17 - v16, v17 <= v16)
          || v18 < 300
          || v17 > 0x3AFFF4417FLL
          || v18 > v14->fields.Seconds
          || (int)(v19 = monitor[12]) < 1
          || (int)v19 > v14->fields.Fee
          || (v20 = *((_QWORD *)monitor + 5)) < 1
          || (Count = v14->fields.Count, v22 = 1000000LL * (int)Count, v20 > v22)
          || (int)(v23 = monitor[13]) < 1
          || v20 + v19 > v22
          || v23 != (unsigned int)((v20 + v19 + Count - 1) / Count)
          || monitor[14] - 11 < 0xFFFFFFFC
          || LODWORD(value[6].klass) == 0
          || value[4].klass != (Il2CppClass *)(v16 / 86400)
          || (__int64)value[5].klass < v19
          || (__int64)value[5].monitor < v20 )
        {
LABEL_51:
          v32 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
          v33 = (System_InvalidOperationException_o *)sub_CB6D70(v32);
          v34 = (System_String_o *)sub_CB6B30(&StringLiteral_3540);
          System.InvalidOperationException$$.ctor_27416484(v33, v34, nullptr);
          v35 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFacilityProduction());
          sub_CB6C44(v33, v35);
        }
      }
    }
    else if ( monitor != nullptr
           || LODWORD(value[6].klass) != 0
           || value[4].monitor != nullptr
           || value[5].klass != nullptr
           || value[5].monitor != nullptr )
    {
      v24 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v25 = (System_InvalidOperationException_o *)sub_CB6D70(v24);
      v26 = (System_String_o *)sub_CB6B30(&StringLiteral_3445);
      System.InvalidOperationException$$.ctor_27416484(v25, v26, nullptr);
      v27 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFacilityProduction());
      sub_CB6C44(v25, v27);
    }
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v37,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionFacilityState>.Dispose());
}

