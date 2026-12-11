// Function: TradeMoveExact
// Signature: private bool TradeMoveExact(Bag from, Bag to, Stack s, int count, Func<Stack, bool> mergeAllowed, Nullable<int> acquisitionCost) { }
// Resolved:  0x0106E7F4 (via va)
// Source:    RVA 0x106E7F4, Offset 0x106A7F4, VA 0x106E7F4

bool Cordon.Domain.GameWorld$$TradeMoveExact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *from,
        Cordon_Domain_Bag_o *to,
        Cordon_Domain_Stack_o *s,
        int32_t count,
        System_Func_Stack__bool__o *mergeAllowed,
        System_Nullable_int__o acquisitionCost,
        const MethodInfo *method)
{
  const MethodInfo *v9; // [xsp+0h] [xbp-20h]

  return Cordon.Domain.GameWorld$$TradeMoveFunded(this, from, to, s, count, mergeAllowed, acquisitionCost, 0, v9);
}

