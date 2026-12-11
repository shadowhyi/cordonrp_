// Function: PruneIntel
// Signature: private void PruneIntel(long now) { }
// Resolved:  0x0107FF0C (via va)
// Source:    RVA 0x107FF0C, Offset 0x107BF0C, VA 0x107FF0C

void Cordon.Domain.GameWorld$$PruneIntel(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass906_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_IntelMarketState_o *intelligenceMarket; // x8
  System_Collections_Generic_List_object__o *reports; // x19
  System_Predicate_T__o *v10; // x20

  if ( (byte_20771AE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<IntelReport>.RemoveAll());
    sub_CB6B1C(&System.Predicate<IntelReport>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass906_0.<PruneIntel>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass906_0_TypeInfo`);
    byte_20771AE = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass906_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass906_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass906_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_10;
  v5->fields.now = now;
  v6 = Cordon.Domain.IntelligenceRules$$Clock(now, nullptr);
  if ( (v6 & 1) != 0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
    {
      intelligenceMarket = State->fields.intelligenceMarket;
      if ( intelligenceMarket != nullptr )
      {
        reports = (System_Collections_Generic_List_object__o *)intelligenceMarket->fields.reports;
        v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<IntelReport>_TypeInfo);
        v6 = System.Predicate<object>$$.ctor(
               v10,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass906_0.<PruneIntel>b__0()`,
               0);
        if ( reports != nullptr )
        {
          System.Collections.Generic.List<object>$$RemoveAll(
            reports,
            v10,
            (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<IntelReport>.RemoveAll());
          return;
        }
      }
    }
LABEL_10:
    sub_CB6D80(v6);
  }
}

