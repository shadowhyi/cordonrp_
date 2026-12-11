// Function: ScienceSiteCurrent
// Signature: private bool ScienceSiteCurrent(ScienceRecord r) { }
// Resolved:  0x010A7638 (via va)
// Source:    RVA 0x10A7638, Offset 0x10A3638, VA 0x10A7638

bool Cordon.Domain.GameWorld$$ScienceSiteCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ScienceRecord_o *r,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1473_0_o *v5; // x21
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1473_0_Fields *p_fields; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x22
  System_Predicate_T__o *v10; // x23
  Cordon_Domain_ScienceRecord_o *v11; // x8
  System_Collections_Generic_Dictionary_object__object__o *v12; // x22
  Cordon_Domain_Catalog_o *Catalog; // x9
  Cordon_Domain_WorldState_o *v17; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x19
  System_Func_TSource__bool__o *v19; // x22
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF
  Il2CppClass *a; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_2077355 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Anomaly>());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1473_0.<ScienceSiteCurrent>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1473_0.<ScienceSiteCurrent>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1473_0_TypeInfo`);
    byte_2077355 = 1;
  }
  value = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1473_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1473_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1473_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_25;
  v5->fields.r = r;
  p_fields = &v5->fields;
  sub_CB6AC8(&v5->fields, r);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_25;
  nativeZones = (System_Collections_Generic_List_object__o *)State->fields.nativeZones;
  v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Predicate<object>$$.ctor(
                                                                           v10,
                                                                           v5,
                                                                           `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1473_0.<ScienceSiteCurrent>b__0()`,
                                                                           0);
  if ( nativeZones == nullptr )
    goto LABEL_25;
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.List<object>$$Find(
                                                                           nativeZones,
                                                                           v10,
                                                                           (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find());
  v11 = p_fields->r;
  if ( Anomalies != nullptr )
  {
    if ( v11 == nullptr )
      goto LABEL_25;
    v12 = Anomalies;
    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                             (System_String_o *)Anomalies->fields._entries,
                                                                             v11->fields.profile,
                                                                             nullptr);
    if ( ((unsigned __int8)Anomalies & 1) != 0 )
    {
      if ( p_fields->r != nullptr )
      {
        a = (Il2CppClass *)v12->fields._comparer;
        b = p_fields->r->fields.position;
        return Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)a, b, nullptr) < 1.0;
      }
      goto LABEL_25;
    }
  }
  else
  {
    if ( v11 == nullptr )
      goto LABEL_25;
    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                             v11->fields.profile,
                                                                             v11->fields.id,
                                                                             nullptr);
    if ( ((unsigned __int8)Anomalies & 1) != 0 )
    {
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_25;
      if ( p_fields->r == nullptr )
        goto LABEL_25;
      Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
      if ( Anomalies == nullptr )
        goto LABEL_25;
      Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                               Anomalies,
                                                                               (Il2CppObject *)p_fields->r->fields.id,
                                                                               &value,
                                                                               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
      if ( ((unsigned __int8)Anomalies & 1) != 0 )
      {
        v17 = this->fields.State;
        if ( v17 == nullptr )
          goto LABEL_25;
        v18 = (System_Collections_Generic_IEnumerable_TSource__o *)v17->fields.anomalies;
        v19 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v19,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1473_0.<ScienceSiteCurrent>b__1()`,
          0);
        Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                 v18,
                                                                                 v19,
                                                                                 (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Anomaly>());
        if ( ((unsigned __int8)Anomalies & 1) != 0 )
        {
          if ( value != nullptr && p_fields->r != nullptr )
          {
            a = value[3].klass;
            b = p_fields->r->fields.position;
            return Cordon.Domain.Point$$Distance((Cordon_Domain_Point_o)a, b, nullptr) < 1.0;
          }
LABEL_25:
          sub_CB6D80(Anomalies);
        }
      }
    }
  }
  return false;
}

