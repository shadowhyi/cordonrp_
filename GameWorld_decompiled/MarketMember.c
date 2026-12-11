// Function: MarketMember
// Signature: private bool MarketMember(Player p) { }
// Resolved:  0x01070718 (via va)
// Source:    RVA 0x1070718, Offset 0x106C718, VA 0x1070718

bool Cordon.Domain.GameWorld$$MarketMember(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  const MethodInfo *v6; // x2
  long double v7; // q0
  Cordon_Domain_FactionCareerRules_c *v8; // x0
  _BOOL8 v9; // x0
  const MethodInfo *v10; // x2

  if ( (byte_2077144 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Contains<string>());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    byte_2077144 = 1;
  }
  v5 = Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, (const MethodInfo *)p);
  if ( p == nullptr || !v5 || !Cordon.Domain.GameWorld$$Structured((Cordon_Domain_GameWorld_o *)v5, p, v6) )
    return false;
  v8 = Cordon.Domain.FactionCareerRules_TypeInfo;
  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
  {
    j_il2cpp_runtime_class_init(v7);
    v8 = Cordon.Domain.FactionCareerRules_TypeInfo;
  }
  v9 = System.Linq.Enumerable$$Contains<object>(
         (System_Collections_Generic_IEnumerable_TSource__o *)v8->static_fields->Factions,
         (Il2CppObject *)p->fields.faction,
         (const MethodInfo_1309368 *)Method$System.Linq.Enumerable.Contains<string>());
  return v9
      && !p->fields.starterSelectionPending
      && Cordon.Domain.GameWorld$$IsMerchantHuman((Cordon_Domain_GameWorld_o *)v9, p, v10);
}

