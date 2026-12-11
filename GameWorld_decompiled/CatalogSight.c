// Function: CatalogSight
// Signature: private bool CatalogSight(Point a, Point b) { }
// Resolved:  0x0102F8C4 (via va)
// Source:    RVA 0x102F8C4, Offset 0x102B8C4, VA 0x102F8C4

bool Cordon.Domain.GameWorld$$CatalogSight(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Point_o a,
        Cordon_Domain_Point_o b,
        const MethodInfo *method)
{
  Cordon_Domain_Catalog_o *Catalog; // x8

  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.WorldCollisionRules$$CatalogSight(a, b, Catalog->fields.Content, nullptr);
}

