// Function: _0
// Signature: private void <AddZoneCargo>g__Add|625_0(string id, int count, ref GameWorld.<>c__DisplayClass625_0 ) { }
// Resolved:  0x01062C40 (via va)
// Source:    RVA 0x1062C40, Offset 0x105EC40, VA 0x1062C40

void `Cordon.Domain.GameWorld$$<AddZoneCargo>g__Add|625_0`(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        int32_t count,
        Cordon_Domain_GameWorld___c__DisplayClass625_0_o *a4,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Container_o *box; // x8
  Cordon_Domain_Bag_o *bag; // x22
  Cordon_Domain_Catalog_o *v12; // x23
  System_Func_string__o *v13; // x24
  Il2CppObject *value; // [xsp+18h] [xbp-38h] BYREF

  v8 = this;
  if ( (byte_20774DB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    sub_CB6B1C(&StringLiteral_6685);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20774DB = 1;
  }
  Catalog = v8->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_13;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_13;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (Il2CppObject *)id,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
    return;
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.EconomyRules$$Tradable((Cordon_Domain_ItemDef_o *)value, nullptr);
  if ( ((unsigned __int8)this & 1) == 0 )
    return;
  box = a4->fields.box;
  if ( box == nullptr || value == nullptr )
LABEL_13:
    sub_CB6D80(this);
  bag = box->fields.bag;
  v12 = v8->fields.Catalog;
  if ( System.String$$op_Equality((System_String_o *)value[2].klass, (System_String_o *)StringLiteral_6685, nullptr) )
    count = Cordon.Domain.AmmoPackRules$$GeneratedRounds((Cordon_Domain_ItemDef_o *)value, count, nullptr);
  v13 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
  System.Func<object>$$.ctor(v13, v8, Method$Cordon.Domain.GameWorld.NextId(), 0);
  Cordon.Domain.Inventory$$Add(bag, v12, id, count, v13, 1.0, 0, (System_String_o *)StringLiteral_1, 0, nullptr);
}

