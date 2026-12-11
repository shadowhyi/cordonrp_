// Function: TradeEmbargo
// Signature: private bool TradeEmbargo(Player p, string faction) { }
// Resolved:  0x01069878 (via va)
// Source:    RVA 0x1069878, Offset 0x1065878, VA 0x1069878

bool Cordon.Domain.GameWorld$$TradeEmbargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *faction,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  int64_t v10; // x0
  System_Func_long__o *merchantClock; // x8

  v7 = Cordon.Domain.GameWorld$$get_TieredEcology(this, (const MethodInfo *)p);
  if ( !v7 || this->fields._TesterMode_k__BackingField )
    return false;
  v10 = Cordon.Domain.GameWorld$$TradeEmbargoUntil((Cordon_Domain_GameWorld_o *)v7, p, faction, v8);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    sub_CB6D80(v10);
  return v10 > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                 merchantClock->fields.method_code,
                 merchantClock->fields.method);
}

