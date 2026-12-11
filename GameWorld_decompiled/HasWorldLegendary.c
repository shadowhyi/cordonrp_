// Function: HasWorldLegendary
// Signature: private bool HasWorldLegendary() { }
// Resolved:  0x01056038 (via va)
// Source:    RVA 0x1056038, Offset 0x1052038, VA 0x1056038

bool Cordon.Domain.GameWorld$$HasWorldLegendary(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x20
  System_Func_TSource__bool__o *v5; // x21
  Cordon_Domain_WorldState_o *v7; // x8
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  System_Func_TSource__bool__o *v9; // x21

  v2 = this;
  if ( (byte_207707D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<HasWorldLegendary>b__478_0()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<HasWorldLegendary>b__478_1()`);
    byte_207707D = 1;
  }
  State = v2->fields.State;
  if ( State != nullptr )
  {
    emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.emissionFinds;
    v5 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v5, v2, `Method$Cordon.Domain.GameWorld.<HasWorldLegendary>b__478_0()`, 0);
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                          emissionFinds,
                                          v5,
                                          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
    if ( ((unsigned __int8)this & 1) != 0 )
      return true;
    v7 = v2->fields.State;
    if ( v7 != nullptr )
    {
      anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v7->fields.anomalies;
      v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v9, v2, `Method$Cordon.Domain.GameWorld.<HasWorldLegendary>b__478_1()`, 0);
      return System.Linq.Enumerable$$Any<object>_19928772(
               anomalies,
               v9,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Anomaly>());
    }
  }
  sub_CB6D80(this);
}

