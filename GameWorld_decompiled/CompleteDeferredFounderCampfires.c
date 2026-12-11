// Function: CompleteDeferredFounderCampfires
// Signature: public void CompleteDeferredFounderCampfires() { }
// Resolved:  0x010CCDAC (via va)
// Source:    RVA 0x10CCDAC, Offset 0x10C8DAC, VA 0x10CCDAC

void Cordon.Domain.GameWorld$$CompleteDeferredFounderCampfires(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  if ( this->fields.deferFounderCampfires )
  {
    this->fields.deferFounderCampfires = false;
    Cordon.Domain.GameWorld$$ReconcileFounderCampfires(this, method);
  }
}

