// Function: TestItem
// Signature: private bool TestItem(ItemDef item) { }
// Resolved:  0x00FB779C (via va)
// Source:    RVA 0xFB779C, Offset 0xFB379C, VA 0xFB779C

bool Cordon.Domain.GameWorld$$TestItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ItemDef_o *item,
        const MethodInfo *method)
{
  if ( item == nullptr )
    sub_CB6D80(this);
  return !item->fields.bound && !item->fields.legacyDisabled && !item->fields.visualOnly;
}

