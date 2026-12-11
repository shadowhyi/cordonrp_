// Function: b__478_0
// Signature: private bool <HasWorldLegendary>b__478_0(EmissionFind a) { }
// Resolved:  0x010D2060 (via va)
// Source:    RVA 0x10D2060, Offset 0x10CE060, VA 0x10D2060

bool Cordon.Domain.GameWorld$$<HasWorldLegendary>b__478_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_EmissionFind_o *a,
        const MethodInfo *method)
{
  if ( a == nullptr )
    sub_CB6D80(this);
  return Cordon.Domain.GameWorld$$FieldArtifactTier(this, a->fields.itemId, method) == 4;
}

