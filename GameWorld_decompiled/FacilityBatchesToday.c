// Function: FacilityBatchesToday
// Signature: private int FacilityBatchesToday(FactionFacilityState s, long now) { }
// Resolved:  0x010CBDD0 (via va)
// Source:    RVA 0x10CBDD0, Offset 0x10C7DD0, VA 0x10CBDD0

int32_t Cordon.Domain.GameWorld$$FacilityBatchesToday(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_FactionFacilityState_o *s,
        int64_t now,
        const MethodInfo *method)
{
  if ( s != nullptr && now / 86400 == s->fields.productionDay )
    return s->fields.productionStarted;
  else
    return 0;
}

