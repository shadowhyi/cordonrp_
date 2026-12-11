// Function: TickTradeResearch
// Signature: private void TickTradeResearch() { }
// Resolved:  0x0107DB00 (via va)
// Source:    RVA 0x107DB00, Offset 0x1079B00, VA 0x107DB00

void Cordon.Domain.GameWorld$$TickTradeResearch(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  const MethodInfo *v5; // x2
  Cordon_Domain_GameWorld_CombatFrame_array *combatFrames; // x8
  Cordon_Domain_GameWorld_o *v7; // x20
  unsigned __int64 v8; // x22
  int32_t *p_combatFrameCursor; // x23
  Cordon_Domain_TradeResearchOrder_o *v10; // x21

  v2 = this;
  if ( (byte_207720E & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.ToArray());
    byte_207720E = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr
    || (tradeCommerce = State->fields.tradeCommerce) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.research) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                              (System_Collections_Generic_List_object__o *)this,
                                              (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<TradeResearchOrder>.ToArray())) == nullptr )
  {
    sub_CB6D80(this);
  }
  combatFrames = this->fields.combatFrames;
  v7 = this;
  if ( (int)combatFrames >= 1 )
  {
    v8 = 0;
    p_combatFrameCursor = &this->fields.combatFrameCursor;
    do
    {
      if ( v8 >= (unsigned int)combatFrames )
        sub_CB6D88(this);
      v10 = *(Cordon_Domain_TradeResearchOrder_o **)&p_combatFrameCursor[2 * v8];
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ValidResearchOrder(v2, v10, v5);
      if ( ((unsigned __int8)this & 1) == 0 )
        Cordon.Domain.GameWorld$$RefundTradeResearch(v2, v10, v5);
      LODWORD(combatFrames) = v7->fields.combatFrames;
      ++v8;
    }
    while ( (__int64)v8 < (int)combatFrames );
  }
}

