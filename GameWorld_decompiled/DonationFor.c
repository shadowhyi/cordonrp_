// Function: DonationFor
// Signature: private ProductionDonation DonationFor(ProductionOrder o, Player p) { }
// Resolved:  0x010962B0 (via va)
// Source:    RVA 0x10962B0, Offset 0x10922B0, VA 0x10962B0

Cordon_Domain_ProductionDonation_o *Cordon.Domain.GameWorld$$DonationFor(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1207_0_o *v6; // x21
  __int64 v7; // x0
  System_Collections_Generic_List_ProductionDonation__o *donations; // x19
  System_Func_TSource__bool__o *v9; // x20

  if ( (byte_207728D & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<ProductionDonation>());
    sub_CB6B1C(&System.Func<ProductionDonation, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1207_0.<DonationFor>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1207_0_TypeInfo`);
    byte_207728D = 1;
  }
  v6 = (Cordon_Domain_GameWorld___c__DisplayClass1207_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1207_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1207_0$$.ctor`(v6, nullptr);
  if ( v6 == nullptr || (v6->fields.p = p, sub_CB6AC8(&v6->fields, p), o == nullptr) )
    sub_CB6D80(v7);
  donations = o->fields.donations;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionDonation, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v6,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1207_0.<DonationFor>b__0()`,
    0);
  return (Cordon_Domain_ProductionDonation_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                                 (System_Collections_Generic_IEnumerable_TSource__o *)donations,
                                                 v9,
                                                 (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<ProductionDonation>());
}

