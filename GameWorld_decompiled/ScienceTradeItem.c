// Function: ScienceTradeItem
// Signature: public static bool ScienceTradeItem(string id, bool researchFlash) { }
// Resolved:  0x010A73B4 (via va)
// Source:    RVA 0x10A73B4, Offset 0x10A33B4, VA 0x10A73B4

bool Cordon.Domain.GameWorld$$ScienceTradeItem(System_String_o *id, bool researchFlash, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1467_0_o *v5; // x22
  System_String_o *v6; // x0
  System_String_o **p_id; // x19
  long double v8; // q0
  Cordon_Domain_GameWorld_c *v9; // x0
  System_Collections_Generic_IEnumerable_TSource__o *ScienceRecipes; // x20
  System_Func_TSource__bool__o *v11; // x21

  if ( (byte_2077351 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<GameWorld.ScienceRecipe>());
    sub_CB6B1C(&System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1467_0.<ScienceTradeItem>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1467_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8885);
    byte_2077351 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1467_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1467_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1467_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.id = id;
    p_id = &v5->fields.id;
    *(__n128 *)&v8 = sub_CB6AC8(&v5->fields, id);
    if ( researchFlash )
      return true;
    v9 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v8);
      v9 = Cordon.Domain.GameWorld_TypeInfo;
    }
    ScienceRecipes = (System_Collections_Generic_IEnumerable_TSource__o *)v9->static_fields->ScienceRecipes;
    v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v11,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1467_0.<ScienceTradeItem>b__0()`,
      0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           ScienceRecipes,
           v11,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<GameWorld.ScienceRecipe>()) )
    {
      return true;
    }
    if ( System.String$$IsNullOrEmpty(*p_id, nullptr) )
      return false;
    v6 = *p_id;
    if ( *p_id != nullptr )
      return System.String$$StartsWith_26007228(v6, (System_String_o *)StringLiteral_8885, 4, nullptr);
  }
  sub_CB6D80(v6);
}

