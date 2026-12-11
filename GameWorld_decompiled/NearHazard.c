// Function: NearHazard
// Signature: private bool NearHazard(Point at, float margin) { }
// Resolved:  0x01053100 (via va)
// Source:    RVA 0x1053100, Offset 0x104F100, VA 0x1053100

bool Cordon.Domain.GameWorld$$NearHazard(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o at,
        float margin,
        const MethodInfo *method)
{
  float z; // s9
  float x; // s10
  __int64 v8; // x20
  System_Collections_Generic_Dictionary_string__AnomalyDef__o *Anomalies; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v11; // x21
  System_Func_TSource__bool__o *v12; // x22
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x19
  System_Func_TSource__bool__o *v16; // x21

  z = at.fields.z;
  x = at.fields.x;
  if ( (byte_207746E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NativeZone>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1855_0.<NearHazard>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1855_0.<NearHazard>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1855_0_TypeInfo`);
    byte_207746E = 1;
  }
  v8 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1855_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1855_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1855_0_o *)v8,
    nullptr);
  if ( v8 != 0 )
  {
    *(_QWORD *)(v8 + 32) = this;
    *(float *)(v8 + 16) = x;
    *(float *)(v8 + 20) = z;
    *(float *)(v8 + 24) = margin;
    sub_CB6AC8(v8 + 32, this);
    Catalog = this->fields.Catalog;
    if ( Catalog != nullptr )
    {
      Anomalies = Catalog->fields.Anomalies;
      if ( Anomalies != nullptr )
      {
        v11 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
        v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AnomalyDef, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v12,
          v8,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1855_0.<NearHazard>b__0()`,
          0);
        Anomalies = (System_Collections_Generic_Dictionary_string__AnomalyDef__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                     (System_Collections_Generic_IEnumerable_TSource__o *)v11,
                                                                                     v12,
                                                                                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AnomalyDef>());
        if ( ((unsigned __int8)Anomalies & 1) != 0 )
          return true;
        State = this->fields.State;
        if ( State != nullptr )
        {
          nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
          v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v16,
            v8,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1855_0.<NearHazard>b__1()`,
            0);
          return System.Linq.Enumerable$$Any<object>_19928772(
                   nativeZones,
                   v16,
                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>());
        }
      }
    }
  }
  sub_CB6D80(Anomalies);
}

