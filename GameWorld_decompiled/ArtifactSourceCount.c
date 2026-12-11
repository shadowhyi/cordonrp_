// Function: ArtifactSourceCount
// Signature: public int ArtifactSourceCount() { }
// Resolved:  0x01046C40 (via va)
// Source:    RVA 0x1046C40, Offset 0x1042C40, VA 0x1046C40

int32_t Cordon.Domain.GameWorld$$ArtifactSourceCount(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  System_Func_TSource__bool__o *v5; // x21
  Cordon_Domain_WorldState_o *v6; // x8
  int v7; // w20
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x21
  System_Func_TSource__bool__o *v9; // x22

  v2 = this;
  if ( (byte_2077075 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<NativeZone>());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ArtifactSourceCount>b__467_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ArtifactSourceCount>b__467_1()`);
    byte_2077075 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr
    || (anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.anomalies,
        v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo),
        System.Func<object, bool>$$.ctor(v5, v2, `Method$Cordon.Domain.GameWorld.<ArtifactSourceCount>b__467_0()`, 0),
        this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                              anomalies,
                                              v5,
                                              (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Anomaly>()),
        (v6 = v2->fields.State) == nullptr) )
  {
    sub_CB6D80(this);
  }
  v7 = (int)this;
  nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v6->fields.nativeZones;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v9, v2, `Method$Cordon.Domain.GameWorld.<ArtifactSourceCount>b__467_1()`, 0);
  return System.Linq.Enumerable$$Count<object>_19972364(
           nativeZones,
           v9,
           (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<NativeZone>())
       + v7;
}

