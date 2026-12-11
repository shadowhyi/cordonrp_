// Function: WorldArtifactTierCount
// Signature: private int WorldArtifactTierCount(int tier) { }
// Resolved:  0x01055D20 (via va)
// Source:    RVA 0x1055D20, Offset 0x1051D20, VA 0x1055D20

int32_t Cordon.Domain.GameWorld$$WorldArtifactTierCount(
        Cordon_Domain_GameWorld_o *this,
        int32_t tier,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass469_0_o *v5; // x20
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x21
  System_Func_TSource__bool__o *v9; // x22
  Cordon_Domain_WorldState_o *v10; // x8
  int v11; // w19
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x21
  System_Func_TSource__bool__o *v13; // x22

  if ( (byte_2077077 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<EmissionFind>());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass469_0.<WorldArtifactTierCount>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass469_0.<WorldArtifactTierCount>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass469_0_TypeInfo`);
    byte_2077077 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass469_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass469_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass469_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.__4__this = this;
    sub_CB6AC8(&v5->fields, this);
    State = this->fields.State;
    v5->fields.tier = tier;
    if ( State != nullptr )
    {
      emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.emissionFinds;
      v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        v9,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass469_0.<WorldArtifactTierCount>b__0()`,
        0);
      v6 = System.Linq.Enumerable$$Count<object>_19972364(
             emissionFinds,
             v9,
             (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<EmissionFind>());
      v10 = this->fields.State;
      if ( v10 != nullptr )
      {
        v11 = v6;
        anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v10->fields.anomalies;
        v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v13,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass469_0.<WorldArtifactTierCount>b__1()`,
          0);
        return System.Linq.Enumerable$$Count<object>_19972364(
                 anomalies,
                 v13,
                 (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Anomaly>())
             + v11;
      }
    }
  }
  sub_CB6D80(v6);
}

