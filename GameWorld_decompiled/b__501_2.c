// Function: b__501_2
// Signature: private bool <TickJunkArtifacts>b__501_2(NativeZone z) { }
// Resolved:  0x010D28E0 (via va)
// Source:    RVA 0x10D28E0, Offset 0x10CE8E0, VA 0x10D28E0

bool Cordon.Domain.GameWorld$$<TickJunkArtifacts>b__501_2(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass501_1_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *junkFinds; // x19
  System_Func_TSource__bool__o *v9; // x20

  if ( (byte_20774D2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass501_1.<TickJunkArtifacts>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass501_1_TypeInfo`);
    byte_20774D2 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass501_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass501_1_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass501_1$$.ctor`(v5, nullptr);
  if ( v5 == nullptr || (v5->fields.z = z, sub_CB6AC8(&v5->fields, z), (State = this->fields.State) == nullptr) )
    sub_CB6D80(v6);
  junkFinds = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.junkFinds;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass501_1.<TickJunkArtifacts>b__4()`,
    0);
  return !System.Linq.Enumerable$$Any<object>_19928772(
            junkFinds,
            v9,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
}

