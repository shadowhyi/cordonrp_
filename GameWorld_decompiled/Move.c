// Function: Move
// Signature: public Point Move(Point from, Point target) { }
// Resolved:  0x0102F8A0 (via va)
// Source:    RVA 0x102F8A0, Offset 0x102B8A0, VA 0x102F8A0

Cordon_Domain_Point_o Cordon.Domain.GameWorld$$Move(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o from,
        Cordon_Domain_Point_o target,
        const MethodInfo *method)
{
  Cordon_Domain_Catalog_o *Catalog; // x8

  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.WorldCollisionRules$$Move(
           from,
           target,
           this->fields.PreviewWorldClamp,
           this->fields.PreviewMovement,
           Catalog->fields.Content,
           nullptr);
}

