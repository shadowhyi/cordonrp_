// Function: get_FactionQuestNetwork
// Signature: private bool get_FactionQuestNetwork() { }
// Resolved:  0x0106476C (via va)
// Source:    RVA 0x106476C, Offset 0x106076C, VA 0x106476C

bool Cordon.Domain.GameWorld$$get_FactionQuestNetwork(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  _BOOL8 v3; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8

  v3 = Cordon.Domain.GameWorld$$get_TieredEcology(this, method);
  if ( !v3 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr || (Content = Catalog->fields.Content) == nullptr )
    sub_CB6D80(v3);
  return Content->fields.factionQuestNetwork;
}

