// Function: CreditPersonalLoot
// Signature: private void CreditPersonalLoot(Player p, ItemDef item, int count) { }
// Resolved:  0x0103E164 (via va)
// Source:    RVA 0x103E164, Offset 0x103A164, VA 0x103E164

void Cordon.Domain.GameWorld$$CreditPersonalLoot(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *item,
        int32_t count,
        const MethodInfo *method)
{
  long double v9; // q0
  _BOOL8 IsJunk_17932524; // x0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_PersonalEconomyLedger_o *personalEconomy; // x21
  int64_t v13; // x22
  long double v14; // q0
  int32_t price; // w20

  if ( (byte_2077018 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    byte_2077018 = 1;
  }
  if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p)
    && item != nullptr
    && p != nullptr
    && !this->fields._TesterMode_k__BackingField )
  {
    if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v9);
    IsJunk_17932524 = Cordon.Domain.JunkMarketRules$$IsJunk_17932524(item, nullptr);
    if ( !IsJunk_17932524 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        sub_CB6D80(IsJunk_17932524);
      personalEconomy = p->fields.personalEconomy;
      v13 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
              merchantClock->fields.method_code,
              merchantClock->fields.method);
      price = item->fields.price;
      if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v14);
      Cordon.Domain.PersonalEconomyRules$$Loot(personalEconomy, v13, count, price, nullptr);
    }
  }
}

