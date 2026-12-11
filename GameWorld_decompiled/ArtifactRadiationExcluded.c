// Function: ArtifactRadiationExcluded
// Signature: public bool ArtifactRadiationExcluded(Point at) { }
// Resolved:  0x01061CD0 (via va)
// Source:    RVA 0x1061CD0, Offset 0x105DCD0, VA 0x1061CD0

bool Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  Cordon_Domain_GameWorld_o *v5; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_Point_o *currentValue; // x28
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v11; // x0
  Cordon_Domain_Catalog_o *v12; // x8
  Cordon_Domain_NativeZone_o *current; // x20
  System_Collections_Generic_Dictionary_object__object__o *NativeAnomalies; // x0
  _BOOL8 v15; // x0
  const MethodInfo *v16; // x3
  __int64 v17; // x0
  long double v18; // q0
  float v19; // s10
  float radius; // s13
  float v21; // s11
  float v22; // s1
  float v23; // s10
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v25; // [xsp+8h] [xbp-E8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v26; // [xsp+20h] [xbp-D0h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v27; // [xsp+40h] [xbp-B0h] BYREF
  Il2CppObject *value; // [xsp+98h] [xbp-58h] BYREF
  Cordon_Domain_Point_o a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v30; // 0:s0.4,4:s1.4

  z = at.fields.z;
  x = at.fields.x;
  v5 = this;
  if ( (byte_2077386 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, AnomalyDef>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9300);
    byte_2077386 = 1;
  }
  Catalog = v5->fields.Catalog;
  memset(&v27, 0, sizeof(v27));
  memset(&v26, 0, sizeof(v26));
  value = nullptr;
  if ( Catalog != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies;
    if ( this != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                                            (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
      if ( this != nullptr )
      {
        System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
          &v25,
          (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)this,
          (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, AnomalyDef>.GetEnumerator());
        v27 = v25;
        v25.fields._dictionary = nullptr;
        *(_QWORD *)&v25.fields._index = &v27;
        while ( 1 )
        {
          v7 = System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
                 &v27,
                 (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.MoveNext());
          if ( !v7 )
            break;
          currentValue = (Cordon_Domain_Point_o *)v27.fields._currentValue;
          if ( v27.fields._currentValue == nullptr )
            sub_CB6D80(v7);
          if ( Cordon.Domain.GameWorld$$RadiationProfile(v5, (System_String_o *)v27.fields._currentValue[2].klass, v8) )
          {
            a.fields.x = x;
            a.fields.z = z;
            if ( Cordon.Domain.Point$$Distance(a, currentValue[6], nullptr) <= (float)(currentValue[7].fields.x + 0.5) )
            {
              System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
                &v27,
                (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.Dispose());
              return true;
            }
          }
        }
        System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$Dispose(
          &v27,
          (const MethodInfo_140A108 *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, AnomalyDef>.Dispose());
        State = v5->fields.State;
        if ( State != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)State->fields.nativeZones;
          if ( this != nullptr )
          {
            System.Collections.Generic.List<object>$$GetEnumerator(
              (System_Collections_Generic_List_Enumerator_T__o *)&v25,
              (System_Collections_Generic_List_object__o *)this,
              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
            v26 = (System_Collections_Generic_List_Enumerator_T__o)v25;
            v25.fields._dictionary = nullptr;
            *(_QWORD *)&v25.fields._index = &v26;
            while ( 1 )
            {
              v11 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                      &v26,
                      (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
              if ( !v11 )
                break;
              v12 = v5->fields.Catalog;
              if ( v12 == nullptr )
                sub_CB6D80(v11);
              current = (Cordon_Domain_NativeZone_o *)v26.fields._current;
              if ( v26.fields._current == nullptr )
                sub_CB6D80(v11);
              NativeAnomalies = (System_Collections_Generic_Dictionary_object__object__o *)v12->fields.NativeAnomalies;
              if ( NativeAnomalies == nullptr )
                sub_CB6D80(0);
              v15 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                      NativeAnomalies,
                      (Il2CppObject *)v26.fields._current[1].monitor,
                      &value,
                      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.TryGetValue());
              if ( v15 )
              {
                if ( value == nullptr )
                  sub_CB6D80(v15);
                if ( !System.String$$op_Inequality(
                        (System_String_o *)value[1].monitor,
                        (System_String_o *)StringLiteral_9300,
                        nullptr) )
                {
                  *(float *)&v18 = Cordon.Domain.GameWorld$$NativeHazardRange(
                                     v5,
                                     current,
                                     (Cordon_Domain_NativeAnomalyDef_o *)value,
                                     v16);
                  if ( value == nullptr )
                    sub_CB6D80(v17);
                  v19 = *(float *)&v18;
                  radius = current->fields.radius;
                  v21 = *((float *)&value[2].klass + 1);
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v18);
                  v22 = radius * System.Math$$Max_27420736(1.0, v21, nullptr);
                  v23 = System.Math$$Max_27420736(v19, v22, nullptr);
                  v30.fields.x = x;
                  v30.fields.z = z;
                  if ( Cordon.Domain.Point$$Distance(v30, current->fields.position, nullptr) <= (float)(v23 + 0.5) )
                  {
                    System.Collections.Generic.List.Enumerator<object>$$Dispose(
                      &v26,
                      (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
                    return true;
                  }
                }
              }
            }
            System.Collections.Generic.List.Enumerator<object>$$Dispose(
              &v26,
              (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
            return false;
          }
        }
      }
    }
  }
  sub_CB6D80(this);
}

