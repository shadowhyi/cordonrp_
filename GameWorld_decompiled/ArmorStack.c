// Function: ArmorStack
// Signature: private Stack ArmorStack(Player p, string id) { }
// Resolved:  0x010A8E24 (via va)
// Source:    RVA 0x10A8E24, Offset 0x10A4E24, VA 0x10A8E24

Cordon_Domain_Stack_o *Cordon.Domain.GameWorld$$ArmorStack(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  _BOOL8 IsNullOrEmpty; // x0

  IsNullOrEmpty = System.String$$IsNullOrEmpty(id, nullptr);
  if ( IsNullOrEmpty )
    return nullptr;
  if ( p == nullptr )
    sub_CB6D80(IsNullOrEmpty);
  return Cordon.Domain.Inventory$$FindInstance(p->fields.bag, id, nullptr);
}

