// Function: FieldArtifactObserved
// Signature: private bool FieldArtifactObserved(Anomaly state, AnomalyDef definition) { }
// Resolved:  0x01056A2C (via va)
// Source:    RVA 0x1056A2C, Offset 0x1052A2C, VA 0x1056A2C

bool Cordon.Domain.GameWorld$$FieldArtifactObserved(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *state,
        Cordon_Domain_AnomalyDef_o *definition,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass481_0_o *v7; // x22
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *v9; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x19
  System_Func_TSource__bool__o *v11; // x20

  if ( (byte_2077080 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass481_0.<FieldArtifactObserved>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass481_0_TypeInfo`);
    byte_2077080 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass481_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass481_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass481_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.__4__this = this,
        sub_CB6AC8(&v7->fields, this),
        v7->fields.definition = definition,
        sub_CB6AC8(&v7->fields.definition, definition),
        v7->fields.state = state,
        sub_CB6AC8(&v7->fields.state, state),
        (v9 = this->fields.State) == nullptr) )
  {
    sub_CB6D80(v8);
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v9->fields.players;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v11,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass481_0.<FieldArtifactObserved>b__0()`,
    0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           players,
           v11,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
}

