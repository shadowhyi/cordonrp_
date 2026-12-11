// Function: b__1114_0
// Signature: private string <ClaimFactionAward>b__1114_0(ValueTuple<string, int> x) { }
// Resolved:  0x010D3D1C (via va)
// Source:    RVA 0x10D3D1C, Offset 0x10CFD1C, VA 0x10D3D1C

System_String_o *Cordon.Domain.GameWorld$$<ClaimFactionAward>b__1114_0(
        Cordon_Domain_GameWorld_o *this,
        System_ValueTuple_string__int__o x,
        const MethodInfo *method)
{
  Il2CppObject *Item1; // x19
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_String_o *combatFrames; // x19
  System_String_o *v7; // x0
  __int64 v9; // [xsp+8h] [xbp-28h] BYREF

  Item1 = (Il2CppObject *)x.fields.Item1;
  v4 = this;
  v9 = *(_QWORD *)&x.fields.Item2;
  if ( (byte_20774F5 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_392);
    byte_20774F5 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              Item1,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == nullptr )
  {
    sub_CB6D80(this);
  }
  combatFrames = (System_String_o *)this->fields.combatFrames;
  v7 = System.Int32$$ToString((int32_t)&v9, nullptr);
  return System.String$$Concat_26013608(combatFrames, (System_String_o *)StringLiteral_392, v7, nullptr);
}

