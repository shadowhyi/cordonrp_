// Function: ValidCompassPoint
// Signature: private bool ValidCompassPoint(Point p) { }
// Resolved:  0x01020970 (via va)
// Source:    RVA 0x1020970, Offset 0x101C970, VA 0x1020970

bool Cordon.Domain.GameWorld$$ValidCompassPoint(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o p,
        const MethodInfo *method)
{
  float z; // s8
  float x; // s9
  __int64 v6; // x20
  System_Collections_Generic_Dictionary_string__AnomalyDef__o *Anomalies; // x0
  const MethodInfo *v8; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x21
  System_Func_TSource__bool__o *v11; // x22
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v14; // x19
  System_Func_TSource__bool__o *v15; // x21
  Cordon_Domain_Point_o v17; // 0:s0.4,4:s1.4

  z = p.fields.z;
  x = p.fields.x;
  if ( (byte_2076FE8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NativeZone>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass181_0.<ValidCompassPoint>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass181_0.<ValidCompassPoint>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass181_0_TypeInfo`);
    byte_2076FE8 = 1;
  }
  v6 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass181_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass181_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass181_0_o *)v6,
    nullptr);
  if ( v6 == 0 )
    goto LABEL_12;
  v17.fields.x = x;
  v17.fields.z = z;
  *(float *)(v6 + 16) = x;
  *(float *)(v6 + 20) = z;
  Anomalies = (System_Collections_Generic_Dictionary_string__AnomalyDef__o *)Cordon.Domain.GameWorld$$ArenaPoint(
                                                                               this,
                                                                               v17,
                                                                               v8);
  if ( ((unsigned __int8)Anomalies & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
      v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v11,
        v6,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass181_0.<ValidCompassPoint>b__0()`,
        0);
      Anomalies = (System_Collections_Generic_Dictionary_string__AnomalyDef__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                   nativeZones,
                                                                                   v11,
                                                                                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>());
      if ( ((unsigned __int8)Anomalies & 1) != 0 )
        return false;
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr )
      {
        Anomalies = Catalog->fields.Anomalies;
        if ( Anomalies != nullptr )
        {
          v14 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                  (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                  (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
          v15 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AnomalyDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v15,
            v6,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass181_0.<ValidCompassPoint>b__1()`,
            0);
          return !System.Linq.Enumerable$$Any<object>_19928772(
                    (System_Collections_Generic_IEnumerable_TSource__o *)v14,
                    v15,
                    (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AnomalyDef>());
        }
      }
    }
LABEL_12:
    sub_CB6D80(Anomalies);
  }
  return false;
}

