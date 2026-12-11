// Function: WholesaleQuote
// Signature: private bool WholesaleQuote(Player buyer, string seller, TradeGroup g) { }
// Resolved:  0x01079C8C (via va)
// Source:    RVA 0x1079C8C, Offset 0x1075C8C, VA 0x1079C8C

bool Cordon.Domain.GameWorld$$WholesaleQuote(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *buyer,
        System_String_o *seller,
        Cordon_Domain_Economy_TradeGroup_o *g,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass827_0_o *v9; // x22
  __int64 v10; // x0
  Cordon_Domain_Economy_TradeGroup_o *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *members_k__BackingField; // x19
  System_Func_TSource__bool__o *v13; // x20

  if ( (byte_2077178 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<Stack>());
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass827_0.<WholesaleQuote>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass827_0_TypeInfo`);
    byte_2077178 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass827_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass827_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass827_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    sub_CB6D80(v10);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields, this);
  v9->fields.buyer = buyer;
  sub_CB6AC8(&v9->fields.buyer, buyer);
  v9->fields.seller = seller;
  sub_CB6AC8(&v9->fields.seller, seller);
  v9->fields.g = g;
  sub_CB6AC8(&v9->fields.g, g);
  v11 = v9->fields.g;
  if ( v11 == nullptr )
    return false;
  members_k__BackingField = (System_Collections_Generic_IEnumerable_TSource__o *)v11->fields._members_k__BackingField;
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v13,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass827_0.<WholesaleQuote>b__0()`,
    0);
  return System.Linq.Enumerable$$All<object>(
           members_k__BackingField,
           v13,
           (const MethodInfo_12FF35C *)Method$System.Linq.Enumerable.All<Stack>());
}

