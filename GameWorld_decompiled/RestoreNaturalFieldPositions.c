// Function: RestoreNaturalFieldPositions
// Signature: private void RestoreNaturalFieldPositions() { }
// Resolved:  0x00FBC6D4 (via va)
// Source:    RVA 0xFBC6D4, Offset 0xFB86D4, VA 0xFBC6D4

void Cordon.Domain.GameWorld$$RestoreNaturalFieldPositions(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v4; // x0
  Il2CppObject *current; // x23
  _BOOL8 v7; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  _BOOL8 v10; // x0
  __int64 v11; // x0
  System_InvalidOperationException_o *v12; // x19
  System_String_o *v13; // x0
  __int64 v14; // x0
  System_Collections_Generic_List_Enumerator_T__o v15; // [xsp+0h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-58h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v17; // [xsp+20h] [xbp-50h] BYREF
  Cordon_Domain_Point_o v18; // 0:s0.4,4:s1.4

  v2 = this;
  if ( (byte_20770A1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    byte_20770A1 = 1;
  }
  State = v2->fields.State;
  memset(&v17, 0, sizeof(v17));
  value = nullptr;
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.anomalies) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v15,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v17 = v15;
  v15.fields._list = nullptr;
  *(_QWORD *)&v15.fields._index = &v17;
  while ( 1 )
  {
    v4 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v17,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v4 )
      break;
    current = v17.fields._current;
    if ( v17.fields._current == nullptr )
      sub_CB6D80(v4);
    if ( BYTE4(v17.fields._current[4].klass) != 0 )
    {
      v7 = Cordon.Domain.Point$$get_Finite(v18, (const MethodInfo *)&v17.fields._current[4].monitor);
      if ( !v7 )
        goto LABEL_16;
      Catalog = v2->fields.Catalog;
      if ( Catalog == nullptr )
        sub_CB6D80(v7);
      Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
      if ( Anomalies == nullptr )
        sub_CB6D80(0);
      v10 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              Anomalies,
              (Il2CppObject *)current[1].klass,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
      if ( !v10 )
      {
LABEL_16:
        v11 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
        v12 = (System_InvalidOperationException_o *)sub_CB6D70(v11);
        v13 = (System_String_o *)sub_CB6B30(&StringLiteral_3606);
        System.InvalidOperationException$$.ctor_27416484(v12, v13, nullptr);
        v14 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.RestoreNaturalFieldPositions());
        sub_CB6C44(v12, v14);
      }
      if ( value == nullptr )
        sub_CB6D80(v10);
      value[3].klass = (Il2CppClass *)current[4].monitor;
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v17,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
}

