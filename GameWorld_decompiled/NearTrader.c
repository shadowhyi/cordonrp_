// Function: NearTrader
// Signature: private bool NearTrader(Player p, string id, out TraderDef trader) { }
// Resolved:  0x010095F0 (via va)
// Source:    RVA 0x10095F0, Offset 0x10055F0, VA 0x10095F0

bool Cordon.Domain.GameWorld$$NearTrader(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        Cordon_Domain_TraderDef_o **trader,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v10; // x1
  const MethodInfo *v11; // x3

  v8 = this;
  if ( (byte_2076FDD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FDD = 1;
  }
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Traders) == nullptr )
    sub_CB6D80(this);
  if ( id != nullptr )
    v10 = (Il2CppObject *)id;
  else
    v10 = (Il2CppObject *)StringLiteral_1;
  return System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           v10,
           (Il2CppObject **)trader,
           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue())
      && Cordon.Domain.GameWorld$$TraderAvailable(v8, p, *trader, v11);
}

