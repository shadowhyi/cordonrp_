// Function: TradeResearchViewFor
// Signature: private TradeResearchView[] TradeResearchViewFor(Player p) { }
// Resolved:  0x0107E9AC (via va)
// Source:    RVA 0x107E9AC, Offset 0x107A9AC, VA 0x107E9AC

Cordon_Domain_TradeResearchView_array *Cordon.Domain.GameWorld$$TradeResearchViewFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1048_0_o *v5; // x19
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *research; // x20
  System_Func_TSource__bool__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x20
  System_Func_TSource__TResult__o *v12; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0

  if ( (byte_2077210 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<TradeResearchOrder, TradeResearchView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<TradeResearchView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<TradeResearchOrder>());
    sub_CB6B1C(&System.Func<TradeResearchOrder, TradeResearchView>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeResearchOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1048_0.<TradeResearchViewFor>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1048_0.<TradeResearchViewFor>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1048_0_TypeInfo`);
    byte_2077210 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1048_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1048_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1048_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.p = p,
        sub_CB6AC8(&v5->fields, p),
        v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields.__4__this, this),
        (State = this->fields.State) == nullptr)
    || (tradeCommerce = State->fields.tradeCommerce) == nullptr )
  {
    sub_CB6D80(v6);
  }
  research = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.research;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeResearchOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v10,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1048_0.<TradeResearchViewFor>b__0()`,
    0);
  v11 = System.Linq.Enumerable$$Where<object>(
          research,
          v10,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<TradeResearchOrder>());
  v12 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<TradeResearchOrder, TradeResearchView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v12,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1048_0.<TradeResearchViewFor>b__1()`,
    0);
  v13 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v11,
                                                               v12,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<TradeResearchOrder, TradeResearchView>());
  return (Cordon_Domain_TradeResearchView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                    v13,
                                                    (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<TradeResearchView>());
}

