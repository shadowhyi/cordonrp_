// Function: b__1873_0
// Signature: private bool <FacilityReserved>b__1873_0(Stack s) { }
// Resolved:  0x010D5170 (via va)
// Source:    RVA 0x10D5170, Offset 0x10D1170, VA 0x10D5170

bool Cordon.Domain.GameWorld$$<FacilityReserved>b__1873_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8

  v4 = this;
  if ( (byte_207750B & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    byte_207750B = 1;
  }
  State = v4->fields.State;
  if ( State == nullptr
    || (tradeCommerce = State->fields.tradeCommerce) == nullptr
    || s == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.listings) == nullptr )
  {
    sub_CB6D80(this);
  }
  return System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
           (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
           (Il2CppObject *)s->fields.instanceId,
           (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
}

