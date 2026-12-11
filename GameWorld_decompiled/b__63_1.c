// Function: b__63_1
// Signature: private float <HoldDetector>b__63_1(Stack s) { }
// Resolved:  0x010D1208 (via va)
// Source:    RVA 0x10D1208, Offset 0x10CD208, VA 0x10D1208

float Cordon.Domain.GameWorld$$<HoldDetector>b__63_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8

  v4 = this;
  if ( (byte_20774B5 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_20774B5 = 1;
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
  return *(float *)&this->fields._TesterMode_k__BackingField;
}

