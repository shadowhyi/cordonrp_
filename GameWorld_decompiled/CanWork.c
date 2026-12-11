// Function: CanWork
// Signature: private bool CanWork(WorkshopOrder o) { }
// Resolved:  0x010902B4 (via va)
// Source:    RVA 0x10902B4, Offset 0x108C2B4, VA 0x10902B4

bool Cordon.Domain.GameWorld$$CanWork(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_WorkshopOrder_o *o,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Player_o *Player; // x21
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  int v13; // w20
  Il2CppObject *v14; // x0
  Cordon_Domain_ArmorUpgradeNodeDef_o *v15; // x0
  int tier; // w8

  v4 = this;
  if ( (byte_207725C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_207725C = 1;
  }
  if ( o != nullptr )
  {
    Player = Cordon.Domain.GameWorld$$FindPlayer(v4, o->fields.technician, method);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FactionTechnician(
                                          (Cordon_Domain_GameWorld_o *)Player,
                                          Player,
                                          v6);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    if ( Player != nullptr )
    {
      if ( !System.String$$op_Equality(Player->fields.faction, o->fields.faction, nullptr)
        || !Cordon.Domain.GameWorld$$Present(v4, Player, v7)
        || !Cordon.Domain.GameWorld$$WorkshopStation(v4, Player, v8)
        || !System.String$$op_Equality(Player->fields.reloadWeapon, (System_String_o *)StringLiteral_1, nullptr)
        || Player->fields.chargeStartedAt > -99.0 )
      {
        return false;
      }
      v10 = Cordon.Domain.ArmorUpgradeRules$$OriginalBranch(o->fields.branch, nullptr);
      if ( !v10 )
        return true;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$WorkshopTier(
                                            (Cordon_Domain_GameWorld_o *)v10,
                                            Player,
                                            v11);
      Catalog = v4->fields.Catalog;
      if ( Catalog != nullptr )
      {
        v13 = (int)this;
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
        if ( this != nullptr )
        {
          v14 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                  (Il2CppObject *)o->fields.itemId,
                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
          v15 = Cordon.Domain.ArmorUpgradeRules$$Node((Cordon_Domain_ItemDef_o *)v14, o->fields.branch, nullptr);
          if ( v15 != nullptr )
            tier = v15->fields.tier;
          else
            tier = 4;
          return v13 >= tier;
        }
      }
    }
  }
  sub_CB6D80(this);
}

