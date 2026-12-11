// Function: TickArtifactContracts
// Signature: private void TickArtifactContracts() { }
// Resolved:  0x01083CCC (via va)
// Source:    RVA 0x1083CCC, Offset 0x107FCCC, VA 0x1083CCC

void Cordon.Domain.GameWorld$$TickArtifactContracts(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  __int64 v3; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Func_long__o *merchantClock; // x9
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x21
  int64_t v7; // x20
  Cordon_Domain_WorldState_o *v8; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v10; // x22
  const MethodInfo *v11; // x2

  if ( (byte_207722A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<TickArtifactContracts>b__1083_0()`);
    byte_207722A = 1;
  }
  v3 = Cordon.Domain.GameWorld$$get_ArtifactContractsEnabled(this, method);
  if ( (v3 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_13;
    merchantClock = this->fields.merchantClock;
    if ( merchantClock == nullptr )
      goto LABEL_13;
    merchantEconomy = State->fields.merchantEconomy;
    v3 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
           merchantClock->fields.method_code,
           merchantClock->fields.method);
    if ( v3 < 1 )
      return;
    if ( merchantEconomy == nullptr )
      goto LABEL_13;
    v7 = v3;
    if ( merchantEconomy->fields.nextExportUtc > v3 )
      return;
    v8 = this->fields.State;
    if ( v8 == nullptr )
LABEL_13:
      sub_CB6D80(v3);
    players = (System_Collections_Generic_IEnumerable_TSource__o *)v8->fields.players;
    v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(v10, this, `Method$Cordon.Domain.GameWorld.<TickArtifactContracts>b__1083_0()`, 0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           players,
           v10,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912) )
    {
      Cordon.Domain.GameWorld$$RefreshArtifactExport(this, v7, v11);
    }
  }
}

