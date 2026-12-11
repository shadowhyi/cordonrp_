// Function: Walkable
// Signature: public bool Walkable(Point point) { }
// Resolved:  0x01020954 (via va)
// Source:    RVA 0x1020954, Offset 0x101C954, VA 0x1020954

bool Cordon.Domain.GameWorld$$Walkable(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o point,
        const MethodInfo *method)
{
  Cordon_Domain_Catalog_o *Catalog; // x8

  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.WorldCollisionRules$$Walkable(point, Catalog->fields.Content, nullptr);
}

