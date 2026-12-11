// Function: HasPersonalParts
// Signature: private bool HasPersonalParts(Player p, ProductionOrder o) { }
// Resolved:  0x010959E8 (via va)
// Source:    RVA 0x10959E8, Offset 0x10919E8, VA 0x10959E8

bool Cordon.Domain.GameWorld$$HasPersonalParts(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1205_0_o *v7; // x19
  __int64 v8; // x0
  long double v9; // q0
  Cordon_Domain_ProductionOrder_o *v10; // x8
  System_String_o *faction; // x20
  System_String_o *recipe; // x21
  System_Collections_Generic_Dictionary_string__int__o *v13; // x20
  System_Func_TSource__bool__o *v14; // x21

  if ( (byte_207728B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1205_0.<HasPersonalParts>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1205_0_TypeInfo`);
    byte_207728B = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1205_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1205_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1205_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr
    || (v7->fields.__4__this = this,
        sub_CB6AC8(&v7->fields, this),
        v7->fields.o = o,
        sub_CB6AC8(&v7->fields.o, o),
        v7->fields.p = p,
        *(__n128 *)&v9 = sub_CB6AC8(&v7->fields.p, p),
        (v10 = v7->fields.o) == nullptr) )
  {
    sub_CB6D80(v8);
  }
  faction = v10->fields.faction;
  recipe = v10->fields.recipe;
  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v13 = Cordon.Domain.ProductionRules$$Materials(faction, recipe, nullptr);
  v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, int>, bool>$$.ctor(
    v14,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1205_0.<HasPersonalParts>b__0()`,
    0);
  return System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
           (System_Collections_Generic_IEnumerable_TSource__o *)v13,
           v14,
           (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
}

