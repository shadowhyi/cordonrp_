// Function: ArmorEffects
// Signature: private ArmorUpgradeEffects ArmorEffects(Player p, string id) { }
// Resolved:  0x010A8E74 (via va)
// Source:    RVA 0x10A8E74, Offset 0x10A4E74, VA 0x10A8E74

Cordon_Domain_ArmorUpgradeEffects_o *Cordon.Domain.GameWorld$$ArmorEffects(
        Cordon_Domain_ArmorUpgradeEffects_o *__return_ptr retstr,
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v7; // x20
  Cordon_Domain_ArmorUpgradeEffects_o *result; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_ArmorUpgradeEffects_o *v11; // x21
  Il2CppObject *v12; // x0
  Cordon_Domain_ArmorUpgradeEffects_o src; // [xsp+8h] [xbp-A8h] BYREF

  v7 = this;
  if ( (byte_207737B & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_207737B = 1;
  }
  result = (Cordon_Domain_ArmorUpgradeEffects_o *)Cordon.Domain.GameWorld$$ArmorStack(this, p, id, method);
  if ( result != nullptr )
  {
    Catalog = v7->fields.Catalog;
    if ( Catalog == nullptr
      || (v11 = result, (result = (Cordon_Domain_ArmorUpgradeEffects_o *)Catalog->fields.Items) == nullptr) )
    {
      sub_CB6D80(result);
    }
    v12 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)result,
            *(Il2CppObject **)&v11->fields.explosion,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    Cordon.Domain.ArmorUpgradeRules$$Read(
      &src,
      (Cordon_Domain_ItemDef_o *)v12,
      *(System_String_array **)&v11[1].fields.burn,
      nullptr);
    return (Cordon_Domain_ArmorUpgradeEffects_o *)memcpy(retstr, &src, sizeof(Cordon_Domain_ArmorUpgradeEffects_o));
  }
  else
  {
    *(_QWORD *)&retstr->fields.slots = 0;
    *(_OWORD *)&retstr->fields.psi = 0u;
    *(_OWORD *)&retstr->fields.ballistic = 0u;
    *(_OWORD *)&retstr->fields.weight = 0u;
    *(_OWORD *)&retstr->fields.health = 0u;
    *(_OWORD *)&retstr->fields.wearAnomaly = 0u;
    *(_OWORD *)&retstr->fields.weaponCadence = 0u;
    *(_OWORD *)&retstr->fields.burn = 0u;
  }
  return result;
}

