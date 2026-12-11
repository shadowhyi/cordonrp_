// Function: ProtectionItem
// Signature: private ProtectionPiece ProtectionItem(Stack s) { }
// Resolved:  0x00FB2998 (via va)
// Source:    RVA 0xFB2998, Offset 0xFAE998, VA 0xFB2998

Cordon_Domain_ProtectionPiece_o *Cordon.Domain.GameWorld$$ProtectionItem(
        Cordon_Domain_ProtectionPiece_o *__return_ptr retstr,
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v5; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v8; // x8
  Cordon_Domain_ItemDef_o *v9; // x21
  float condition; // s8
  int32_t ballisticUpgrade; // w22
  int32_t anomalyUpgrade; // w23
  Il2CppObject *v13; // x0
  Cordon_Domain_ProtectionPiece_o *result; // x0
  Cordon_Domain_ArmorUpgradeEffects_o v15; // [xsp+0h] [xbp-140h] BYREF
  Cordon_Domain_ArmorUpgradeEffects_o src; // [xsp+78h] [xbp-C8h] BYREF

  v5 = this;
  if ( (byte_2076FB4 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_2076FB4 = 1;
  }
  if ( s == nullptr )
    return (Cordon_Domain_ProtectionPiece_o *)memset(retstr, 0, sizeof(Cordon_Domain_ProtectionPiece_o));
  Catalog = v5->fields.Catalog;
  if ( Catalog == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)s->fields.itemId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item()),
        (v8 = v5->fields.Catalog) == nullptr)
    || (v9 = (Cordon_Domain_ItemDef_o *)this, (this = (Cordon_Domain_GameWorld_o *)v8->fields.Items) == nullptr) )
  {
    sub_CB6D80(this);
  }
  condition = s->fields.condition;
  ballisticUpgrade = s->fields.ballisticUpgrade;
  anomalyUpgrade = s->fields.anomalyUpgrade;
  v13 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)s->fields.itemId,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  Cordon.Domain.ArmorUpgradeRules$$Read(&src, (Cordon_Domain_ItemDef_o *)v13, s->fields.armorUpgrades, nullptr);
  memset(retstr, 0, sizeof(Cordon_Domain_ProtectionPiece_o));
  memcpy(&v15, &src, sizeof(v15));
  Cordon.Domain.ProtectionPiece$$.ctor(retstr, v9, condition, ballisticUpgrade, anomalyUpgrade, &v15, nullptr);
  return result;
}

