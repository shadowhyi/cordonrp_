// Function: ScienceSale
// Signature: private bool ScienceSale(Player p, Stack s) { }
// Resolved:  0x01069920 (via va)
// Source:    RVA 0x1069920, Offset 0x1065920, VA 0x1069920

bool Cordon.Domain.GameWorld$$ScienceSale(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1471_0_o *v7; // x21
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1471_0_Fields *p_fields; // x20
  Cordon_Domain_GameWorld_o *v10; // x0
  const MethodInfo *v11; // x2
  long double v12; // q0
  Cordon_Domain_Stack_o *v13; // x22
  Cordon_Domain_ScienceRecord_array *scienceEntries; // x8
  Cordon_Domain_GameWorld_c *v15; // x0
  System_Collections_Generic_IEnumerable_TSource__o *ScienceRecipes; // x22
  System_Func_TSource__bool__o *v17; // x23
  const MethodInfo *v18; // x1
  Cordon_Domain_Catalog_o *Catalog; // x9
  const MethodInfo *v21; // x1
  Il2CppObject *v22; // x19
  long double v23; // q0

  if ( (byte_2077354 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<GameWorld.ScienceRecipe>());
    sub_CB6B1C(&System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1471_0.<ScienceSale>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1471_0_TypeInfo`);
    byte_2077354 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1471_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1471_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1471_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_23;
  v7->fields.s = s;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, s);
  if ( !Cordon.Domain.GameWorld$$Scientist(v10, p, v11) )
    return false;
  v13 = p_fields->s;
  if ( p_fields->s == nullptr )
    return false;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
  scienceEntries = v13->fields.scienceEntries;
  if ( scienceEntries == nullptr )
LABEL_23:
    sub_CB6D80(Items);
  if ( scienceEntries->max_length == 0 && v13->fields.sciencePassport == nullptr )
  {
    v15 = Cordon.Domain.GameWorld_TypeInfo;
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v12);
      v15 = Cordon.Domain.GameWorld_TypeInfo;
    }
    ScienceRecipes = (System_Collections_Generic_IEnumerable_TSource__o *)v15->static_fields->ScienceRecipes;
    v17 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<GameWorld.ScienceRecipe, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v17,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1471_0.<ScienceSale>b__0()`,
      0);
    if ( !System.Linq.Enumerable$$Any<object>_19928772(
            ScienceRecipes,
            v17,
            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<GameWorld.ScienceRecipe>()) )
    {
      Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                           this,
                                                                           v18);
      if ( ((unsigned __int8)Items & 1) == 0 )
        return false;
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr )
        goto LABEL_23;
      if ( p_fields->s == nullptr )
        goto LABEL_23;
      Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
      if ( Items == nullptr )
        goto LABEL_23;
      v22 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
              Items,
              (Il2CppObject *)p_fields->s->fields.itemId,
              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v23);
      return Cordon.Domain.GameWorld$$Biological((Cordon_Domain_ItemDef_o *)v22, v21);
    }
  }
  return true;
}

