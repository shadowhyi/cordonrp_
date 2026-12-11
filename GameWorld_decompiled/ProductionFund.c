// Function: ProductionFund
// Signature: private int ProductionFund(ProductionOrder o, int rate) { }
// Resolved:  0x01093AAC (via va)
// Source:    RVA 0x1093AAC, Offset 0x108FAAC, VA 0x1093AAC

int32_t Cordon.Domain.GameWorld$$ProductionFund(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        int32_t rate,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1180_0_o *v7; // x20
  __int64 v8; // x0
  long double v9; // q0
  System_String_o *recipe; // x19
  System_String_o *faction; // x21
  System_Collections_Generic_Dictionary_string__int__o *v12; // x19
  System_Func_TSource__int__o *v13; // x21

  if ( (byte_2077274 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<KeyValuePair<string, int>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, int>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1180_0.<ProductionFund>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1180_0_TypeInfo`);
    byte_2077274 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1180_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1180_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1180_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.__4__this = this, *(__n128 *)&v9 = sub_CB6AC8(&v7->fields, this),
                                     v7->fields.rate = rate,
                                     o == nullptr) )
  {
    sub_CB6D80(v8);
  }
  faction = o->fields.faction;
  recipe = o->fields.recipe;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v12 = Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
  v13 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, int>_TypeInfo);
  System.Func<KeyValuePair<object, int>, int>$$.ctor(
    v13,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1180_0.<ProductionFund>b__0()`,
    0);
  return System.Linq.Enumerable$$Sum<KeyValuePair<object, int>>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v12,
           v13,
           (const MethodInfo_131EA28 *)Method$System.Linq.Enumerable.Sum<KeyValuePair<string, int>>());
}

