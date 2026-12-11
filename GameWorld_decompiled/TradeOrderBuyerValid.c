// Function: TradeOrderBuyerValid
// Signature: private bool TradeOrderBuyerValid(TradeStockOrder o) { }
// Resolved:  0x0107C588 (via va)
// Source:    RVA 0x107C588, Offset 0x1078588, VA 0x107C588

bool Cordon.Domain.GameWorld$$TradeOrderBuyerValid(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass854_0_o *v5; // x21
  _BOOL8 IsMerchantHuman; // x0
  Cordon_Domain_TradeStockOrder_o **p_o; // x20
  const MethodInfo *v8; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_buyer; // x22
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x2
  Cordon_Domain_TradeStockOrder_o *v13; // x8
  const MethodInfo *v14; // x3
  Cordon_Domain_Bag_o *goods; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x19
  System_Func_TSource__bool__o *v17; // x20
  Cordon_Domain_Bag_o *v19; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v20; // x23
  System_Func_TSource__bool__o *v21; // x24
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x3
  System_String_o *v24; // x0
  Cordon_Domain_TradeStockOrder_o *v25; // x8
  const MethodInfo *v26; // x2

  if ( (byte_207718D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass854_0.<TradeOrderBuyerValid>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass854_0.<TradeOrderBuyerValid>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass854_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_1);
    byte_207718D = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass854_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass854_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass854_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_34;
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields, this);
  v5->fields.o = o;
  p_o = &v5->fields.o;
  sub_CB6AC8(&v5->fields.o, o);
  if ( v5->fields.o == nullptr )
    goto LABEL_34;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, v5->fields.o->fields.buyer, v8);
  v5->fields.buyer = Player;
  p_buyer = &v5->fields.buyer;
  sub_CB6AC8(&v5->fields.buyer, Player);
  IsMerchantHuman = Cordon.Domain.GameWorld$$WholesaleOrder(this, v5->fields.o, v11);
  if ( IsMerchantHuman )
  {
    v13 = *p_o;
    if ( *p_o == nullptr )
      goto LABEL_34;
    if ( v13->fields.account && *p_buyer != nullptr )
    {
      IsMerchantHuman = System.String$$op_Equality((*p_buyer)->fields.faction, v13->fields.buyerFaction, nullptr);
      if ( IsMerchantHuman )
      {
        if ( *p_o == nullptr )
          goto LABEL_34;
        IsMerchantHuman = Cordon.Domain.GameWorld$$WholesaleBuyer(this, *p_buyer, (*p_o)->fields.sellerFaction, v14);
        if ( IsMerchantHuman )
        {
          if ( *p_o == nullptr )
            goto LABEL_34;
          IsMerchantHuman = System.String$$op_Equality(
                              (*p_o)->fields.courier,
                              (System_String_o *)StringLiteral_1,
                              nullptr);
          if ( IsMerchantHuman )
          {
            if ( *p_o != nullptr )
            {
              goods = (*p_o)->fields.goods;
              if ( goods != nullptr )
              {
                items = (System_Collections_Generic_IEnumerable_TSource__o *)goods->fields.items;
                v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v17,
                  v5,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass854_0.<TradeOrderBuyerValid>b__0()`,
                  0);
                return System.Linq.Enumerable$$All<object>(
                         items,
                         v17,
                         (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<Stack>());
              }
            }
LABEL_34:
            sub_CB6D80(IsMerchantHuman);
          }
        }
      }
    }
    return false;
  }
  if ( *p_buyer == nullptr )
    return false;
  IsMerchantHuman = Cordon.Domain.GameWorld$$IsMerchantHuman(
                      (Cordon_Domain_GameWorld_o *)IsMerchantHuman,
                      *p_buyer,
                      v12);
  if ( !IsMerchantHuman )
    return false;
  if ( *p_o == nullptr )
    goto LABEL_34;
  v19 = (*p_o)->fields.goods;
  if ( v19 == nullptr )
    goto LABEL_34;
  v20 = (System_Collections_Generic_IEnumerable_TSource__o *)v19->fields.items;
  v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v21,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass854_0.<TradeOrderBuyerValid>b__1()`,
    0);
  IsMerchantHuman = System.Linq.Enumerable$$All<object>(
                      v20,
                      v21,
                      (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<Stack>());
  if ( !IsMerchantHuman )
    return false;
  if ( *p_o == nullptr )
    goto LABEL_34;
  IsMerchantHuman = Cordon.Domain.GameWorld$$TradeAudience(
                      (Cordon_Domain_GameWorld_o *)IsMerchantHuman,
                      *p_buyer,
                      (*p_o)->fields.sellerFaction,
                      v22);
  if ( !IsMerchantHuman )
    return false;
  if ( *p_buyer == nullptr || *p_o == nullptr )
    goto LABEL_34;
  v24 = Cordon.Domain.GameWorld$$Relation(this, (*p_buyer)->fields.faction, (*p_o)->fields.sellerFaction, v23);
  IsMerchantHuman = System.String$$op_Inequality(v24, (System_String_o *)StringLiteral_10412, nullptr);
  if ( !IsMerchantHuman )
    return false;
  v25 = *p_o;
  if ( *p_o == nullptr )
    goto LABEL_34;
  if ( v25->fields.account )
  {
    if ( *p_buyer == nullptr )
      goto LABEL_34;
    if ( System.String$$op_Equality((*p_buyer)->fields.faction, v25->fields.buyerFaction, nullptr) )
      return Cordon.Domain.GameWorld$$TradeCanManage(this, *p_buyer, v26);
    return false;
  }
  return true;
}

