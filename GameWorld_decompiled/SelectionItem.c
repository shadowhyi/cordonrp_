// Function: SelectionItem
// Signature: private Stack SelectionItem(Player p, string instance) { }
// Resolved:  0x010AA664 (via va)
// Source:    RVA 0x10AA664, Offset 0x10A6664, VA 0x10AA664

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$SelectionItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *instance,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1549_0_o *v7; // x20
  Cordon_Domain_Stack_o *result; // x0
  const MethodInfo *v9; // x4
  Cordon_Domain_Stack_o *v10; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  bool v12; // w8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *research; // x22
  System_Func_TSource__bool__o *v16; // x23
  bool v17; // w8
  Cordon_Domain_WorldState_o *v18; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *sales; // x19
  System_Func_TSource__bool__o *v21; // x22
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_2077391 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantSale>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TradeResearchOrder>());
    sub_CB6B1C(&System.Func<MerchantSale, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeResearchOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1549_0.<SelectionItem>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1549_0.<SelectionItem>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1549_0_TypeInfo`);
    byte_2077391 = 1;
  }
  value = nullptr;
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1549_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1549_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1549_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_21;
  v7->fields.p = p;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.instance = instance;
  sub_CB6AC8(&v7->fields.instance, instance);
  result = Cordon.Domain.GameWorld$$Saleable(this, v7->fields.p, v7->fields.instance, 1, v9);
  if ( result == nullptr )
    return result;
  v10 = result;
  if ( result->fields.count != 1 || result->fields.artifactSelection != 0 )
    return nullptr;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_21;
  result = (Cordon_Domain_Stack_o *)Catalog->fields.Artifacts;
  if ( result == nullptr )
    goto LABEL_21;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)result,
          (Il2CppObject *)v10->fields.itemId,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ArtifactAbilityDef>.TryGetValue()) )
    return nullptr;
  v12 = Cordon.Domain.ArtifactSelectionRules$$Eligible((Cordon_Domain_ArtifactAbilityDef_o *)value, nullptr);
  result = nullptr;
  if ( !v12 )
    return result;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_21;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_21;
  research = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.research;
  v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeResearchOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v16,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1549_0.<SelectionItem>b__0()`,
    0);
  v17 = System.Linq.Enumerable$$Any<object>_19928772(
          research,
          v16,
          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TradeResearchOrder>());
  result = nullptr;
  if ( v17 )
    return result;
  v18 = this->fields.State;
  if ( v18 == nullptr || (merchantEconomy = v18->fields.merchantEconomy) == nullptr )
LABEL_21:
    sub_CB6D80(result);
  sales = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.sales;
  v21 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantSale, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v21,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1549_0.<SelectionItem>b__1()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         sales,
         v21,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantSale>()) )
  {
    return nullptr;
  }
  else
  {
    return v10;
  }
}

