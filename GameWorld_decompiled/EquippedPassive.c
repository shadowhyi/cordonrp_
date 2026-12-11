// Function: EquippedPassive
// Signature: private ArmorUpgradeEffects EquippedPassive(Player p) { }
// Resolved:  0x010252DC (via va)
// Source:    RVA 0x10252DC, Offset 0x10212DC, VA 0x10252DC

Cordon_Domain_ArmorUpgradeEffects_o *Cordon.Domain.GameWorld$$EquippedPassive(
        Cordon_Domain_ArmorUpgradeEffects_o *__return_ptr retstr,
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  const MethodInfo *v4; // x3
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v8; // x3
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_GameWorld_o *v10; // x22
  Il2CppObject *v11; // x0
  Cordon_Domain_Catalog_o *v12; // x8
  Cordon_Domain_GameWorld_o *v13; // x21
  Il2CppObject *v14; // x0
  Cordon_Domain_ArmorUpgradeEffects_o v16; // [xsp+0h] [xbp-320h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o e; // [xsp+78h] [xbp-2A8h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o v18; // [xsp+F0h] [xbp-230h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o src; // [xsp+168h] [xbp-1B8h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o dest; // [xsp+1E0h] [xbp-140h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o v21; // [xsp+260h] [xbp-C0h] BYREF

  v6 = this;
  if ( (byte_207737C & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_207737C = 1;
  }
  memset(&v21, 0, sizeof(v21));
  memset(&dest, 0, sizeof(dest));
  if ( p == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArmorStack(this, p, p->fields.armor, v4);
  if ( this != nullptr )
  {
    Catalog = v6->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_13;
    v10 = this;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
    if ( this == nullptr )
      goto LABEL_13;
    v11 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)this,
            &v10->fields.combatFrames->obj,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    Cordon.Domain.ArmorUpgradeRules$$Read(
      &src,
      (Cordon_Domain_ItemDef_o *)v11,
      (System_String_array *)v10->fields.PreviewPlayerAirborne,
      nullptr);
    memcpy(&dest, &src, sizeof(dest));
    Cordon.Domain.ArmorUpgradeEffects$$Passive(&v18, &dest, *(float *)&v10->fields.PreviewMovement, nullptr);
    memcpy(&e, &v18, sizeof(e));
    Cordon.Domain.ArmorUpgradeEffects$$Add(&v21, &e, nullptr);
  }
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArmorStack(this, p, p->fields.helmet, v8);
  if ( this != nullptr )
  {
    v12 = v6->fields.Catalog;
    if ( v12 != nullptr )
    {
      v13 = this;
      this = (Cordon_Domain_GameWorld_o *)v12->fields.Items;
      if ( this != nullptr )
      {
        v14 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                (System_Collections_Generic_Dictionary_object__object__o *)this,
                &v13->fields.combatFrames->obj,
                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        Cordon.Domain.ArmorUpgradeRules$$Read(
          &src,
          (Cordon_Domain_ItemDef_o *)v14,
          (System_String_array *)v13->fields.PreviewPlayerAirborne,
          nullptr);
        memcpy(&dest, &src, sizeof(dest));
        Cordon.Domain.ArmorUpgradeEffects$$Passive(&v18, &dest, *(float *)&v13->fields.PreviewMovement, nullptr);
        memcpy(&v16, &v18, sizeof(v16));
        Cordon.Domain.ArmorUpgradeEffects$$Add(&v21, &v16, nullptr);
        return (Cordon_Domain_ArmorUpgradeEffects_o *)memcpy(retstr, &v21, sizeof(Cordon_Domain_ArmorUpgradeEffects_o));
      }
    }
LABEL_13:
    sub_CB6D80(this);
  }
  return (Cordon_Domain_ArmorUpgradeEffects_o *)memcpy(retstr, &v21, sizeof(Cordon_Domain_ArmorUpgradeEffects_o));
}

