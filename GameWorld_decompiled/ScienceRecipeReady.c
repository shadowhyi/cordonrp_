// Function: ScienceRecipeReady
// Signature: private bool ScienceRecipeReady(Player p, GameWorld.ScienceRecipe r) { }
// Resolved:  0x010A7D4C (via va)
// Source:    RVA 0x10A7D4C, Offset 0x10A3D4C, VA 0x10A7D4C

bool Cordon.Domain.GameWorld$$ScienceRecipeReady(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_GameWorld_ScienceRecipe_o *r,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8

  v6 = this;
  if ( (byte_2077362 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    byte_2077362 = 1;
  }
  Catalog = v6->fields.Catalog;
  if ( Catalog != nullptr && r != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
    if ( this != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                                            (System_Collections_Generic_Dictionary_object__object__o *)this,
                                            (Il2CppObject *)r->fields.output,
                                            (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
      if ( ((unsigned __int8)this & 1) == 0 )
        return false;
      if ( p != nullptr )
      {
        if ( p->fields.money < r->fields.fee
          || Cordon.Domain.Inventory$$Count(p->fields.bag, r->fields.inputA, nullptr) < r->fields.countA )
        {
          return false;
        }
        return Cordon.Domain.Inventory$$Count(p->fields.bag, r->fields.inputB, nullptr) >= r->fields.countB;
      }
    }
  }
  sub_CB6D80(this);
}

