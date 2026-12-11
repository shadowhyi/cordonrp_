// Function: AuctionViews
// Signature: private AuctionLotView[] AuctionViews(Player p) { }
// Resolved:  0x0106FB4C (via va)
// Source:    RVA 0x106FB4C, Offset 0x106BB4C, VA 0x106FB4C

Cordon_Domain_AuctionLotView_array *Cordon.Domain.GameWorld$$AuctionViews(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass746_0_o *v5; // x19
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_IEnumerable_TSource__o *lots; // x20
  System_Func_TSource__bool__o *v10; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x20
  System_Func_TSource__TResult__o *v12; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v13; // x0

  if ( (byte_207713B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<AuctionLot, AuctionLotView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AuctionLotView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<AuctionLot>());
    sub_CB6B1C(&System.Func<AuctionLot, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AuctionLot, AuctionLotView>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass746_0.<AuctionViews>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass746_0.<AuctionViews>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass746_0_TypeInfo`);
    byte_207713B = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass746_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass746_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass746_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.p = p,
        sub_CB6AC8(&v5->fields, p),
        v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields.__4__this, this),
        (State = this->fields.State) == nullptr)
    || (finance = State->fields.finance) == nullptr )
  {
    sub_CB6D80(v6);
  }
  lots = (System_Collections_Generic_IEnumerable_TSource__o *)finance->fields.lots;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AuctionLot, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v10,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass746_0.<AuctionViews>b__0()`,
    0);
  v11 = System.Linq.Enumerable$$Where<object>(
          lots,
          v10,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AuctionLot>());
  v12 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AuctionLot, AuctionLotView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v12,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass746_0.<AuctionViews>b__1()`,
    0);
  v13 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v11,
                                                               v12,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<AuctionLot, AuctionLotView>());
  return (Cordon_Domain_AuctionLotView_array *)System.Linq.Enumerable$$ToArray<object>(
                                                 v13,
                                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AuctionLotView>());
}

