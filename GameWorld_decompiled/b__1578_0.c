// Function: b__1578_0
// Signature: private bool <HasDetector>b__1578_0(Stack s) { }
// Resolved:  0x010D479C (via va)
// Source:    RVA 0x10D479C, Offset 0x10D079C, VA 0x10D479C

bool Cordon.Domain.GameWorld$$<HasDetector>b__1578_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8

  v4 = this;
  if ( (byte_2077503 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7582);
    byte_2077503 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr
    || s == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)s->fields.itemId,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == nullptr )
  {
    sub_CB6D80(this);
  }
  return System.String$$op_Equality(
           (System_String_o *)this->fields.combatRecordedTick,
           (System_String_o *)StringLiteral_7582,
           nullptr)
      || System.String$$op_Equality(s->fields.itemId, (System_String_o *)StringLiteral_7582, nullptr);
}

