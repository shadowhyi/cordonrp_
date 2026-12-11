// Function: ArtifactContractItem
// Signature: private bool ArtifactContractItem(Player p, Stack s, string item) { }
// Resolved:  0x0108AA6C (via va)
// Source:    RVA 0x108AA6C, Offset 0x1086A6C, VA 0x108AA6C

bool Cordon.Domain.GameWorld$$ArtifactContractItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        System_String_o *item,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1085_0_o *v9; // x20
  System_Collections_Generic_Dictionary_string__int__o *IsSaleable; // x0
  Cordon_Domain_Stack_o **p_s; // x22
  Cordon_Domain_Stack_o *v12; // x8
  const MethodInfo *v13; // x4
  Cordon_Domain_Stack_o *v14; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x9
  const MethodInfo *v17; // x2
  const MethodInfo *v18; // x2
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x21
  System_Func_TSource__bool__o *v22; // x22
  Cordon_Domain_WorldState_o *v24; // x8
  Cordon_Domain_TradeCommerceState_o *v25; // x8
  System_Collections_Generic_IEnumerable_TSource__o *research; // x19
  System_Func_TSource__bool__o *v27; // x21

  if ( (byte_207722C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TradeResearchOrder>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeResearchOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1085_0.<ArtifactContractItem>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1085_0.<ArtifactContractItem>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1085_0_TypeInfo`);
    byte_207722C = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1085_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1085_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1085_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_27;
  v9->fields.p = p;
  sub_CB6AC8(&v9->fields, p);
  v9->fields.s = s;
  p_s = &v9->fields.s;
  sub_CB6AC8(&v9->fields.s, s);
  v12 = v9->fields.s;
  if ( v12 != nullptr )
  {
    IsSaleable = (System_Collections_Generic_Dictionary_string__int__o *)System.String$$op_Inequality(
                                                                           v12->fields.itemId,
                                                                           item,
                                                                           nullptr);
    if ( ((unsigned __int8)IsSaleable & 1) != 0 )
    {
LABEL_22:
      LOBYTE(v12) = 0;
      return (unsigned __int8)v12 & 1;
    }
    v14 = *p_s;
    if ( *p_s != nullptr )
    {
      if ( v14->fields.count != 1 )
        goto LABEL_22;
      if ( v14->fields.artifactSelection != 0 )
        goto LABEL_22;
      if ( v14->fields.tradeFunded )
        goto LABEL_22;
      if ( v14->fields.unitCost > 0 )
        goto LABEL_22;
      IsSaleable = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$IsSaleable(
                                                                             this,
                                                                             v9->fields.p,
                                                                             v14,
                                                                             1,
                                                                             v13);
      if ( ((unsigned __int8)IsSaleable & 1) == 0 )
        goto LABEL_22;
      State = this->fields.State;
      if ( State != nullptr )
      {
        tradeCommerce = State->fields.tradeCommerce;
        if ( tradeCommerce != nullptr && *p_s != nullptr )
        {
          IsSaleable = tradeCommerce->fields.listings;
          if ( IsSaleable != nullptr )
          {
            if ( System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)IsSaleable,
                   (Il2CppObject *)(*p_s)->fields.instanceId,
                   (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey()) )
            {
              goto LABEL_22;
            }
            IsSaleable = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$MaxArtifactCharges(
                                                                                   this,
                                                                                   item,
                                                                                   v17);
            if ( (int)IsSaleable >= 1 )
            {
              IsSaleable = (System_Collections_Generic_Dictionary_string__int__o *)Cordon.Domain.GameWorld$$ArtifactCharges(
                                                                                     this,
                                                                                     *p_s,
                                                                                     v18);
              if ( (int)IsSaleable < 1 )
                goto LABEL_22;
            }
            v19 = this->fields.State;
            if ( v19 != nullptr )
            {
              merchantEconomy = v19->fields.merchantEconomy;
              if ( merchantEconomy != nullptr )
              {
                sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
                v22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v22,
                  v9,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1085_0.<ArtifactContractItem>b__0()`,
                  0);
                IsSaleable = (System_Collections_Generic_Dictionary_string__int__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                                       sales,
                                                                                       v22,
                                                                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>());
                if ( ((unsigned __int8)IsSaleable & 1) != 0 )
                  goto LABEL_22;
                v24 = this->fields.State;
                if ( v24 != nullptr )
                {
                  v25 = v24->fields.tradeCommerce;
                  if ( v25 != nullptr )
                  {
                    research = (System_Collections_Generic_IEnumerable_TSource__o *)v25->fields.research;
                    v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeResearchOrder, bool>_TypeInfo);
                    System.Func<object, bool>$$.ctor(
                      v27,
                      v9,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1085_0.<ArtifactContractItem>b__1()`,
                      0);
                    LOBYTE(v12) = !System.Linq.Enumerable$$Any<object>_19928772(
                                     research,
                                     v27,
                                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TradeResearchOrder>());
                    return (unsigned __int8)v12 & 1;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_27:
    sub_CB6D80(IsSaleable);
  }
  return (unsigned __int8)v12 & 1;
}

