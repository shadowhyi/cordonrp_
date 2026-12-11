// Function: ProductionComplete
// Signature: private bool ProductionComplete(ProductionOrder o) { }
// Resolved:  0x01093D68 (via va)
// Source:    RVA 0x1093D68, Offset 0x108FD68, VA 0x1093D68

bool Cordon.Domain.GameWorld$$ProductionComplete(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1183_0_o *v5; // x19
  __int64 v6; // x0
  long double v7; // q0
  Cordon_Domain_ProductionOrder_o *v8; // x8
  System_String_o *faction; // x20
  System_String_o *recipe; // x21
  System_Collections_Generic_Dictionary_string__int__o *v11; // x20
  System_Func_TSource__bool__o *v12; // x21

  if ( (byte_2077277 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.All<KeyValuePair<string, int>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1183_0.<ProductionComplete>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1183_0_TypeInfo`);
    byte_2077277 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1183_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1183_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1183_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields, this),
        v5->fields.o = o,
        *(__n128 *)&v7 = sub_CB6AC8(&v5->fields.o, o),
        (v8 = v5->fields.o) == nullptr) )
  {
    sub_CB6D80(v6);
  }
  faction = v8->fields.faction;
  recipe = v8->fields.recipe;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  v11 = Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
  v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, int>, bool>$$.ctor(
    v12,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1183_0.<ProductionComplete>b__0()`,
    0);
  return System.Linq.Enumerable$$All<KeyValuePair<object, int>>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v11,
           v12,
           (const MethodInfo_12FE46C *)Method$System.Linq.Enumerable.All<KeyValuePair<string, int>>());
}

