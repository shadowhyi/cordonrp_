// Function: BasePlacementDeadline
// Signature: public long BasePlacementDeadline(FactionBase b) { }
// Resolved:  0x0109BAD4 (via va)
// Source:    RVA 0x109BAD4, Offset 0x1097AD4, VA 0x109BAD4

int64_t Cordon.Domain.GameWorld$$BasePlacementDeadline(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionBase_o *b,
        const MethodInfo *method)
{
  if ( b != nullptr && !b->fields.placementCooldownCleared )
    return b->fields.nextPlacementUtc;
  else
    return 0;
}

